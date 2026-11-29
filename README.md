# CS50_2026 notes
the site is built by [mkdocs](https://www.mkdocs.org/)

https://cs50.harvard.edu/x/

往年中文翻译：
https://www.learncs.site/docs/curriculum-resource/cs50x/cs50x_zh，

## content
- `docs/` — notes（Markdown）
- `code/` — projects and code（C / Python / Scratch）

## 本地运行

```bash
# 1. 克隆仓库
git clone https://github.com/poiein/cs50.git
cd cs50_2026

# 2. 创建并激活虚拟环境
python -m venv .venv
.venv\Scripts\activate      # Windows
# source .venv/bin/activate  # Mac/Linux

# 3. 安装依赖
pip install -r requirements.txt

# 4. 本地预览
mkdocs serv

