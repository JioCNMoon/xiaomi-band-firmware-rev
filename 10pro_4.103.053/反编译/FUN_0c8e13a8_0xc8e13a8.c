// FUN_0c8e13a8 @ 0xc8e13a8  (thumb)

undefined4 FUN_0c8e13a8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c);
  if (*piVar1 == 0) {
    FUN_0c19fbac(param_1,0x2cccf028);
  }
  iVar2 = FUN_0c19dc40(param_1,2,0);
  iVar3 = FUN_0c1a0b90(param_1,3,0x2cbbd8f8);
  if (iVar3 == 0) {
    iVar3 = FUN_0c19d6c0(param_1,3);
  }
  else {
    iVar3 = FUN_0c19d6c0(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  if (iVar3 != 6) {
    FUN_0c19fc20(param_1,3,0x2cccf0fc);
  }
  FUN_0c19e294(param_1,*piVar1);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar3 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar3 < 1) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    FUN_0c19e294(param_1,*piVar1);
    FUN_0c19d650(param_1,1);
    FUN_0c19ec14(param_1,0xfff0b9d8);
  }
  iVar3 = FUN_0c19e800(param_1,1);
  if (iVar3 != 5) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    FUN_0c19e704(param_1,0,1);
    FUN_0c19d650(param_1,0xffffffff);
    FUN_0c19ee30(param_1,1);
  }
  FUN_0c19d650(param_1,3);
  FUN_0c19ecbc(param_1,0xfffffffe,iVar2,iVar2 >> 0x1f);
  FUN_0c19d3c4(param_1,1);
  return 1;
}


