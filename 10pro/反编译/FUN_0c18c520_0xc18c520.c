// FUN_0c18c520 @ 0xc18c520  (thumb)

void FUN_0c18c520(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *param_2;
  uVar1 = param_2[1];
  uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar2 = (uVar4 ^ uVar1 >> 4) & 0xf0f0f0f;
  uVar4 = uVar4 ^ uVar2;
  uVar1 = uVar1 ^ uVar2 << 4;
  uVar1 = uVar1 ^ (uVar4 ^ uVar1) & 0x10101010;
  uVar5 = 0;
  uVar2 = (*(uint *)(((uVar4 << 4) >> 0x1c) * 4 + 0x2ccdd430) |
           *(int *)((uVar4 & 0xf) * 4 + 0x2ccdd430) << 3 |
           *(int *)(((uVar3 << 0x18) >> 0x1d) * 4 + 0x2ccdd430) << 4 |
           *(int *)(((uVar4 << 0x14) >> 0x1c) * 4 + 0x2ccdd430) << 2 |
           *(int *)(((uVar4 << 0xc) >> 0x1c) * 4 + 0x2ccdd430) << 1 |
           *(int *)(((uVar4 << 0x17) >> 0x1c) * 4 + 0x2ccdd430) << 7 |
           *(int *)(((uVar4 << 0xf) >> 0x1c) * 4 + 0x2ccdd430) << 6 |
          *(int *)(((uVar4 << 7) >> 0x1c) * 4 + 0x2ccdd430) << 5) & 0xfffffff;
  uVar1 = (*(uint *)(((uVar1 << 3) >> 0x1c) * 4 + 0x2ccdd3f0) |
           *(int *)((uVar1 >> 0x1c) * 4 + 0x2ccdd3f0) << 4 |
           *(int *)(((uVar1 << 0x1b) >> 0x1c) * 4 + 0x2ccdd3f0) << 3 |
           *(int *)(((uVar1 << 0x13) >> 0x1c) * 4 + 0x2ccdd3f0) << 2 |
           *(int *)(((uVar1 << 0xb) >> 0x1c) * 4 + 0x2ccdd3f0) << 1 |
           *(int *)(((uVar1 << 0x18) >> 0x1c) * 4 + 0x2ccdd3f0) << 7 |
           *(int *)(((uVar1 << 0x10) >> 0x1c) * 4 + 0x2ccdd3f0) << 6 |
          *(int *)(((uVar1 << 8) >> 0x1c) * 4 + 0x2ccdd3f0) << 5) & 0xfffffff;
  do {
    if (((int)uVar5 < 2) || ((int)((0x8100U >> (uVar5 & 0xff)) << 0x1f) < 0)) {
      uVar2 = (uVar2 & 0x7ffffff) << 1 | uVar2 >> 0x1b;
      uVar1 = (uVar1 & 0x7ffffff) << 1 | uVar1 >> 0x1b;
    }
    else {
      uVar2 = (uVar2 & 0x3ffffff) << 2 | uVar2 >> 0x1a;
      uVar1 = (uVar1 & 0x3ffffff) << 2 | uVar1 >> 0x1a;
    }
    *(uint *)(param_1 + uVar5 * 8) =
         (uVar2 & 0x8000) << 2 |
         (uVar2 & 0x82) << 0x12 |
         (uVar2 & 1) << 0x1c | (uVar2 & 0x2400000) << 4 | uVar1 & 0x100 | (uVar2 & 0x2000) << 0xe |
         (uVar2 & 0x40000) << 6 | (uVar2 & 0x1000) << 9 | uVar2 >> 1 & 0x100000 |
         uVar2 << 10 & 0x40000 | uVar2 >> 10 & 0x10000 | uVar1 >> 0xd & 0x2000 | uVar1 >> 4 & 0x1000
         | (uVar1 & 0x20) << 6 | uVar1 >> 1 & 0x400 | uVar1 >> 0xe & 0x200 | uVar1 >> 5 & 0x20 |
         uVar1 >> 10 & 0x10 | uVar1 >> 3 & 8 | uVar1 >> 0x12 & 4 | uVar1 >> 0x1a & 2 |
         (uVar1 << 7) >> 0x1f;
    *(uint *)(param_1 + 4 + uVar5 * 8) =
         (uVar1 & 2) << 7 |
         uVar2 >> 4 & 0x10000 |
         (uVar2 & 0x20) << 0x10 |
         (uVar2 & 0x800) << 0x11 | uVar2 << 0xf & 0x20000000 | uVar1 & 0x200 |
         uVar2 << 10 & 0x8000000 | (uVar2 & 0x10) << 0x16 | uVar2 >> 2 & 0x2000000 |
         (uVar2 & 0x800000) << 1 | (uVar2 & 0x200) << 0xb | (uVar2 & 0x10000) << 3 |
         uVar2 >> 6 & 0x40000 | uVar2 << 0xf & 0x20000 | uVar1 >> 2 & 0x2000 | (uVar1 & 0x10) << 8 |
         uVar1 >> 0xe & 0x808 | uVar1 >> 9 & 0x400 | uVar1 >> 7 & 0x20 | uVar1 >> 3 & 0x11 |
         (uVar1 & 1) << 2 | uVar1 >> 0x15 & 2;
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x10);
  return;
}


