<!-- Develop a website by applying CSS transforms, transitions, and keyframe animations to images, buttons, cards, and other interface elements. -->
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>CSS Transforms, Transitions & Animations</title>
    <style>
        body { font-family: Arial, sans-serif; text-align: center; padding: 40px; }
        @keyframes pulseBadge {
            0% { transform: scale(1); }
            50% { transform: scale(1.1); }
            100% { transform: scale(1); }
        }
        .badge {
            display: inline-block;
            background: #dc2626;
            color: #fff;
            padding: 6px 14px;
            border-radius: 20px;
            animation: pulseBadge 1.5s infinite;
        }
        .anim-card {
            width: 260px;
            margin: 30px auto;
            padding: 20px;
            background: #f8fafc;
            border: 1px solid #cbd5e1;
            border-radius: 10px;
            transition: transform 0.3s ease, box-shadow 0.3s ease;
        }
        .anim-card:hover {
            transform: translateY(-8px) rotate(1deg);
            box-shadow: 0 12px 20px rgba(0,0,0,0.15);
        }
        .anim-card img {
            width: 100%;
            transition: transform 0.4s ease;
        }
        .anim-card:hover img {
            transform: scale(1.05);
        }
        .anim-btn {
            background: #2563eb;
            color: #fff;
            border: none;
            padding: 10px 20px;
            border-radius: 6px;
            cursor: pointer;
            transition: background-color 0.3s ease, transform 0.2s ease;
        }
        .anim-btn:hover {
            background-color: #1d4ed8;
            transform: scale(1.08);
        }
    </style>
</head>
<body>
    <span class="badge">NEW RELEASE</span>
    <div class="anim-card">
        <img src="https://placeholder.com" alt="Interactive Card">
        <h3>Hover Over Card</h3>
        <button class="anim-btn">Explore</button>
    </div>
</body>
</html>
