// FUN_0c19c690 @ 0xc19c690  (thumb)

undefined4 FUN_0c19c690(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_411 [1025];
  
  FUN_0c19e2d8(param_1,0x2cbbc900);
  iVar1 = FUN_0c19dd60(param_1,0xffffffff,0);
  if (iVar1 == 0) {
    iVar1 = 0x2cbbc90c;
  }
  uVar2 = FUN_0ca47eb0(1);
  FUN_0ca47b3c(iVar1,uVar2);
  FUN_0ca47eb0(1);
  FUN_0ca47870();
  uVar2 = FUN_0ca47eb0(0);
  uVar3 = FUN_0ca47eb0(1);
  iVar1 = FUN_0c209fbc(acStack_411 + 1,0x400,uVar2,uVar3);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  iVar1 = func_0x0c5975d8(acStack_411 + 1);
  if ((iVar1 != 0) && (acStack_411[iVar1] == '\n')) {
    acStack_411[iVar1] = '\0';
    iVar1 = iVar1 + -1;
  }
  FUN_0c19e110(param_1,acStack_411 + 1,iVar1);
  return 1;
}


