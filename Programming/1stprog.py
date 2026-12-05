'''Sample program to implement AI/ML concepts'''
from sklearn.datasets import fetch_california_housing
from sklearn.preprocessing import StandardScaler
from sklearn.model_selection import train_test_split
from sklearn.ensemble import RandomForestRegressor
from sklearn.metrics import mean_squared_error
housing=fetch_california_housing()
x=housing.data
y=housing.target
x_train, x_test, y_train, y_test=train_test_split(x, y, test_size=0.2, random_state=0)
regr=RandomForestRegressor(max_depth=2, random_state=0)
regr.fit(x_train, y_train)
y_pred=regr.predict(x_test)
print("Mean squared error of the model in evaluation:"+str(mean_squared_error(y_test, y_pred)))

