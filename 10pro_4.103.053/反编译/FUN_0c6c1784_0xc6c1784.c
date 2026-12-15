// FUN_0c6c1784 @ 0xc6c1784  (thumb)

void FUN_0c6c1784(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47184,0x2cbd1080,0x2cdd1424);
    return;
  }
  cRam200dcd78 = '\x01';
  uVar1 = func_0x0c597210(param_2,0);
  iVar2 = FUN_0c6c5284(param_2,uVar1);
  if (iVar2 != 0) {
    func_0x0c5972e8();
  }
  func_0x0c595b38(iVar2,1,0);
  func_0x0c596128(iVar2,1);
  func_0x0c595d68(iVar2,2,2);
  func_0x0c596f00(iVar2,0x14,0);
  func_0x0c596568(iVar2,0x44,0);
  func_0x0c595d88(iVar2,0x20,0);
  func_0x0c596670(iVar2,0x200007d1);
  puVar8 = (undefined4 *)0x2cdd1448;
  uVar1 = FUN_0ca41974(uRam2cdc3e1c);
  FUN_0c89e6e4(iVar2,uVar1,1,0,0);
  if (cRam200dcd78 == '\0') {
    iVar7 = 6;
  }
  else {
    iVar7 = 1;
  }
  do {
    uVar1 = FUN_0c6c5284(iVar2,0);
    func_0x0c596248(uVar1,0x134,0x200007d1);
    func_0x0c596128(uVar1,1);
    func_0x0c595d68(uVar1,0,0,2);
    func_0x0c596f00(uVar1,8,0);
    uVar1 = func_0x0c597170(uVar1);
    uVar3 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar1,uVar3,0);
    uVar3 = FUN_0ca41974(*puVar8);
    func_0x0c595c20(uVar1,uVar3);
    func_0x0c596ca0(uVar1,0);
    func_0x0c596248(uVar1,0x134,0x200007d1);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
    func_0x0c5966a0(uVar1,uStack_2c,0);
    uVar1 = FUN_0c6c5284(iVar2,0);
    func_0x0c596248(uVar1,0x134,0x200007d1);
    func_0x0c596128(uVar1,1);
    func_0x0c595d68(uVar1,0,2);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    iVar9 = 1;
    puVar10 = puVar8;
    do {
      puVar10 = puVar10 + 1;
      iVar4 = func_0x0c597140(*puVar10,0x2cbe70b8);
      if (iVar4 == 0) break;
      uVar3 = FUN_0c6c5284(uVar1,0);
      func_0x0c596248(uVar3,0x134,0x200007d1);
      uVar5 = func_0x0c597170(uVar3);
      func_0x0c5973b8(uVar5,0x2cc6b810,iVar9);
      func_0x0c5974f0(uVar5);
      iVar4 = func_0x0c596de8(uVar5);
      uVar3 = func_0x0c597170(uVar3);
      func_0x0c596248(uVar3,0x134 - iVar4,0x200007d1);
      func_0x0c596ca0(uVar3,0);
      uVar6 = FUN_0ca41974(*puVar10);
      func_0x0c595c20(uVar3,uVar6);
      iVar9 = iVar9 + 1;
      func_0x0c596ac8(uVar3,uVar5,0x13,0,0);
    } while (iVar9 != 6);
    puVar8 = puVar8 + 6;
    if (puVar8 == (undefined4 *)(iVar7 * 0x18 + 0x2cdd1448)) {
      return;
    }
  } while( true );
}


