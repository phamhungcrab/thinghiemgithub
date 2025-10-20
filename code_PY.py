import requests

API_KEY = "demo123"  # Thay bằng key thật của bạn
city = "Hanoi"
url = f"https://api.openweathermap.org/data/2.5/weather?q={city}&appid={API_KEY}&units=metric"

response = requests.get(url)

if response.status_code == 200:
    data = response.json()
    print(f"Nhiệt độ tại {city}: {data['main']['temp']}°C")
else:
    print("Không thể lấy dữ liệu thời tiết!")
