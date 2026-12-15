// FUN_0c8df3e4 @ 0xc8df3e4  (thumb)

undefined4 FUN_0c8df3e4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    piVar3 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c);
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      FUN_0c19fbac(param_1,0x2cccf028);
      iVar1 = *piVar3;
    }
  }
  iVar1 = func_0x0c596d00(iVar1);
  if (iVar1 != 0) {
    FUN_0c19e294(param_1,iVar1);
    FUN_0c19e5e0(param_1,0xfff0b9d8);
    iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
    if (0 < iVar2) {
      return 1;
    }
    FUN_0c19d3c4(param_1,0xfffffffe);
    piVar3 = (int *)FUN_0c19f3ec(param_1,4,1);
    *piVar3 = iVar1;
    FUN_0c19e420(param_1,0xfff0b9d8,0x2cccf01c);
    FUN_0c19ed58(param_1,0xfffffffe);
    FUN_0c19e294(param_1,iVar1);
    FUN_0c19d650(param_1,0xfffffffe);
    FUN_0c19ec14(param_1,0xfff0b9d8);
    return 1;
  }
  FUN_0c19e0bc(param_1);
  return 1;
}


