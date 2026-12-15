// FUN_0c8df9fc @ 0xc8df9fc  (thumb)

undefined4 FUN_0c8df9fc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c597770();
  if (iVar1 == 0) {
    FUN_0c19e0bc(param_1);
    return 1;
  }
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


