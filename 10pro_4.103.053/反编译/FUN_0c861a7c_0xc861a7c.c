// FUN_0c861a7c @ 0xc861a7c  (thumb)

undefined4 FUN_0c861a7c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_18;
  
  if (param_1 == (int *)0x0) {
    uStack_18 = 0x2cdf8d98;
    uVar2 = FUN_0ca4ef40(3,0,0x2ccbfa40,0x2cc56d34);
    return uVar2;
  }
  piVar3 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar3;
  *piVar3 = *param_1;
  uVar2 = FUN_0ca57f88();
  if (iRam200eadd0 != 0x200eadd0) {
    return uVar2;
  }
  func_0x0c596e18(&uStack_b8,0,0xa8);
  uVar2 = 3;
  uStack_b8 = 0x70008;
  uStack_b4 = 3;
  FUN_0ca4ef40(6,0,0x2ccbf43c,0x2cc56d34,0x2cdf89f4,8,3);
  iVar1 = FUN_0c862528(&uStack_b8);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2ccbf454,0x2cc56d34,0x2cdf89f4,iVar1,uVar2);
  return 0;
}


