// FUN_0c50e4d4 @ 0xc50e4d4  (thumb)

void FUN_0c50e4d4(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iStack_70;
  undefined4 uStack_54;
  undefined1 auStack_48 [36];
  
  iVar2 = FUN_0c9a7260(param_1,uRam20117788,1,0,0);
  FUN_0c40a9a4(iVar2,0xffffff);
  if (*(int *)(iVar2 + 0x38) != 0) {
    FUN_0c3ff898(*(int *)(iVar2 + 0x38),0x2010ce74,0xff,0);
  }
  FUN_0c40a6b4(iVar2);
  uVar3 = func_0x0c4c8f30(iVar2);
  FUN_0c3ff898(uVar3,0x2010ce74,0xff,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  uVar4 = FUN_0c125c54(0x2cbb2e58,0x2cbb2e68,uRam20117778);
  func_0x0c4c8d60(uVar3,uVar4,uRam20117778);
  func_0x0c4c9188(uVar3,8,0xfffffff0,0);
  func_0x0c4c9160(uVar3,0);
  uVar3 = FUN_0c9a7244(param_1);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c83f8(uVar3,0);
  func_0x0c4c8770(uVar3,0);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c9188(uVar3,2,0,0x38);
  func_0x0c4c93c0(uVar3,0x20,0);
  func_0x0c4c80a0(uVar3,0xc,0);
  if (bRam2011777c != 0) {
    iStack_70 = 0;
    uVar11 = 0;
    do {
      while( true ) {
        iVar2 = FUN_0c4caffc(uVar3,0);
        func_0x0c4c8628(iVar2,0x150,0x200007d1);
        func_0x0c4c91b0(iVar2,0x10);
        uVar4 = func_0x0c4c8f30(iVar2);
        uVar12 = uVar11 + 1;
        func_0x0c4c8d60(uVar4,0x2cb76660,uVar12);
        func_0x0c4c8628(uVar4,0x2a);
        func_0x0c4c8bf8(uVar4,0);
        func_0x0c4c9188(uVar4,1,0x10,0);
        FUN_0c3ff898(uVar4,0x2010cde4,0xff,0);
        func_0x0c4c8a70(uVar4,0xffffff,0);
        func_0x0c4c8830(uVar4,2,0);
        uVar6 = func_0x0c4c8f30(iVar2);
        uVar9 = *(byte *)(iRam20117780 + uVar11 * 0x14 + 0xc) - 1 & 0xff;
        if (uVar9 < 0x38) {
          uVar7 = *(undefined4 *)(uVar9 * 4 + 0x2cd2c828);
        }
        else {
          FUN_0c130d20(3,0x2cbc2738,0x2cb7aa24,0x2cd2c810);
          uVar7 = 0;
        }
        uVar7 = FUN_0c125c38(uVar7);
        func_0x0c4c9490(uVar6,uVar7);
        func_0x0c4c8628(uVar6,0x102,0x200007d1);
        func_0x0c4c8bf8(uVar6,0);
        uVar7 = Keyboard(0x2010ce74);
        func_0x0c4c8e78(uVar6,uVar7,0);
        func_0x0c4c8090(uVar6);
        func_0x0c4c8ef0(uVar6,uVar4,0x13,8,6);
        func_0x0c4c8a70(uVar6,0xffffff,0);
        uStack_54 = CONCAT13(uStack_54._3_1_,0xff0000);
        uStack_54 = CONCAT22(uStack_54._2_2_,0xe61b);
        func_0x0c4c8cb8(uVar6,uStack_54,0);
        uVar4 = func_0x0c4c8f30(iVar2);
        func_0x0c4c8980(auStack_48,0,0x20);
        iVar10 = iRam20117780 + uVar11 * 0x14;
        if (*(char *)(iVar10 + 0x10) == '\0') {
          uVar1 = *(undefined2 *)(iVar10 + 0xe);
          uVar8 = 0x2cbc279c;
          uVar7 = 0x2cbc27b4;
        }
        else {
          uVar1 = *(undefined2 *)(iVar10 + 0xe);
          uVar8 = 0x2cbc2764;
          uVar7 = 0x2cbc2780;
        }
        uVar7 = FUN_0c125c54(uVar7,uVar8,uVar1);
        FUN_0c12a8bc(auStack_48,0x20,uVar7,*(undefined2 *)(iRam20117780 + uVar11 * 0x14 + 0xe));
        func_0x0c4c9490(uVar4,auStack_48);
        func_0x0c4c8628(uVar4,0xfe,0x200007d1);
        func_0x0c4c8bf8(uVar4,0);
        func_0x0c4c8ef0(uVar4,uVar6,0xe,0,2);
        uVar6 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(uVar4,uVar6,0);
        func_0x0c4c8a70(uVar4,0xffffff,0);
        func_0x0c4c8da0(uVar4,0x99,0);
        func_0x0c4c8cb8(uVar4,0x21bd3a,0);
        func_0x0c4c8090(iVar2);
        uVar11 = uVar12;
        if (iVar2 == 0) break;
        func_0x0c4c9188(iVar2,2,0,iStack_70);
        iVar10 = func_0x0c4c79b0(iVar2);
        iVar5 = FUN_0c3fb834();
        if (iVar5 != 0) {
          __proto__(iVar2);
        }
        iStack_70 = iStack_70 + iVar10 + 0x14;
        if ((uint)bRam2011777c <= (uVar12 & 0xff)) {
          return;
        }
      }
      FUN_0c130d20(3,0x2cbb5250,0x2cb7aa24,0x2cd2c7e8);
    } while ((uVar12 & 0xff) < (uint)bRam2011777c);
  }
  return;
}


