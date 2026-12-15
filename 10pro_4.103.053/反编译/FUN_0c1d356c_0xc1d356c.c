// FUN_0c1d356c @ 0xc1d356c  (thumb)

int FUN_0c1d356c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c5428cc(param_1,0x2ccceadc);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c5975d8();
    iVar2 = iVar2 + 1;
  }
  iVar3 = FUN_0c5428cc(param_1,0x2cc1dbdc);
  iVar4 = 0x2cbc8b1c;
  if (iVar3 != 0) {
    iVar4 = iVar3;
  }
  iVar2 = FUN_0c544348(5,iVar1,iVar2,0,iVar4);
  if (-1 < iVar2) {
    return 0;
  }
  FUN_0ca4688c(0x2cbc8c5c,iVar1);
  return iVar2;
}


