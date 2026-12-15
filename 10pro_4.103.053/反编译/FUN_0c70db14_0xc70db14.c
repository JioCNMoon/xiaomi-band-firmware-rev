// FUN_0c70db14 @ 0xc70db14  (thumb)

uint FUN_0c70db14(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  uVar6 = param_1[2];
  uVar13 = *param_1;
  uVar12 = param_1[1];
  uVar10 = param_1[3];
  uVar11 = (uint)*(byte *)((int)param_1 + 0x1d);
  uVar2 = func_0x0c5975d8(uVar6);
  uVar7 = param_1[5];
  uVar8 = param_1[0xb];
  FUN_0ca4ef40(6,0,0x2cc7a0ec,0x2cc7b4b4,0x2cdd5c54,uVar11,uVar12,uVar13,uVar6,uVar10,uVar2,uVar8,
               uVar7);
  if (*(char *)((int)param_1 + 0x1d) != '\x01') {
    if (*(char *)((int)param_1 + 0x1d) == '\x02') {
      uVar4 = FUN_0c8fff2c();
      if (uVar4 != 2) {
        return uVar4;
      }
      if ((iRam2010a1c8 != 0) &&
         (FUN_0ca4ef40(6,0,0x2cc7a214,0x2cc7b4b4,0x2cdd5c54,uVar11,uVar12,uVar13,uVar6,uVar10,uVar2,
                       uVar8,uVar7), iRam2010a1c8 != 0)) {
        func_0x0c596b38();
        iRam2010a1c8 = 0;
      }
      func_0x0c595e00(0x2010a1a0,0,0x20);
      if (param_1[4] != 0) {
        func_0x0c596958(0x2010a1a0,param_1[4],0x20);
      }
    }
    else {
      iVar9 = param_1[0xb];
      if ((iVar9 == 0) ||
         ((iVar3 = FUN_0ca4ea60(iVar9,0x2cc7a284), iVar3 == 0 &&
          (iVar9 = FUN_0ca4ea60(iVar9,0x2cc7a28c), iVar9 == 0)))) {
        uVar11 = FUN_0ca4ef40(4,0,0x2cc7a2b8,0x2cc7b4b4,0x2cdd5c54,uVar11,uVar12,uVar13,uVar6,uVar10
                              ,uVar2,uVar8,uVar7);
        return uVar11;
      }
      if ((iRam2010a1c8 != 0) &&
         (FUN_0ca4ef40(3,0,0x2cc7a294,0x2cc7b4b4,0x2cdd5c54,uVar11,uVar12,uVar13,uVar6,uVar10,uVar2,
                       uVar8,uVar7), iRam2010a1c8 != 0)) {
        func_0x0c596b38();
        iRam2010a1c8 = 0;
      }
    }
    func_0x0c595e00(0x2010a120,0,0x80);
    if (param_1[2] == 0) {
      uVar11 = FUN_0ca4ef40(3,0,0x2cc7a230,0x2cc7b4b4,0x2cdd5c54);
      return uVar11;
    }
    uVar11 = func_0x0c5975d8();
    if (uVar11 < 0x80) {
      uVar6 = param_1[2];
      uVar2 = func_0x0c5975d8(uVar6);
      func_0x0c596958(0x2010a120,uVar6,uVar2);
    }
    else {
      func_0x0c596958(0x2010a120,param_1[2],0x80);
    }
    uRam2010a19f = 0;
    iVar9 = FUN_0c8f3078();
    uVar11 = FUN_0ca4ef40(6,0,0x2cc7a250,0x2cc7b4b4,0x2cdd5c54,iVar9);
    if (iVar9 != 0) {
      uVar11 = FUN_0c70da64(param_1[2],param_1[4]);
    }
    uRam2010a118 = 0;
    if (puRam2010a11c == (undefined4 *)0x0) {
      uRam2010a118 = 0;
      return uVar11;
    }
                    /* WARNING: Could not recover jumptable at 0x0c70dbfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar11 = (*(code *)puRam2010a11c[2])(0x2010a120);
    return uVar11;
  }
  FUN_0ca4ef40(6,0,0x2cc7a154,0x2cc7b4b4,0x2cdd5c54,uVar11,uVar12,uVar13,uVar6,uVar10,uVar2,uVar8,
               uVar7);
  FUN_0c70d828();
  if (iRam2010a1c8 != 0) {
    func_0x0c596b38();
    iRam2010a1c8 = 0;
  }
  func_0x0c595e00(0x2010a120,0,0x80);
  func_0x0c595e00(0x2010a1a0,0,0x20);
  pcVar5 = (char *)param_1[4];
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    if (param_1[2] == 0) goto LAB_0c70dc98;
    func_0x0c596958(0x2010a1a0,param_1[2],0x20);
  }
  else {
    func_0x0c596958(0x2010a1a0,pcVar5,0x20);
  }
  if (param_1[2] != 0) {
    uVar11 = func_0x0c5975d8();
    if (uVar11 < 0x81) {
      uVar6 = param_1[2];
      uVar2 = func_0x0c5975d8(uVar6);
      func_0x0c596958(0x2010a120,uVar6,uVar2);
    }
    else {
      func_0x0c596958(0x2010a120,param_1[2],0x80);
    }
  }
LAB_0c70dc98:
  uRam2010a19f = 0;
  iRam2010a1c0 = FUN_0c70e8a4();
  iRam2010a1c8 = func_0x0c596660(1000);
  if (iRam2010a1c8 != 0) {
    uRam2010a1c4 = *(undefined1 *)((int)param_1 + 0x29);
    iVar9 = FUN_0c54c764(0x2cc7a1b4,0);
    if ((iVar9 == 1) && (iRam2010a1c0 == 0)) {
      FUN_0c70e610();
    }
    FUN_0c70e8b8(iRam2010a1c8,iRam2010a1c0);
    iVar9 = iRam2010a1c0;
    FUN_0ca4ef40(6,0,0x2cc7a1c8,0x2cc7b4b4,0x2cdd5c54,0x2010a1a0,0x2010a120,iRam2010a1c0);
    if (0 < iRam2010a1c0) {
      uVar11 = 0;
      do {
        FUN_0ca4ef40(6,0,0x2cc7a1f8,0x2cc7b4b4,0x2cdd5c54,uVar11,uVar11 * 100 + iRam2010a1c8,iVar9);
        uVar11 = uVar11 + 1 & 0xff;
      } while ((int)uVar11 < iRam2010a1c0);
    }
    uRam2010a0f8 = FUN_0ca4fa14(0);
    FUN_0ca61a5c(5,0x2010a0e8);
    uRam2010a118 = 1;
    uVar1 = uRam2010a0f8;
    if (puRam2010a11c != (undefined4 *)0x0) {
      (*(code *)*puRam2010a11c)(0x2010a120);
      uVar1 = uRam2010a0f8;
    }
    uRam2010a0f8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    uRam2010a0f8._0_4_ = (undefined4)uVar1;
    if (cRam20119264 == '\x01') {
      uVar11 = (uint)bRam2011939d;
    }
    else {
      uVar11 = 0;
    }
    return uVar11;
  }
  uVar11 = FUN_0ca4ef40(3,0,0x2cc7a190,0x2cc7b4b4,0x2cdd5c54);
  uRam2010a118 = 0;
  if (puRam2010a11c == (undefined4 *)0x0) {
    uRam2010a118 = 0;
    return uVar11;
  }
                    /* WARNING: Could not recover jumptable at 0x0c70de7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar11 = (*(code *)puRam2010a11c[1])();
  return uVar11;
}


