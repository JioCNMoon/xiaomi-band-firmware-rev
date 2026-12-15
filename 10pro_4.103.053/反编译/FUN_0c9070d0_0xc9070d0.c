// FUN_0c9070d0 @ 0xc9070d0  (thumb)

void FUN_0c9070d0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  char acStack_120 [260];
  
  iVar2 = FUN_0c8f3078();
  if ((((iVar2 != 0) || (iVar2 = FUN_0c8f3240(), iVar2 != 0)) ||
      (iVar2 = FUN_0c8f3220(), iVar2 != 0)) || (iVar2 = FUN_0c8a68b8(), iVar2 != 0)) {
LAB_0c9070e6:
    FUN_0ca4ef40(6,0,0x2ccd8a44,0x2ccd8a34,0x2ce05d40);
    return;
  }
  iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc7f168,0);
  if (iVar2 != 0) {
    iVar3 = FUN_0c1ff808(iVar2,0x2cbeab10);
    if (((iVar3 != 0) && (iVar4 = FUN_0c200264(), iVar4 != 0)) &&
       (iVar3 = FUN_0c200248(iVar3), iVar3 != 0)) {
      FUN_0c1feff0(iVar2);
      goto LAB_0c9070e6;
    }
    FUN_0c1feff0(iVar2);
  }
  func_0x0c596e18(acStack_120,0,0xff);
  if (*(int *)(param_1 + 4) != 0x2ce0a808) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x118);
  if (0xf < uVar5) {
    uVar5 = 0x10;
  }
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  func_0x0c595e30(&uStack_130,*(undefined4 *)(param_1 + 0x114),uVar5);
  uVar5 = uStack_128 & 0xffff;
  if (uVar5 == 0x1c2) {
    FUN_0ca4ef40(6,0,0x2ccd8b38,0x2ccd8a34,0x2ce05d40);
    FUN_0c8d9d04(uRam20119864,2);
    FUN_0ca4ef40(6,0,0x2ccd8b58,0x2ccd82d4,0x2ce05d10);
    if (iRam20119788 == 0) {
      iRam20119788 = func_0x0c596ed8(0xc9064b5,100);
    }
    uRam20119784 = 0x1c2;
    iVar2 = FUN_0c54c948(0x2cc53430,0);
    if (iVar2 == 1) {
      FUN_0c906cb8(0x2cc534d4,acStack_120);
    }
  }
  else if (uVar5 == 0x1c3) {
    FUN_0ca4ef40(6,0,0x2ccd8b78,0x2ccd8a34,0x2ce05d40);
    uRam20119784 = uVar5;
    FUN_0c8d9d04(uRam20119864,2);
    FUN_0ca4ef40(6,0,0x2ccd8b58,0x2ccd82d4,0x2ce05d10);
    if (iRam20119788 == 0) {
      iRam20119788 = func_0x0c596ed8(0xc9064b5,100);
    }
    iVar2 = FUN_0c54c948(0x2cc5340c,0);
    if (iVar2 == 1) {
      FUN_0c906cb8(0x2cc534a0,acStack_120);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd8b20,0x2ccd8a34,0x2ce05d40);
  }
  cVar1 = acStack_120[0];
  if (((acStack_120[0] != '\0') && (iVar2 = FUN_0c86f6d4(), iVar2 != 0)) &&
     (iVar2 = FUN_0c86fa5c(), iVar2 != 0)) {
    FUN_0c90637c();
    func_0x0c595e30(0x20119968,acStack_120,0xff);
    return;
  }
  uVar5 = uStack_128 & 0xffff;
  iVar2 = FUN_0c54c948(0x2cc851a0,0);
  if (iVar2 != 0) {
    FUN_0c8f7474(0x2206,uVar5,1);
    return;
  }
  if ((acStack_120[0] != '\0') && (iVar2 = FUN_0c54c764(0x2cc85188,0), iVar2 != 0)) {
    FUN_0c8f7474(0x2207,0,1);
    return;
  }
  iVar2 = FUN_0c54c764(0x2cc76364,0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc75a60,0);
    if (iVar2 == 0) goto LAB_0c907218;
    iVar3 = FUN_0c1ff808(iVar2,0x2cbeab10);
    if (((iVar3 == 0) || (iVar4 = FUN_0c200264(), iVar4 == 0)) ||
       (iVar3 = FUN_0c200248(iVar3), iVar3 == 0)) {
      FUN_0c1feff0(iVar2);
      goto LAB_0c907218;
    }
    FUN_0c1feff0(iVar2);
    FUN_0ca4ef40(6,0,0x2ccd8bb0,0x2ccd8b98,0x2ce05cc0,acStack_120);
    iVar2 = func_0x0c597140(acStack_120,0x2cc53478);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd8ae4,0x2ccd8b98,0x2ce05cc0,acStack_120);
    iVar2 = func_0x0c597140(acStack_120,0x2cc87f68);
    if (iVar2 == 0) goto LAB_0c907218;
    iVar2 = func_0x0c597140(acStack_120,0x2cc53478);
  }
  if ((iVar2 != 0) && (iVar2 = func_0x0c597140(acStack_120,0x2cc880f4), iVar2 != 0)) {
    return;
  }
LAB_0c907218:
  FUN_0ca4ef40(6,0,0x2ccd8bc8,0x2ccd82d4,0x2ce05d40,(int)cRam200eb65d);
  FUN_0ca46938(0x20119868,0xff,0x2cbe8de4,acStack_120);
  if (cRam200eb65d == '\x02') {
    FUN_0c9063bc(acStack_120);
  }
  else if ((cVar1 != '\0') && (uRam20119784 - 0x1c2 < 2)) {
    FUN_0c8da45c(0x2ccd82d4,0x10);
    FUN_0c390d64(0xc9067cd,0);
  }
  return;
}


