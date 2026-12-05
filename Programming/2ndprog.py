'''To implement the concept of regression'''
import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
from sklearn.model_selection import train_test_split
'''divides dataset into random training and testing subsets'''
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_squared_error, r2_score
from sklearn.datasets import fetch_california_housing
housing=fetch_california_housing(as_frame=True)
'''California housing dataset'''
df=housing.frame
df.rename(columns={'MedHouseVal': 'PRICE'}, inplace=True) 
print(df.head())
print(df.isnull().sum())
X=df.drop('PRICE', axis=1)
y=df['PRICE']
X_train, X_test, y_train, y_test=train_test_split(X, y, test_size=0.2, random_state=42)
model=LinearRegression()
model.fit(X_train, y_train)
y_pred=model.predict(X_test)
print("MSE:", mean_squared_error(y_test, y_pred))
print("R2:", r2_score(y_test, y_pred))
plt.scatter(y_test, y_pred)
plt.xlabel("Actual price")
plt.ylabel("Predicted Price")
plt.title("Actual vs Predicted")
plt.show()

