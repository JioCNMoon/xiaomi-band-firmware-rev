// FUN_0c6c1748 @ 0xc6c1748  (thumb)

undefined4 * FUN_0c6c1748(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uStack_2c;
  
  if (param_2 != 0x12) {
    if (param_2 != 0x15) {
      return param_1;
    }
    if (cRam200dcd78 != '\0') {
      pcVar11 = pcRam20101308 + 0x10;
      if (*pcRam20101308 == '\0') {
        FUN_0c390c28();
      }
      puVar1 = (undefined4 *)func_0x0c5971d0(pcVar11);
      puVar2 = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x1;
        *puVar1 = &UNK_0c6c17c1;
        puVar1[1] = param_1;
        *(undefined1 *)(puVar1 + 2) = 0;
      }
      return puVar2;
    }
    return param_1;
  }
  uVar9 = (**(code **)(iRam200eade4 + 0x20))();
  uVar3 = func_0x0c597210(uVar9,0);
  iVar4 = FUN_0c6c5284(uVar9,uVar3);
  if (iVar4 != 0) {
    func_0x0c5972e8();
  }
  func_0x0c595b38(iVar4,1,0);
  func_0x0c596128(iVar4,1);
  func_0x0c595d68(iVar4,2,2);
  func_0x0c596f00(iVar4,0x14,0);
  func_0x0c596568(iVar4,0x44,0);
  func_0x0c595d88(iVar4,0x20,0);
  func_0x0c596670(iVar4,0x200007d1);
  puVar2 = (undefined4 *)0x2cdd1448;
  uVar3 = FUN_0ca41974(uRam2cdc3e1c);
  FUN_0c89e6e4(iVar4,uVar3,1,0,0);
  if (cRam200dcd78 == '\0') {
    iVar10 = 6;
  }
  else {
    iVar10 = 1;
  }
  do {
    uVar3 = FUN_0c6c5284(iVar4,0);
    func_0x0c596248(uVar3,0x134,0x200007d1);
    func_0x0c596128(uVar3,1);
    func_0x0c595d68(uVar3,0,0,2);
    func_0x0c596f00(uVar3,8,0);
    uVar3 = func_0x0c597170(uVar3);
    uVar9 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar9,0);
    uVar9 = FUN_0ca41974(*puVar2);
    func_0x0c595c20(uVar3,uVar9);
    func_0x0c596ca0(uVar3,0);
    func_0x0c596248(uVar3,0x134,0x200007d1);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
    func_0x0c5966a0(uVar3,uStack_2c,0);
    uVar3 = FUN_0c6c5284(iVar4,0);
    func_0x0c596248(uVar3,0x134,0x200007d1);
    func_0x0c596128(uVar3,1);
    func_0x0c595d68(uVar3,0,2);
    FUN_0c909364(uVar3,0x20119f74,0xff,0);
    iVar12 = 1;
    puVar1 = puVar2;
    do {
      puVar1 = puVar1 + 1;
      puVar5 = (undefined4 *)func_0x0c597140(*puVar1,0x2cbe70b8);
      if (puVar5 == (undefined4 *)0x0) break;
      uVar9 = FUN_0c6c5284(uVar3,0);
      func_0x0c596248(uVar9,0x134,0x200007d1);
      uVar6 = func_0x0c597170(uVar9);
      func_0x0c5973b8(uVar6,0x2cc6b810,iVar12);
      func_0x0c5974f0(uVar6);
      iVar7 = func_0x0c596de8(uVar6);
      uVar9 = func_0x0c597170(uVar9);
      func_0x0c596248(uVar9,0x134 - iVar7,0x200007d1);
      func_0x0c596ca0(uVar9,0);
      uVar8 = FUN_0ca41974(*puVar1);
      func_0x0c595c20(uVar9,uVar8);
      iVar12 = iVar12 + 1;
      puVar5 = (undefined4 *)func_0x0c596ac8(uVar9,uVar6,0x13,0,0);
    } while (iVar12 != 6);
    puVar2 = puVar2 + 6;
    if (puVar2 == (undefined4 *)(iVar10 * 0x18 + 0x2cdd1448)) {
      return puVar5;
    }
  } while( true );
}


