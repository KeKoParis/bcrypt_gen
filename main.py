import random
import secrets

# for i in range(1,11):
#     with open(f"random_nums_py/random_{i}.bin", "wb") as f:
#         random_bytes = random.randbytes(1024*1024*1024)
#         f.write(random_bytes)

#     with open(f"random_nums_secure_py/random_sec_{i}.bin", "wb") as f:
#         secure_bytes = secrets.token_bytes(1024*1024*1024)
#         f.write(secure_bytes)
    
#     with open(f"zeros/zero_{i}.bin", "wb") as f:
#         secure_bytes = bytes(1024*1024*1024)
#         f.write(secure_bytes)

with open(f"random_nums_secure_py/random_sec_10.bin", "wb") as f:
        secure_bytes = bytes(1024*1024*1024)
        f.write(secure_bytes)