// FUN_0caa6394 @ 0xcaa6394  (thumb)

int FUN_0caa6394(float param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)((int)param_1 << 1) >> 0x18;
  uVar4 = uVar2 - 0x7f;
  if ((int)param_1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  if (0x1e < (int)uVar4) {
    return (int)param_1;
  }
  if ((int)uVar4 < 0) {
    if (uVar4 != 0xffffffff) {
      iVar1 = 0;
    }
    return iVar1;
  }
  uVar3 = (uint)param_1 & 0x7fffff | 0x800000;
  if ((int)uVar4 < 0x17) {
    return ((0x400000 >> (uVar4 & 0xff)) + uVar3 >> (0x17 - uVar4 & 0xff)) * iVar1;
  }
  return (uVar3 << (uVar2 - 0x96 & 0xff)) * iVar1;
}


