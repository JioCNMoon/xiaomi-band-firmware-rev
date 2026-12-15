// FUN_0c7d9a5c @ 0xc7d9a5c  (thumb)

void FUN_0c7d9a5c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined1 uStack_ac;
  undefined1 uStack_a8;
  undefined1 auStack_98 [2];
  undefined1 uStack_96;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [64];
  int iStack_40;
  
  FUN_0ca4ef40(6,0,0x2cca2c40,0x2cc946f0,0x2cde6fb0);
  iVar1 = iRam201121d4;
  if ((iRam201121d4 == 0) || (*(int *)(iRam201121d4 + 0x1c) == 0)) {
    FUN_0ca4ef40(3,0,0x2cca2c68,0x2cc946f0,0x2cde6fb0);
    return;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca2c88,0x2cc946f0,0x2cde6fb0);
  }
  else {
    uVar11 = (uint)*(byte *)(param_2 + 9);
    if (uVar11 == 0) {
      FUN_0ca4ef40(3,0,0x2cca23c8,0x2cc946f0,0x2cde6fb0);
      return;
    }
    func_0x0c596e18(auStack_80,0,0x58);
    uStack_84 = 0;
    uStack_8c = *(undefined4 *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 0x1c);
    puStack_88 = auStack_80;
    uStack_90 = (uint)**(ushort **)(param_2 + 0xc);
    (**(code **)(iVar1 + 0x7c))(iVar1,&uStack_90);
    uVar2 = func_0x0c597170(param_1);
    FUN_0c909364(uVar2,0x20119f8c,0xff,0);
    func_0x0c5964c0(uVar2,0x120);
    func_0x0c596ca0(uVar2,3);
    func_0x0c595c20(uVar2,iStack_40);
    func_0x0c597290(uVar2,1,0x18,0x14);
    uVar3 = func_0x0c595bb0(param_1);
    func_0x0c5975c0(uVar3,0,0);
    func_0x0c595bc8(uVar3,0,0);
    func_0x0c596568(uVar3,0,0);
    func_0x0c595d88(uVar3,0,0);
    func_0x0c597288(uVar3,0,0);
    func_0x0c596248(uVar3,0x120,1);
    func_0x0c596f60(uVar3,0x33,0);
    func_0x0c5964d0(uVar3,0xffffff,0);
    func_0x0c596ac8(uVar3,uVar2,0xd,0,0x14);
    uVar2 = func_0x0c595bb0(param_1);
    FUN_0c909258();
    func_0x0c596248(uVar2,0x120,0x200007d1);
    func_0x0c596f60(uVar2,0,0);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c597290(uVar2,1,0x18,0x78);
    func_0x0c596128(uVar2,1);
    func_0x0c595d68(uVar2,0,0,0);
    func_0x0c596f00(uVar2,0x10,0);
    iVar1 = *(int *)(*(int *)(iRam201121d4 + 4) + 0x5e);
    if (uVar11 != 1) {
      iVar8 = (uVar11 + 0x7fffffff) * 2;
      if (iVar1 != 0) {
        iVar6 = 2;
        iVar4 = FUN_0c7d69a4(*(undefined2 *)(*(int *)(param_2 + 0xc) + 2));
        if (iVar4 == 0) goto LAB_0c7da144;
        do {
          uStack_90 = CONCAT22(uStack_90._2_2_,*(undefined2 *)(*(int *)(param_2 + 0xc) + iVar6));
          (**(code **)(*(int *)(iRam201121d4 + 0x1c) + 0x7c))
                    (*(int *)(iRam201121d4 + 0x1c),&uStack_90);
          iVar4 = iStack_40;
          uVar11 = FUN_0ca4803c(auStack_80);
          uVar9 = *(ushort *)(*(int *)(param_2 + 0xc) + iVar6) - 0x4e;
          if (uVar9 < 5) {
            uVar3 = *(undefined4 *)(uVar9 * 4 + 0x2cde6f9c);
            uStack_a8 = (undefined1)((uint)uVar3 >> 0x10);
            uStack_ac = (undefined1)((uint)uVar3 >> 8);
            uVar10 = (undefined1)uVar3;
          }
          else {
            uVar10 = 0xff;
            uStack_ac = 0xff;
            uStack_a8 = 0xff;
          }
          uVar3 = func_0x0c595bb0(uVar2);
          FUN_0c909258();
          func_0x0c596248(uVar3,0x120,0x38);
          func_0x0c596f60(uVar3,0);
          func_0x0c5964b8(uVar3,0x10);
          uVar5 = func_0x0c597170(uVar3);
          FUN_0c909364(uVar5,0x20119f5c,0xff,0);
          func_0x0c5964c0(uVar5,0xb4);
          func_0x0c596ca0(uVar5,3);
          iVar7 = 0x2ccef414;
          if (iVar4 != 0) {
            iVar7 = iVar4;
          }
          func_0x0c595c20(uVar5,iVar7);
          func_0x0c597290(uVar5,1,0);
          uVar5 = func_0x0c597170(uVar3);
          FUN_0c909364(uVar5,0x20119d34,0xff,0);
          func_0x0c5964c0(uVar5,0x7c);
          func_0x0c595b38(uVar5,3,0);
          func_0x0c597700(uVar5,0);
          func_0x0c5973b8(uVar5,0x2cc51d84,uVar11 / 0xe10,(uVar11 % 0xe10) / 0x3c,
                          (uVar11 % 0xe10) % 0x3c);
          func_0x0c597290(uVar5,3,0,0xffffffff);
          func_0x0c5974f0(uVar5);
          iVar4 = func_0x0c597850(uVar5);
          iVar7 = func_0x0c596fa0(uVar5);
          func_0x0c596670(uVar3,iVar4 + iVar7 + 0x19);
          uVar5 = func_0x0c595bb0(uVar3);
          func_0x0c597288(uVar5,0);
          func_0x0c5975c0(uVar5,0);
          func_0x0c595bc8(uVar5,0);
          func_0x0c596568(uVar5,0);
          func_0x0c595d88(uVar5,0);
          func_0x0c596248(uVar5,0x120,0x14);
          func_0x0c597238(uVar5,6,0);
          func_0x0c596f60(uVar5,0xff,0);
          func_0x0c5964d0(uVar5,0x373737,0);
          iVar7 = iVar4 + iVar7 + 5;
          func_0x0c5964b8(uVar5,0x10);
          func_0x0c597290(uVar5,1,0,iVar7);
          iVar4 = FUN_0ca9dcb8((int)((ulonglong)uVar11 * 0x120),
                               (int)((ulonglong)uVar11 * 0x120 >> 0x20),iVar1,0);
          if ((uVar11 != 0) && (iVar4 < 0x14)) {
            iVar4 = 0x14;
          }
          uVar3 = func_0x0c595bb0(uVar3);
          func_0x0c597288(uVar3,0);
          func_0x0c5975c0(uVar3,0);
          func_0x0c595bc8(uVar3,0);
          func_0x0c596568(uVar3,0);
          func_0x0c595d88(uVar3,0);
          func_0x0c596248(uVar3,iVar4,0x14);
          func_0x0c597238(uVar3,6,0);
          func_0x0c596f60(uVar3,0xff,0);
          auStack_98 = (undefined1  [2])CONCAT11(uStack_ac,uVar10);
          _auStack_98 = CONCAT12(uStack_a8,auStack_98);
          func_0x0c5964d0(uVar3,_auStack_98,0);
          func_0x0c5964b8(uVar3,0x10);
          func_0x0c597290(uVar3,1,0,iVar7);
          while( true ) {
            if (iVar8 == iVar6) {
              return;
            }
            iVar6 = iVar6 + 2;
            if (iVar6 == 0xc) goto LAB_0c7d9e8a;
            iVar4 = FUN_0c7d69a4(*(undefined2 *)(*(int *)(param_2 + 0xc) + iVar6));
            if (iVar4 != 0) break;
LAB_0c7da144:
            FUN_0ca4ef40(4,0,0x2cca2ccc,0x2cc946f0,0x2cde6fb0);
          }
        } while( true );
      }
      iVar1 = 2;
      do {
        iVar4 = FUN_0c7d69a4(*(undefined2 *)(*(int *)(param_2 + 0xc) + iVar1));
        if (iVar4 == 0) {
          FUN_0ca4ef40(4,0,0x2cca2ccc,0x2cc946f0,0x2cde6fb0);
        }
        else {
          uStack_90 = CONCAT22(uStack_90._2_2_,*(undefined2 *)(*(int *)(param_2 + 0xc) + iVar1));
          (**(code **)(*(int *)(iRam201121d4 + 0x1c) + 0x7c))
                    (*(int *)(iRam201121d4 + 0x1c),&uStack_90);
          iVar4 = iStack_40;
          uVar11 = FUN_0ca4803c(auStack_80);
          uVar9 = *(ushort *)(*(int *)(param_2 + 0xc) + iVar1) - 0x4e;
          if (uVar9 < 5) {
            uVar3 = *(undefined4 *)(uVar9 * 4 + 0x2cde6f9c);
            uStack_a8 = (undefined1)((uint)uVar3 >> 0x10);
            uStack_ac = (undefined1)((uint)uVar3 >> 8);
            uVar10 = (undefined1)uVar3;
          }
          else {
            uVar10 = 0xff;
            uStack_ac = 0xff;
            uStack_a8 = 0xff;
          }
          uVar3 = func_0x0c595bb0(uVar2);
          FUN_0c909258();
          func_0x0c596248(uVar3,0x120,0x38);
          func_0x0c596f60(uVar3,0);
          func_0x0c5964b8(uVar3,0x10);
          uVar5 = func_0x0c597170(uVar3);
          FUN_0c909364(uVar5,0x20119f5c,0xff,0);
          func_0x0c5964c0(uVar5,0xb4);
          func_0x0c596ca0(uVar5,3);
          iVar6 = 0x2ccef414;
          if (iVar4 != 0) {
            iVar6 = iVar4;
          }
          func_0x0c595c20(uVar5,iVar6);
          func_0x0c597290(uVar5,1,0);
          uVar5 = func_0x0c597170(uVar3);
          FUN_0c909364(uVar5,0x20119d34,0xff,0);
          func_0x0c5964c0(uVar5,0x7c);
          func_0x0c595b38(uVar5,3,0);
          func_0x0c597700(uVar5,0);
          func_0x0c5973b8(uVar5,0x2cc51d84,uVar11 / 0xe10,(uVar11 % 0xe10) / 0x3c,
                          (uVar11 % 0xe10) % 0x3c);
          func_0x0c597290(uVar5,3,0,0xffffffff);
          func_0x0c5974f0(uVar5);
          iVar4 = func_0x0c597850(uVar5);
          iVar6 = func_0x0c596fa0(uVar5);
          func_0x0c596670(uVar3,iVar4 + iVar6 + 0x19);
          uVar5 = func_0x0c595bb0(uVar3);
          func_0x0c597288(uVar5,0);
          func_0x0c5975c0(uVar5,0);
          func_0x0c595bc8(uVar5,0);
          func_0x0c596568(uVar5,0);
          func_0x0c595d88(uVar5,0);
          func_0x0c596248(uVar5,0x120,0x14);
          func_0x0c597238(uVar5,6,0);
          func_0x0c596f60(uVar5,0xff,0);
          func_0x0c5964d0(uVar5,0x373737,0);
          iVar4 = iVar4 + iVar6 + 5;
          func_0x0c5964b8(uVar5,0x10);
          func_0x0c597290(uVar5,1,0,iVar4);
          uVar3 = func_0x0c595bb0(uVar3);
          func_0x0c597288(uVar3,0);
          func_0x0c5975c0(uVar3,0);
          func_0x0c595bc8(uVar3,0);
          func_0x0c596568(uVar3,0);
          func_0x0c595d88(uVar3,0);
          func_0x0c596248(uVar3,0,0x14);
          func_0x0c597238(uVar3,6,0);
          func_0x0c596f60(uVar3,0xff,0);
          auStack_98 = (undefined1  [2])CONCAT11(uStack_ac,uVar10);
          _auStack_98 = CONCAT12(uStack_a8,auStack_98);
          func_0x0c5964d0(uVar3,_auStack_98,0);
          func_0x0c5964b8(uVar3,0x10);
          func_0x0c597290(uVar3,1,0,iVar4);
        }
        if (iVar8 == iVar1) {
          return;
        }
        iVar1 = iVar1 + 2;
      } while (iVar1 != 0xc);
LAB_0c7d9e8a:
      FUN_0ca4ef40(4,0,0x2cca2ca4,0x2cc946f0,0x2cde6fb0);
    }
  }
  return;
}


