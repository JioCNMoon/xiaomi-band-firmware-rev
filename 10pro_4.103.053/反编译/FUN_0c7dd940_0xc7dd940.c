// FUN_0c7dd940 @ 0xc7dd940  (thumb)

void FUN_0c7dd940(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [8];
  uint auStack_38 [4];
  uint uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cca3450,0x2cc946f0,0x2cde7240);
  if (((iRam201121f8 == 0) || (iVar7 = *(int *)(iRam201121f8 + 4), iVar7 == 0)) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca27d0,0x2cc946f0,0x2cde7240);
    return;
  }
  iVar1 = func_0x0c595bb0(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c909258();
  func_0x0c596f60(iVar1,0);
  func_0x0c596248(iVar1,0x20000064,0x200007d1);
  func_0x0c5964b8(iVar1,0x10);
  func_0x0c596128(iVar1,0);
  func_0x0c595d68(iVar1,5,2);
  func_0x0c5975c0(iVar1,0x18,0);
  func_0x0c595bc8(iVar1,0x18,0);
  func_0x0c597290(iVar1,1,0,0x14);
  iVar2 = FUN_0c89d658(iVar1);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c909364(iVar2,0x20119f8c,0xff,0);
  uVar3 = FUN_0ca41974(0x2cc94b18);
  func_0x0c595c20(iVar2,uVar3);
  FUN_0c89d674(iVar2);
  uVar3 = func_0x0c5965a8(iVar1);
  func_0x0c5963e8(uVar3,0x2cca2820);
  func_0x0c596248(uVar3,0x28);
  func_0x0c596cf0(uVar3,2);
  func_0x0c595e50(uVar3,0xc7dd901,7,0);
  uVar3 = func_0x0c595bb0(param_1);
  func_0x0c5975c0(uVar3,0);
  func_0x0c595bc8(uVar3,0);
  func_0x0c596568(uVar3,0);
  func_0x0c595d88(uVar3,0);
  func_0x0c597288(uVar3,0);
  func_0x0c596248(uVar3,0x128,1);
  uStack_48 = CONCAT13(uStack_48._3_1_,0x440000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0x4444);
  func_0x0c5964d0(uVar3,uStack_48,0);
  func_0x0c597290(uVar3,1,0x18,0x59);
  iVar1 = func_0x0c595bb0(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c909258();
  func_0x0c596f60(iVar1,0);
  func_0x0c596248(iVar1,0x200007d1);
  func_0x0c5964b8(iVar1,0x10);
  func_0x0c596128(iVar1,1);
  func_0x0c595d68(iVar1,0,2);
  func_0x0c597290(iVar1,2,0,0x6e);
  func_0x0c596f00(iVar1,0x10,0);
  iVar2 = *(int *)(iVar7 + 0x154);
  iVar6 = *(int *)(iVar7 + 0x158);
  iVar11 = *(int *)(iVar7 + 0x15c);
  iVar7 = *(int *)(iVar7 + 0x160);
  auStack_38[3] = iVar2 + iVar6 + iVar11 + iVar7;
  if (auStack_38[3] == 0) {
    auStack_38[3] = 1;
  }
  auStack_38[0] = (uint)(iVar2 * 100) / auStack_38[3];
  auStack_38[1] = (uint)(iVar6 * 100) / auStack_38[3];
  auStack_38[2] = (uint)(iVar11 * 100) / auStack_38[3];
  auStack_38[3] = (uint)(iVar7 * 100) / auStack_38[3];
  uVar5 = auStack_38[0] + auStack_38[1] + auStack_38[2] + auStack_38[3];
  if (uVar5 < 100) {
    if (iVar2 == 0) {
      if (iVar6 == 0) {
        if (iVar11 == 0) {
          iVar2 = 3;
          if (iVar7 == 0) goto LAB_0c7ddb58;
        }
        else {
          iVar2 = 2;
        }
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
    auStack_38[iVar2] = auStack_38[iVar2] + (100 - uVar5);
  }
LAB_0c7ddb58:
  puVar10 = (undefined4 *)0x2cde7280;
  puVar9 = (uint *)0x2cde7270;
  puVar8 = auStack_38;
  do {
    iVar7 = FUN_0c89b090(iVar1);
    if (iVar7 != 0) {
      func_0x0c596f60(iVar7,0);
      iVar2 = func_0x0c597210(iVar7,0);
      if (iVar2 != 0) {
        func_0x0c596f60(iVar2,0);
      }
      uVar3 = FUN_0c89b2e8(iVar7);
      uVar4 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar3,uVar4,0);
      uVar3 = FUN_0c89b2d0(iVar7);
      uVar4 = FUN_0c909348(0x20119d34);
      func_0x0c595d58(uVar3,uVar4,0);
      func_0x0c596248(iVar7,0x128,0x3d);
      uVar3 = FUN_0c89b300(iVar7);
      func_0x0c596248(uVar3,0x128,0x14);
      uVar3 = FUN_0c89b300(iVar7);
      func_0x0c597238(uVar3,6,0);
      uVar3 = FUN_0c89b300(iVar7);
      func_0x0c597238(uVar3,6,0x20000);
      uVar3 = FUN_0c89b2e8(iVar7);
      uVar4 = FUN_0c89b300(iVar7);
      func_0x0c596ac8(uVar3,uVar4,10,0,0xfffffffd);
      uVar3 = FUN_0c89b2d0(iVar7);
      uVar4 = FUN_0c89b300(iVar7);
      func_0x0c596ac8(uVar3,uVar4,0xc,0,0xfffffffc);
      uVar5 = *puVar8;
      FUN_0ca46938(auStack_40,8,0x2cc7bc1c,uVar5);
      FUN_0c89b17c(iVar7,100);
      FUN_0c89b0ac(iVar7,uVar5,0);
      uVar3 = FUN_0c89b2d0(iVar7);
      func_0x0c595c20(uVar3,auStack_40);
      uVar3 = FUN_0c89b2d0(iVar7);
      uVar4 = FUN_0c89b300(iVar7);
      func_0x0c596ac8(uVar3,uVar4,0xc,0,0xfffffffc);
      uVar3 = FUN_0ca41974(*puVar10);
      FUN_0c89b15c(iVar7,uVar3);
      uStack_44 = *puVar9 & 0xffffff;
      FUN_0c89b1f8(iVar7,uStack_44);
    }
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
    puVar9 = puVar9 + 1;
  } while (puVar8 != &uStack_28);
  return;
}


