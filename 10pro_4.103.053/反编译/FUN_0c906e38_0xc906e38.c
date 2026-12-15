// FUN_0c906e38 @ 0xc906e38  (thumb)

void FUN_0c906e38(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  char acStack_118 [256];
  
  iVar1 = FUN_0c8f3078();
  if (((iVar1 != 0) || (iVar1 = FUN_0c8f3240(), iVar1 != 0)) || (iVar1 = FUN_0c8a68b8(), iVar1 != 0)
     ) {
LAB_0c906e4e:
    FUN_0ca4ef40(6,0,0x2ccd8a44,0x2ccd8a34,0x2ce05dec);
    return;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc7f168,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cbeab10);
    if (((iVar2 != 0) && (iVar3 = FUN_0c200264(), iVar3 != 0)) &&
       (iVar2 = FUN_0c200248(iVar2), iVar2 != 0)) {
      FUN_0c1feff0(iVar1);
      goto LAB_0c906e4e;
    }
    FUN_0c1feff0(iVar1);
  }
  func_0x0c596e18(acStack_118,0,0xff);
  if (*(int *)(param_1 + 4) != 0x2ce0a770) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x118);
  if (0xf < uVar4) {
    uVar4 = 0x10;
  }
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  func_0x0c595e30(&uStack_128,*(undefined4 *)(param_1 + 0x114),uVar4);
  if ((short)uStack_120 != 0x1c1) {
    FUN_0ca4ef40(6,0,0x2ccd8b20,0x2ccd8a34,0x2ce05dec);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccd8a88,0x2ccd8a34,0x2ce05dec);
  uRam20119784 = 1;
  iVar1 = FUN_0c54c948(0x2cc851b8,0);
  if (iVar1 == 1) {
    FUN_0c906cb8(0x2cc851ec,acStack_118);
  }
  if (cRam200eb65d == '\0') {
    FUN_0ca4ef40(6,0,0x2ccd8aa4,0x2ccd8a34,0x2ce05dec);
    return;
  }
  if (((acStack_118[0] != '\0') && (iVar1 = FUN_0c86f6d4(), iVar1 != 0)) &&
     (iVar1 = FUN_0c86fa5c(), iVar1 != 0)) {
    FUN_0c90637c();
    func_0x0c595e30(0x20119968,acStack_118,0xff);
    return;
  }
  iVar1 = FUN_0c54c948(0x2cc851a0,0);
  if (iVar1 != 0) {
    FUN_0c8f7474(0x2209,&uStack_128,1);
    return;
  }
  if ((acStack_118[0] != '\0') && (iVar1 = FUN_0c54c764(0x2cc85188,0), iVar1 != 0)) {
    FUN_0c8f7474(0x2207,0,1);
    return;
  }
  iVar1 = FUN_0c54c764(0x2cc76364,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc75a60,0);
    if (iVar1 == 0) goto LAB_0c906f8a;
    iVar2 = FUN_0c1ff808(iVar1,0x2cbeab10);
    if (((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) ||
       (iVar2 = FUN_0c200248(iVar2), iVar2 == 0)) {
      FUN_0c1feff0(iVar1);
      goto LAB_0c906f8a;
    }
    FUN_0c1feff0(iVar1);
    FUN_0ca4ef40(6,0,0x2ccd8b00,0x2ccd8ac8,0x2ce05dd0,acStack_118);
    iVar1 = func_0x0c597140(acStack_118,0x2cc53478);
    if (iVar1 == 0) goto LAB_0c906f8a;
    iVar1 = func_0x0c597140(acStack_118,0x2cc880f4);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd8ae4,0x2ccd8ac8,0x2ce05dd0,acStack_118);
    iVar1 = func_0x0c597140(acStack_118,0x2cc87f68);
    if ((iVar1 == 0) || (iVar1 = func_0x0c597140(acStack_118,0x2cc53478), iVar1 == 0))
    goto LAB_0c906f8a;
    iVar1 = func_0x0c597140(acStack_118,0x2cc880f4);
  }
  if (iVar1 != 0) {
    return;
  }
LAB_0c906f8a:
  FUN_0c9063bc(acStack_118);
  return;
}


