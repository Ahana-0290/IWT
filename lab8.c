<!-- A college wants to collect student information through an online registration portal. Create an HTML5 form using text fields, password fields, radio buttons, checkboxes, dropdown lists, text areas, and buttons. -->
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>Student Registration Portal</title>
</head>
<body>
    <h1>Student Registration Portal</h1>
    <form action="#" method="POST">
        <p>Full Name: <input type="text" name="fullname"></p>
        <p>Password: <input type="password" name="password"></p>

        <p>Gender:
            <input type="radio" name="gender" value="Male"> Male
            <input type="radio" name="gender" value="Female"> Female
            <input type="radio" name="gender" value="Other"> Other
        </p>

        <p>Skills:
            <input type="checkbox" name="skills" value="HTML"> HTML5
            <input type="checkbox" name="skills" value="CSS"> CSS3
            <input type="checkbox" name="skills" value="C"> C Programming
        </p>

        <p>Department:
            <select name="department">
                <option value="CSE">Computer Science &amp; Engineering</option>
                <option value="ECE">Electronics &amp; Communication</option>
                <option value="ME">Mechanical Engineering</option>
            </select>
        </p>

        <p>Address:<br>
            <textarea name="address" rows="4" cols="40"></textarea>
        </p>

        <button type="submit">Register</button>
        <button type="reset">Clear</button>
    </form>
</body>
</html>
