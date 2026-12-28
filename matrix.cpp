#include "matrix.h"
#include "Complex.h"
#include "error.h"
Matrix::Matrix()
{
	rows = 0;
	cols = 0;
}

Matrix::Matrix(int r, int c)
{
	if (r <= 0 || r > MAX_SIZE || c <= 0 || c > MAX_SIZE)
	{
		printErrorAndExit();
	}
	rows = r;
	cols = c;
	data = vector<vector<Complex>>(r, vector<Complex>(c));   // r x c, all 0
}

int Matrix::getRows() const
{
	return rows;
}

int Matrix::getCols() const
{
	return cols;
}

Complex Matrix::getElement(int r, int c) const
{
	if (r < 0 || r >=rows  || c < 0 || c >= cols)
	{
		printErrorAndExit();
	}
	return data[r][c];
}

void Matrix::setElement(int r, int c, const Complex& value)
{
	if (r < 0 || r >= rows || c < 0 || c >= cols)
	{
		printErrorAndExit();
	}
	data[r][c] = value;
}

bool Matrix::isSquare() const
{
	return rows>0 && rows==cols;
}

bool Matrix::sameSize(const Matrix& other) const
{
	return rows == other.rows && cols == other.cols && rows > 0;
}

Matrix Matrix::operator+(const Matrix& other) const
{
	if (!sameSize(other))
	{
		printErrorAndExit();
	}
	Matrix m(rows, cols);
	Complex result;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			result = data[i][j] + other.data[i][j];
			m.setElement(i, j, result);
		}
	}
	return m;
}

Matrix Matrix::operator-(const Matrix& other) const
{
	if (!sameSize(other))
	{
		printErrorAndExit();
	}
	Matrix m(rows, cols);
	Complex result;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			result = data[i][j] - other.data[i][j];
			m.setElement(i, j, result);
		}
	}
	return m;
}

Matrix Matrix::T() const
{
	Matrix m(cols, rows);
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			m.setElement(j, i, data[i][j]);
		}
	}
	return m;
}

Matrix Matrix::operator*(const Matrix& other) const
{
	if (rows == 0 || cols == 0 ||
		other.rows == 0 || other.cols == 0 || cols != other.rows)
	{
		printErrorAndExit();
	}
	Matrix m(rows, other.cols);
	Complex result;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < other.cols; j++)
		{
			result = Complex(0, 0);
			for (int k = 0; k < cols; k++)
			{
				result = result + (data[i][k] * other.data[k][j]);
			}
			m.setElement(i, j, result);
		}
	}
	return m;
	
}

Matrix Matrix::operator^(int n) const
{
	Matrix m= *this;
	if (n <= 0 || !(m.isSquare()))
	{
		printErrorAndExit();
	}
	for (int i = 1; i < n; i++)
	{
		m = m * (*this);
	}
	return m;
}

Complex Matrix::D() const
{
	if (!isSquare())
	{
		printErrorAndExit();
	}

	int n = rows;
	Matrix temp = *this;
	int sign = 1;

	const double EPS = 1e-9;
	 
	for (int k = 0; k < n; k++)
	{
		int pivotRow = k;
		double maxMagnitude = temp.data[k][k].abs();

		for (int i = k + 1; i < n; i++)
		{
			double currentMagnitude = temp.data[i][k].abs();

			if (currentMagnitude > maxMagnitude)
			{
				maxMagnitude = currentMagnitude;
				pivotRow = i;
			}
		}
			if (maxMagnitude <= EPS)
			{
				return Complex(0, 0);
			}

			if (pivotRow != k)
			{
				for (int j = 0; j < n; j++)
				{
					Complex holder = temp.data[k][j];
					temp.data[k][j] = temp.data[pivotRow][j];
					temp.data[pivotRow][j] = holder;
				}

				sign *= -1;
			}
			for(int i = k + 1; i < n; i++)
			{
				Complex factor = temp.data[i][k] / temp.data[k][k];
				for (int j = k; j < n; j++)
				{
					temp.data[i][j] = temp.data[i][j] - factor * temp.data[k][j];
				}
			}
            }
	Complex determinant(sign, 0);

	for (int i = 0; i < n; i++)
	{
		determinant = determinant * temp.data[i][i];
	}

	return determinant;
	}

Matrix Matrix::I() const
{
	Matrix left = *this;
	if (!left.isSquare())
	{
		printErrorAndExit();
	}
	int n = rows;
	const double EPS = 1e-9;
	Matrix right(rows, cols);
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (i == j)
			{
				right.setElement(i, j, Complex(1, 0));
			}
			else
			{
				right.setElement(i, j, Complex(0, 0));
			}
		}
	}

for (int k = 0; k < n; k++)
{
	int pivotRow = k;
	double maxMagnitude = left.data[k][k].abs();

	for (int i = k + 1; i < n; i++)
	{
		double currentMagnitude = left.data[i][k].abs();

		if (currentMagnitude > maxMagnitude)
		{
			maxMagnitude = currentMagnitude;
			pivotRow = i;
		}
	}
	if (maxMagnitude <= EPS)
	{
		printErrorAndExit();
	}

	if (pivotRow != k)
	{
		for (int j = 0; j < n; j++)
		{
			Complex holder = left.data[k][j];
			left.data[k][j] = left.data[pivotRow][j];
			left.data[pivotRow][j] = holder;
			holder = right.data[k][j];
			right.data[k][j] = right.data[pivotRow][j];
			right.data[pivotRow][j] = holder;
		}
	}
		Complex pivot = left.data[k][k];
		for (int j = 0; j < n; j++)
		{
			left.data[k][j] = left.data[k][j] / pivot;
			right.data[k][j] = right.data[k][j] / pivot;
		}
		for (int i = 0; i < n; i++)
		{
			if (i == k)
				continue;

			Complex factor = left.data[i][k];

			for (int j = 0; j < n; j++)
			{
				left.data[i][j] =
					left.data[i][j] - factor * left.data[k][j];

				right.data[i][j] =
					right.data[i][j] - factor * right.data[k][j];
			}
		}
	
	
	
	}
return right;
}

Matrix Matrix::operator/(const Matrix& other) const
{
	return (*this) * other.I();
}


	
	
	















	
	


