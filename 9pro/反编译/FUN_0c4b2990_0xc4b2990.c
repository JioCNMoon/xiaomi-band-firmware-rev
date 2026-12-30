// FUN_0c4b2990 @ 0xc4b2990  (thumb)

uint FUN_0c4b2990(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint auStack_18 [4];
  
  auStack_18[2] = uRam2c7adbd4;
  auStack_18[1] = uRam2c7adbd0;
  auStack_18[0] = uRam2c7adbcc;
  uVar2 = (param_1 << 8) >> 9;
  uVar1 = auStack_18[(param_1 << 0x1d) >> 0x1e] ^ uVar2;
  uVar3 = 0;
  if (auStack_18[(param_1 << 0x1d) >> 0x1e] != uVar2) {
    do {
      uVar2 = uVar3 + 1;
      uVar1 = uVar1 & uVar1 - 1;
      uVar3 = uVar2 & 0xff;
    } while (uVar1 != 0);
    uVar3 = uVar2 & 1;
  }
  return param_1 & 0xfffffffe | uVar3;
}


