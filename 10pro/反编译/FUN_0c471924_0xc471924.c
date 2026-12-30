// FUN_0c471924 @ 0xc471924  (thumb)

void FUN_0c471924(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_1dc;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [128];
  undefined1 auStack_150 [300];
  
  uVar6 = (uint)uRam200d1206;
  uVar7 = uVar6 * iRam20111014;
  iRam20111014 = iRam20111014 + 1;
  if (500 < uVar7) {
    iRam20111014 = 0;
    func_0x0c4c8980(auStack_150,0,0xff);
    FUN_0c31adb0(0x2cba042c,auStack_150,0);
    iVar9 = FUN_0c12bcd8(auStack_150);
    if (iVar9 != 0) {
      uRam200d11ec = FUN_0c12bcd8(auStack_150);
    }
    uVar6 = (uint)uRam200d1206;
  }
  cVar1 = cRam200d11f4;
  iVar9 = iRam200d11f0;
  if (uRam20111010 == uRam200d11ec) {
    uRam2011100c = uRam2011100c + 1;
  }
  else {
    uRam2011100c = 0;
  }
  if ((45000 / uVar6 <= uRam2011100c) || (iRam200d11f0 == 0)) {
    if (iRam200d11e8 != 0) {
      func_0x0c4c8c08();
      iRam200d11e8 = 0;
    }
    FUN_0c130d20(6,0x2cba0444,0x2cb60da8,0x2cd223b8,iRam200d11f0);
    uRam20111010 = 0;
    bRam2011100a = 0;
    uRam2011100c = 0;
    iRam20111014 = 0;
    uRam200d120b = 1;
    FUN_0c471258();
    return;
  }
  uRam20111010 = uRam200d11ec;
  if (cRam200d11f4 == '\0') {
    iStack_1dc = 100;
  }
  else {
    iStack_1dc = FUN_0c67e758((int)((ulonglong)uRam200d11ec * 100),
                              (int)((ulonglong)uRam200d11ec * 100 >> 0x20),iRam200d11f0,0);
  }
  func_0x0c4c8980(auStack_1d0,0,0x80);
  cVar2 = bRam2011100a;
  bRam2011100a = bRam2011100a + 1;
  FUN_0c12a8bc(auStack_1d0,0x80,0x2cba0474,0x2cba045c,cVar2);
  if (uRam200d1208 <= bRam2011100a) {
    bRam2011100a = bRam200d120a;
  }
  func_0x0c4c7ef0(uRam200d11e4,iStack_1dc);
  FUN_0c99fd80(uRam200d11d4,0,0x2cbbd668,iStack_1dc);
  uVar5 = uRam200d11d8;
  if ((iStack_1dc == 0) || (cRam2011101c != '\0')) goto LAB_0c4719f8;
  cRam2011101c = '\x01';
  uVar10 = FUN_0c125c38(0x2cba0484);
  func_0x0c4c9490(uVar5,uVar10);
  func_0x0c4c8628(uRam200d11d8,0x120,0x200007d1);
  func_0x0c4c8bf8(uRam200d11d8,0);
  FUN_0c3ff898(uRam200d11d8,0x2010ce2c,0xff,0);
  uStack_1d4 = CONCAT13(uStack_1d4._3_1_,0xe50000);
  uStack_1d4 = CONCAT22(uStack_1d4._2_2_,0xe5e5);
  func_0x0c4c8a70(uRam200d11d8,uStack_1d4,0);
  func_0x0c4c91b0(uRam200d11e4,1);
  func_0x0c4c8960(uRam200d11e0,1);
  func_0x0c4c91b0(uRam200d11d4,1);
  iVar3 = FUN_0c3fb858();
  if (iVar3 == 8) {
    func_0x0c4c9160(uRam200d11d4,1,0);
LAB_0c471d0c:
    func_0x0c4c9188(uRam200d11d4,2,0xfffffffe,0xb1);
  }
  else {
    if (iVar3 == 9) goto LAB_0c471d0c;
    if (iVar3 == 0x12) {
      func_0x0c4c9160(uRam200d11d4,0,0);
    }
  }
  func_0x0c4c8ef0(uRam200d11d8,uRam200d11e4,0xe,0,0x18);
LAB_0c4719f8:
  if (cVar1 == '\x01') {
    func_0x0c4c80f0(iRam200d11e8);
    if (uRam20111018 != uRam20111010) {
      FUN_0c130d20(6,0x2cba0494,0x2cb60da8,0x2cd223b8,uRam20111010,iVar9,iStack_1dc);
      uRam20111018 = uRam20111010;
    }
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\0') {
      FUN_0c130d20(6,0x2cba0580,0x2cb60da8,0x2cd223b8);
      return;
    }
    FUN_0c471258(1);
    FUN_0c130d20(6,0x2cba04bc,0x2cb60da8,0x2cd223b8,uRam20111010,iVar9,iStack_1dc);
    func_0x0c4c8980(auStack_1d0,0,0x80);
    FUN_0c12a83c(auStack_1d0,0x2cba00bc,0x2cb9f9a4);
    iVar9 = 0xb;
    puVar8 = (undefined1 *)0x200d11f4;
    do {
      puVar8 = puVar8 + 1;
      FUN_0c12a83c(auStack_1d0 + iVar9,0x2cc1736c,*puVar8);
      iVar9 = iVar9 + 2;
    } while (puVar8 != (undefined1 *)0x200d1204);
    FUN_0c130d20(6,0x2cba04e4,0x2cb60da8,0x2cd223a8,auStack_1d0,0x2cb9fe18);
    iVar9 = FUN_0c2232d4(0,auStack_150,auStack_1d0,0x2cb9fe18,0);
    if (iVar9 != 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar10 = *puVar4;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar4);
      FUN_0c130d20(6,0x2cba0514,0x2cb60da8,0x2cd223a8,uVar10,auStack_1d0,uVar5);
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar10 = *puVar4;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar4);
      FUN_0c130d20(6,0x2cba0514,0x2cb60da8,0x2cd223a8,uVar10,0x2cb9fe18,uVar5);
    }
    FUN_0c130d20(6,0x2cba0530,0x2cb60da8,0x2cd223a8,auStack_1d0,0x2cb9fe18,iVar9);
    FUN_0c221d24(auStack_150);
    func_0x0c4c8c08(iRam200d11e8);
    bRam2011100a = 1;
    uRam200d120b = 1;
    uRam20111010 = 0;
    uRam2011100c = 0;
    iRam20111014 = 0;
    FUN_0c981584(0x190003,0,0);
    iRam200d11e8 = func_0x0c4c7ed0(&UNK_0c5317f5,2000,0);
    return;
  }
  FUN_0c130d20(3,0x2cba056c,0x2cb60da8,0x2cd223b8);
  func_0x0c4c8c08(iRam200d11e8);
  uRam20111010 = 0;
  iRam200d11e8 = 0;
  uRam2011100c = 0;
  iRam20111014 = 0;
  uRam200d120b = 1;
  bRam2011100a = 1;
  FUN_0c471258();
  return;
}


