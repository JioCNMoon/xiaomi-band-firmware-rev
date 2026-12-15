// FUN_0c1d3d50 @ 0xc1d3d50  (thumb)

int FUN_0c1d3d50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_14;
  
  iVar1 = FUN_0c5428cc(param_1,0x2ccceadc);
  if (iVar1 == 0) {
    iVar1 = 0x2cbc8d48;
  }
  iVar2 = FUN_0c5428cc(param_1,0x2cc1dbdc);
  if (iVar2 == 0) {
    iVar2 = 0x2cbc8b1c;
  }
  iStack_14 = 0;
  iVar3 = func_0x0c5975d8(iVar1);
  iVar1 = FUN_0c544348(0x19,iVar1,iVar3 + 1,&iStack_14,iVar2);
  if (-1 < iVar1) {
    if (iStack_14 != 0) {
      FUN_0ca4688c(0x2cbe8de4,iStack_14 + 0xc);
      FUN_0c544a38(iStack_14);
    }
    return 0;
  }
  FUN_0ca4688c(0x2cbc8eb4,iVar1);
  return iVar1;
}


