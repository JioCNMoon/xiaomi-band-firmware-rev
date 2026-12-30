// FUN_0c4718b0 @ 0xc4718b0  (thumb)

void FUN_0c4718b0(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iStack_1f4;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [128];
  undefined1 auStack_168 [300];
  char *pcStack_3c;
  
  FUN_0c130d20(6,0x2cba03a8,0x2cb60da8,0x2cd22328);
  if (*param_1 != '\0') {
    return;
  }
  pcVar7 = *(char **)(param_1 + 0x18);
  if (*pcVar7 == '\x02') {
    if (pcVar7[1] == '\x04') {
      if (*(short *)(pcVar7 + 2) != 4) {
        return;
      }
      if (*(short *)(pcVar7 + 8) != 6) {
        return;
      }
      FUN_0c130d20(6,0x2cba0408,0x2cb60da8,0x2cd22328);
      FUN_0c471814();
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba03c8,0x1cb);
  }
  FUN_0c124180(0x2cba03c8,0x1cc);
  uVar6 = (uint)uRam200d1206;
  uVar8 = uVar6 * iRam20111014;
  iRam20111014 = iRam20111014 + 1;
  pcStack_3c = param_1;
  if (500 < uVar8) {
    iRam20111014 = 0;
    func_0x0c4c8980(auStack_168,0,0xff);
    FUN_0c31adb0(0x2cba042c,auStack_168,0);
    iVar10 = FUN_0c12bcd8(auStack_168);
    if (iVar10 != 0) {
      uRam200d11ec = FUN_0c12bcd8(auStack_168);
    }
    uVar6 = (uint)uRam200d1206;
  }
  cVar1 = cRam200d11f4;
  iVar10 = iRam200d11f0;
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
    iStack_1f4 = 100;
  }
  else {
    iStack_1f4 = FUN_0c67e758((int)((ulonglong)uRam200d11ec * 100),
                              (int)((ulonglong)uRam200d11ec * 100 >> 0x20),iRam200d11f0,0);
  }
  func_0x0c4c8980(auStack_1e8,0,0x80);
  cVar2 = bRam2011100a;
  bRam2011100a = bRam2011100a + 1;
  FUN_0c12a8bc(auStack_1e8,0x80,0x2cba0474,0x2cba045c,cVar2);
  if (uRam200d1208 <= bRam2011100a) {
    bRam2011100a = bRam200d120a;
  }
  func_0x0c4c7ef0(uRam200d11e4,iStack_1f4);
  FUN_0c99fd80(uRam200d11d4,0,0x2cbbd668,iStack_1f4);
  uVar5 = uRam200d11d8;
  if ((iStack_1f4 == 0) || (cRam2011101c != '\0')) goto LAB_0c4719f8;
  cRam2011101c = '\x01';
  uVar11 = FUN_0c125c38(0x2cba0484);
  func_0x0c4c9490(uVar5,uVar11);
  func_0x0c4c8628(uRam200d11d8,0x120,0x200007d1);
  func_0x0c4c8bf8(uRam200d11d8,0);
  FUN_0c3ff898(uRam200d11d8,0x2010ce2c,0xff,0);
  uStack_1ec = CONCAT13(uStack_1ec._3_1_,0xe50000);
  uStack_1ec = CONCAT22(uStack_1ec._2_2_,0xe5e5);
  func_0x0c4c8a70(uRam200d11d8,uStack_1ec,0);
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
      FUN_0c130d20(6,0x2cba0494,0x2cb60da8,0x2cd223b8,uRam20111010,iVar10,iStack_1f4);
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
    FUN_0c130d20(6,0x2cba04bc,0x2cb60da8,0x2cd223b8,uRam20111010,iVar10,iStack_1f4);
    func_0x0c4c8980(auStack_1e8,0,0x80);
    FUN_0c12a83c(auStack_1e8,0x2cba00bc,0x2cb9f9a4);
    iVar10 = 0xb;
    puVar9 = (undefined1 *)0x200d11f4;
    do {
      puVar9 = puVar9 + 1;
      FUN_0c12a83c(auStack_1e8 + iVar10,0x2cc1736c,*puVar9);
      iVar10 = iVar10 + 2;
    } while (puVar9 != (undefined1 *)0x200d1204);
    FUN_0c130d20(6,0x2cba04e4,0x2cb60da8,0x2cd223a8,auStack_1e8,0x2cb9fe18);
    iVar10 = FUN_0c2232d4(0,auStack_168,auStack_1e8,0x2cb9fe18,0);
    if (iVar10 != 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar11 = *puVar4;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar4);
      FUN_0c130d20(6,0x2cba0514,0x2cb60da8,0x2cd223a8,uVar11,auStack_1e8,uVar5);
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar11 = *puVar4;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar4);
      FUN_0c130d20(6,0x2cba0514,0x2cb60da8,0x2cd223a8,uVar11,0x2cb9fe18,uVar5);
    }
    FUN_0c130d20(6,0x2cba0530,0x2cb60da8,0x2cd223a8,auStack_1e8,0x2cb9fe18,iVar10);
    FUN_0c221d24(auStack_168);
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


