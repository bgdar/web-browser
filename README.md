<h1 align="center">
WEB BROWSER
</h1>
> Bukan muni from scratch , tapi menggunaka engine yang sudah ada yaitu **Chromium**
<p align="center">
  <!-- Ikon skill -->
  <a href="https://skillicons.dev">
    <img src="https://skillicons.dev/icons?i=cpp,qt&perline=2" />
  </a> 
</p>

> peramban web App,

### Tech Stack

- `cpp` : main language
- `Qt` : GUI Framework
- `qt webEngine` : karena di sini di butuhkan engine (Chromium) peramban Web untuk

```bash
# Ubuntu / Debian
sudo apt install qtwebengine6-dev
# Arch
sudo pacman -S qt6-webengine
```

### Demo Application

<img src="./sketsa.png" alt="Sketsa Web" width="350" height="250">

### file page

page file : page\_<nama_pa>

- `page_web` : untuk conten content utama web nya
- `page_settings` : untuk page settings
- `page_plugin` : untuk page plugin bagi peramban web ini

### Widget

- `QWebEngineView` : view utama yang menampilkan content , menggunakan Engine **Chromium**

### Key

- click 1 kali pada tab di akhir untuk menambah tab baru
- click 2 kali pada tab untuk menghapus

### App color

# Palet Warna GUI Desktop (Utama: #C0C0C0)

| Nama Warna          | Hex     | Contoh Penggunaan                          | Keterangan Singkat                               |
| ------------------- | ------- | ------------------------------------------ | ------------------------------------------------ |
| Silver (main Color) | #C0C0C0 | Background utama, Card, Panel              | Warna dasar netral, modern                       |
| Dark Gray           | #4B4B4B | Text utama, Header, Icon                   | Untuk kontras tinggi terhadap Silver             |
| Light Gray          | #E5E5E5 | Card background, Form fields, Hover effect | Memberi kesan ringan dan bersih                  |
| White               | #FFFFFF | Text, Icon, Modal background               | Kontras maksimal dengan Dark Gray                |
| Black               | #000000 | Text, Icon, Borders                        | Sangat kontras, menegaskan elemen                |
| Charcoal            | #333333 | Footer, Sidebar, Text                      | Gelap tapi tidak terlalu keras seperti hitam     |
| Slate Blue          | #6A7FDB | Button, Highlight, Link                    | Memberi aksen warna yang kalem tapi terlihat     |
| Sky Blue            | #87CEEB | Info Badge, Tooltip, Progress bar          | Warna segar untuk info / status                  |
| Steel Blue          | #4682B4 | Button hover, Sidebar highlight            | Memberikan kesan profesional                     |
| Teal                | #008080 | Success Badge, Button, Accent color        | Aksen warna hijau-biru yang elegan               |
| Forest Green        | #228B22 | Success text, Badge, Card border           | Memberi kesan alami, positif                     |
| Tomato Red          | #FF6347 | Error text, Alert, Delete button           | Memberi perhatian tinggi, warning/error          |
| Orange              | #FFA500 | Warning badge, Button hover                | Warna hangat untuk alert ringan                  |
| Gold                | #FFD700 | Highlight, Selected item, Icon accent      | Memberi kesan premium dan menarik perhatian      |
| Coral               | #FF7F50 | Button accent, Highlight                   | Hangat, ramah, cocok untuk call-to-action        |
| Orchid              | #DA70D6 | Badge, Accent element                      | Lembut, feminin, elegan                          |
| Lavender            | #E6E6FA | Card background, Hover effect              | Netral lembut, nyaman untuk mata                 |
| Light Cyan          | #E0FFFF | Panel background, Tooltip                  | Kesan segar, bersih, ringan                      |
| Medium Purple       | #9370DB | Accent highlight, Badge                    | Elegan, cocok untuk aksen kreatif                |
| Deep Pink           | #FF1493 | Alert badge, Accent icon                   | Menarik perhatian, cocok untuk interaksi penting |

- gradient bacground : background: linear-gradient(180deg, #E5E5E5 0%, #C0C0C0 50%, #808080 100%);
