// FUN_0c04d460 @ 0xc04d460  (thumb)

int FUN_0c04d460(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = (uint)*param_1;
  if ((char)*param_1 < '\0') {
    return (param_2 << ((uVar2 << 0x1b) >> 0x1e)) / 400;
  }
  if ((uVar2 & 0x60) != 0x60) {
    uVar2 = (uVar2 << 0x1b) >> 0x1e;
    if (uVar2 != 3) {
      return (param_2 << uVar2) / 100;
    }
    return (param_2 * 0x3c) / 1000;
  }
  bVar3 = (*param_1 & 8) != 0;
  iVar1 = param_2 >> 0x1f;
  if (bVar3) {
    iVar1 = param_2 / 0x32;
  }
  if (!bVar3) {
    iVar1 = (param_2 / 100 + (param_2 >> 0x1f)) - iVar1;
  }
  return iVar1;
}


