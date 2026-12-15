// FUN_0c70de90 @ 0xc70de90  (thumb)

uint FUN_0c70de90(int param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  FUN_0ca4ef40(3,0,0x2cc7a2d4,0x2cc7b4b4,0x2cdd5c64);
  pcVar7 = *(char **)(param_1 + 0x114);
  if (*pcVar7 != '\a') {
    FUN_0ca3dfe4(0x2cc79f50,0x12d,0);
LAB_0c70df16:
    puRam2010a11c = (undefined4 *)FUN_0ca3dfe4(0x2cc79f50,0x12e);
    return (uint)puRam2010a11c;
  }
  if (pcVar7[1] != '\0') goto LAB_0c70df16;
  uVar5 = FUN_0ca4ef40(3,0,0x2cc7a300,0x2cc7b4b4,0x2cdd5c64,*(undefined2 *)(pcVar7 + 8));
  if (*(short *)(pcVar7 + 8) == 3) {
    if (*(short *)(pcVar7 + 0xc) == 0) {
      return uVar5;
    }
    iVar11 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      uVar5 = FUN_0c70db14(*(int *)(pcVar7 + 0x10) + iVar11);
      iVar11 = iVar11 + 0x150;
    } while (iVar3 < (int)(uint)*(ushort *)(pcVar7 + 0xc));
    return uVar5;
  }
  if (*(short *)(pcVar7 + 8) != 1) {
    return uVar5;
  }
  uVar8 = *(undefined4 *)(pcVar7 + 0x14);
  uVar14 = *(undefined4 *)(pcVar7 + 0xc);
  uVar13 = *(undefined4 *)(pcVar7 + 0x10);
  uVar12 = *(undefined4 *)(pcVar7 + 0x18);
  uVar5 = (uint)(byte)pcVar7[0x29];
  uVar2 = func_0x0c5975d8(uVar8);
  uVar9 = *(undefined4 *)(pcVar7 + 0x20);
  uVar10 = *(undefined4 *)(pcVar7 + 0x38);
  FUN_0ca4ef40(6,0,0x2cc7a0ec,0x2cc7b4b4,0x2cdd5c54,uVar5,uVar13,uVar14,uVar8,uVar12,uVar2,uVar10,
               uVar9);
  if (pcVar7[0x29] != '\x01') {
    if (pcVar7[0x29] == '\x02') {
      uVar4 = FUN_0c8fff2c();
      if (uVar4 != 2) {
        return uVar4;
      }
      if ((iRam2010a1c8 != 0) &&
         (FUN_0ca4ef40(6,0,0x2cc7a214,0x2cc7b4b4,0x2cdd5c54,uVar5,uVar13,uVar14,uVar8,uVar12,uVar2,
                       uVar10,uVar9), iRam2010a1c8 != 0)) {
        func_0x0c596b38();
        iRam2010a1c8 = 0;
      }
      func_0x0c595e00(0x2010a1a0,0,0x20);
      if (*(int *)(pcVar7 + 0x1c) != 0) {
        func_0x0c596958(0x2010a1a0,*(int *)(pcVar7 + 0x1c),0x20);
      }
    }
    else {
      iVar11 = *(int *)(pcVar7 + 0x38);
      if ((iVar11 == 0) ||
         ((iVar3 = FUN_0ca4ea60(iVar11,0x2cc7a284), iVar3 == 0 &&
          (iVar11 = FUN_0ca4ea60(iVar11,0x2cc7a28c), iVar11 == 0)))) {
        uVar5 = FUN_0ca4ef40(4,0,0x2cc7a2b8,0x2cc7b4b4,0x2cdd5c54,uVar5,uVar13,uVar14,uVar8,uVar12,
                             uVar2,uVar10,uVar9);
        return uVar5;
      }
      if ((iRam2010a1c8 != 0) &&
         (FUN_0ca4ef40(3,0,0x2cc7a294,0x2cc7b4b4,0x2cdd5c54,uVar5,uVar13,uVar14,uVar8,uVar12,uVar2,
                       uVar10,uVar9), iRam2010a1c8 != 0)) {
        func_0x0c596b38();
        iRam2010a1c8 = 0;
      }
    }
    func_0x0c595e00(0x2010a120,0,0x80);
    if (*(int *)(pcVar7 + 0x14) == 0) {
      uVar5 = FUN_0ca4ef40(3,0,0x2cc7a230,0x2cc7b4b4,0x2cdd5c54);
      return uVar5;
    }
    uVar5 = func_0x0c5975d8();
    if (uVar5 < 0x80) {
      uVar8 = *(undefined4 *)(pcVar7 + 0x14);
      uVar2 = func_0x0c5975d8(uVar8);
      func_0x0c596958(0x2010a120,uVar8,uVar2);
    }
    else {
      func_0x0c596958(0x2010a120,*(undefined4 *)(pcVar7 + 0x14),0x80);
    }
    uRam2010a19f = 0;
    iVar11 = FUN_0c8f3078();
    uVar5 = FUN_0ca4ef40(6,0,0x2cc7a250,0x2cc7b4b4,0x2cdd5c54,iVar11);
    if (iVar11 != 0) {
      uVar5 = FUN_0c70da64(*(undefined4 *)(pcVar7 + 0x14),*(undefined4 *)(pcVar7 + 0x1c));
    }
    uRam2010a118 = 0;
    if (puRam2010a11c == (undefined4 *)0x0) {
      uRam2010a118 = 0;
      return uVar5;
    }
                    /* WARNING: Could not recover jumptable at 0x0c70dbfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)puRam2010a11c[2])(0x2010a120);
    return uVar5;
  }
  FUN_0ca4ef40(6,0,0x2cc7a154,0x2cc7b4b4,0x2cdd5c54,uVar5,uVar13,uVar14,uVar8,uVar12,uVar2,uVar10,
               uVar9);
  FUN_0c70d828();
  if (iRam2010a1c8 != 0) {
    func_0x0c596b38();
    iRam2010a1c8 = 0;
  }
  func_0x0c595e00(0x2010a120,0,0x80);
  func_0x0c595e00(0x2010a1a0,0,0x20);
  pcVar6 = *(char **)(pcVar7 + 0x1c);
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
    if (*(int *)(pcVar7 + 0x14) == 0) goto LAB_0c70dc98;
    func_0x0c596958(0x2010a1a0,*(int *)(pcVar7 + 0x14),0x20);
  }
  else {
    func_0x0c596958(0x2010a1a0,pcVar6,0x20);
  }
  if (*(int *)(pcVar7 + 0x14) != 0) {
    uVar5 = func_0x0c5975d8();
    if (uVar5 < 0x81) {
      uVar8 = *(undefined4 *)(pcVar7 + 0x14);
      uVar2 = func_0x0c5975d8(uVar8);
      func_0x0c596958(0x2010a120,uVar8,uVar2);
    }
    else {
      func_0x0c596958(0x2010a120,*(undefined4 *)(pcVar7 + 0x14),0x80);
    }
  }
LAB_0c70dc98:
  uRam2010a19f = 0;
  iRam2010a1c0 = FUN_0c70e8a4();
  iRam2010a1c8 = func_0x0c596660(1000);
  if (iRam2010a1c8 != 0) {
    cRam2010a1c4 = pcVar7[0x35];
    iVar11 = FUN_0c54c764(0x2cc7a1b4,0);
    if ((iVar11 == 1) && (iRam2010a1c0 == 0)) {
      FUN_0c70e610();
    }
    FUN_0c70e8b8(iRam2010a1c8,iRam2010a1c0);
    iVar11 = iRam2010a1c0;
    FUN_0ca4ef40(6,0,0x2cc7a1c8,0x2cc7b4b4,0x2cdd5c54,0x2010a1a0,0x2010a120,iRam2010a1c0);
    if (0 < iRam2010a1c0) {
      uVar5 = 0;
      do {
        FUN_0ca4ef40(6,0,0x2cc7a1f8,0x2cc7b4b4,0x2cdd5c54,uVar5,uVar5 * 100 + iRam2010a1c8,iVar11);
        uVar5 = uVar5 + 1 & 0xff;
      } while ((int)uVar5 < iRam2010a1c0);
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
      uVar5 = (uint)bRam2011939d;
    }
    else {
      uVar5 = 0;
    }
    return uVar5;
  }
  uVar5 = FUN_0ca4ef40(3,0,0x2cc7a190,0x2cc7b4b4,0x2cdd5c54);
  uRam2010a118 = 0;
  if (puRam2010a11c == (undefined4 *)0x0) {
    uRam2010a118 = 0;
    return uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x0c70de7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)puRam2010a11c[1])();
  return uVar5;
}


