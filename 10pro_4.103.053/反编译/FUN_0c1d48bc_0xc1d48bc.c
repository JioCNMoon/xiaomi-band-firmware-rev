// FUN_0c1d48bc @ 0xc1d48bc  (thumb)

int FUN_0c1d48bc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_98 [96];
  undefined1 auStack_38 [32];
  
  iVar1 = FUN_0c5428cc(param_1,0x2ccceadc);
  if (iVar1 == 0) {
    auStack_98[0] = 0;
  }
  else {
    FUN_0ca4ecfc(auStack_98,iVar1,0x60);
  }
  iVar2 = FUN_0c5428cc(param_1,0x2ccaa77c);
  if (iVar2 == 0) {
    FUN_0ca46bb8(0x2cbc9278);
    iVar1 = -0x16;
  }
  else {
    iVar3 = FUN_0ca42fd8(iVar2,auStack_38);
    if (iVar3 < 0) {
      FUN_0ca4688c(0x2cbc92a0,iVar2);
      return iVar3;
    }
    iVar3 = FUN_0c5428cc(param_1,0x2cc1dbdc);
    iVar2 = 0x2cbc8b1c;
    if (iVar3 != 0) {
      iVar2 = iVar3;
    }
    iVar2 = FUN_0c544348(8,auStack_98,0x80,0,iVar2);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbc8bfc,iVar1);
      return iVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}


