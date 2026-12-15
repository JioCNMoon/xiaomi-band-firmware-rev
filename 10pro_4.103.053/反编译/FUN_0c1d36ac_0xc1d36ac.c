// FUN_0c1d36ac @ 0xc1d36ac  (thumb)

int FUN_0c1d36ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c5428cc(param_1,0x2cc09a88);
  if (iVar1 == 0) {
    FUN_0ca46bb8(0x2cbc8b58);
    iVar1 = -0x16;
  }
  else {
    iVar2 = FUN_0c5428cc(param_1,0x2cc1dbdc);
    if (iVar2 == 0) {
      iVar2 = 0x2cbc8b1c;
    }
    iVar3 = func_0x0c5975d8(iVar1);
    iVar2 = FUN_0c544348(0xf,iVar1,iVar3 + 1,0,iVar2);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbc8cb4,iVar1);
      return iVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}


