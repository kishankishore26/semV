package com.student.util;

import java.sql.*;
public class DBUtil {
	
	private static final String URL="jdbc:mysql://localhost:3306/spring";
	private static final String USERNAME="local";
	private static final String PASSWORD="local";
	
	public static Connection getConnection() throws SQLException{
		return DriverManager.getConnection(URL,USERNAME,PASSWORD);
	}
}
