/* inet @ 0xc2e921a */

uint inet(void)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = func_0x0c1241d4(0x2cb52814,0x3a);
  if (iVar1 != 0) {
    return (uint)(*(int *)(iVar1 + 8) == 0);
  }
  iVar1 = func_0x0c1241d4(uRam0c2e9244,0x4b,0);
  if (iVar1 != 0) {
    return *(uint *)(iVar1 + 8);
  }
  uVar2 = func_0x0c1241d4(uRam0c2e925c,0x52,0);
  if (uVar2 != 0) {
    uVar3 = *(uint *)(uVar2 + 4);
    if (uVar3 == uVar2) {
      uVar3 = 0;
    }
    return uVar3;
  }
  uVar4 = func_0x0c1241d4(uRam0c2e927c,0x59,0);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  if ((uint)uVar4 == 0) {
    func_0x0c1241d4(uRam0c2e92a0,0x67);
    uVar2 = extraout_r1;
  }
  else if (uVar2 != 0) {
    uVar2 = *(uint *)(uVar2 + 4);
    if (uVar2 == (uint)uVar4) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return uVar2;
}

