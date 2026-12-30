// FUN_0c6f436c @ 0xc6f436c  (thumb)

void FUN_0c6f436c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint auStack_130 [66];
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  iStack_28 = 0;
  for (uStack_24 = 0; uStack_24 < 0x10; uStack_24 = uStack_24 + 1) {
    auStack_130[uStack_24] =
         (uint)*(byte *)(iStack_28 + 2 + param_2) << 8 |
         (uint)*(byte *)(iStack_28 + param_2) << 0x18 |
         (uint)*(byte *)(iStack_28 + 1 + param_2) << 0x10 | (uint)*(byte *)(iStack_28 + 3 + param_2)
    ;
    iStack_28 = iStack_28 + 4;
  }
  for (; uStack_24 < 0x40; uStack_24 = uStack_24 + 1) {
    auStack_130[uStack_24] =
         ((auStack_130[uStack_24 - 2] >> 0x11 | auStack_130[uStack_24 - 2] << 0xf) ^
          (auStack_130[uStack_24 - 2] >> 0x13 | auStack_130[uStack_24 - 2] << 0xd) ^
         auStack_130[uStack_24 - 2] >> 10) + auStack_130[uStack_24 - 7] +
         (auStack_130[uStack_24 - 0xf] >> 3 ^
         (auStack_130[uStack_24 - 0xf] >> 7 | auStack_130[uStack_24 - 0xf] << 0x19) ^
         (auStack_130[uStack_24 - 0xf] >> 0x12 | auStack_130[uStack_24 - 0xf] << 0xe)) +
         auStack_130[uStack_24 - 0x10];
  }
  uStack_4 = *(uint *)(param_1 + 0x50);
  uStack_8 = *(uint *)(param_1 + 0x54);
  uStack_c = *(uint *)(param_1 + 0x58);
  uStack_10 = *(uint *)(param_1 + 0x5c);
  uStack_14 = *(uint *)(param_1 + 0x60);
  uStack_18 = *(uint *)(param_1 + 100);
  uStack_1c = *(uint *)(param_1 + 0x68);
  uStack_20 = *(uint *)(param_1 + 0x6c);
  for (uStack_24 = 0; uStack_24 < 0x40; uStack_24 = uStack_24 + 1) {
    iVar2 = auStack_130[uStack_24] +
            ((uStack_14 >> 6 | uStack_14 << 0x1a) ^ (uStack_14 >> 0xb | uStack_14 << 0x15) ^
            (uStack_14 >> 0x19 | uStack_14 << 7)) + uStack_20 +
            (uStack_1c & ~uStack_14 ^ uStack_14 & uStack_18) + *(int *)(uStack_24 * 4 + 0x2cd8cdd8);
    uVar1 = uStack_8 ^ uStack_c;
    uVar3 = uStack_c & uStack_8;
    uStack_20 = uStack_1c;
    uStack_1c = uStack_18;
    uStack_18 = uStack_14;
    uStack_14 = iVar2 + uStack_10;
    uStack_10 = uStack_c;
    uStack_c = uStack_8;
    uStack_8 = uStack_4;
    uStack_4 = (uVar3 ^ uVar1 & uStack_4) +
               ((uStack_4 >> 2 | uStack_4 << 0x1e) ^ (uStack_4 >> 0xd | uStack_4 << 0x13) ^
               (uStack_4 >> 0x16 | uStack_4 << 10)) + iVar2;
  }
  *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + uStack_4;
  *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + uStack_8;
  *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uStack_c;
  *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + uStack_10;
  *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + uStack_14;
  *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + uStack_18;
  *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + uStack_1c;
  *(uint *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + uStack_20;
  return;
}


