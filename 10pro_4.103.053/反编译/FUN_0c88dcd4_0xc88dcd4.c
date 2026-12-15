// FUN_0c88dcd4 @ 0xc88dcd4  (thumb)

void FUN_0c88dcd4(undefined4 param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  uint uStack_114;
  undefined1 auStack_10c [4];
  uint uStack_108;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  uint auStack_ec [4];
  undefined4 uStack_dc;
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  undefined4 uStack_bc;
  undefined1 uStack_b0;
  byte bStack_af;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  int iStack_5c;
  undefined1 uStack_58;
  undefined1 uVar3;
  
  iVar4 = func_0x0c5971f8();
  uVar5 = func_0x0c596218(param_1);
  func_0x0c595ce0(0x2cdfa0b4,param_1);
  if (*(char *)(iVar4 + 0x88) != '\0') {
    *(undefined1 *)(iVar4 + 0x88) = 0;
    iVar14 = func_0x0c5965c0(iVar4);
    if (iVar14 << 0x1f < 0) {
      uStack_114 = 0xff;
      *(undefined4 *)(iVar4 + 0x68) = 0x43800000;
      *(undefined4 *)(iVar4 + 0x6c) = 0x43800000;
      *(undefined4 *)(iVar4 + 0x70) = 0x437f0000;
      goto LAB_0c88dd30;
    }
  }
  fVar13 = *(float *)(iVar4 + 0x70);
  if (((fVar13 <= 2.0) && (*(float *)(iVar4 + 0x68) <= 0.0)) && (*(float *)(iVar4 + 0x6c) <= 0.0)) {
    return;
  }
  uStack_114 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xff;
LAB_0c88dd30:
  iVar10 = *(int *)(iVar4 + 0x1c);
  iVar9 = *(int *)(iVar4 + 0x20);
  iVar12 = (*(int *)(iVar4 + 0x24) - iVar10) + 1;
  iVar11 = (*(int *)(iVar4 + 0x28) - iVar9) + 1;
  iVar14 = iVar11;
  if (iVar12 <= iVar11) {
    iVar14 = iVar12;
  }
  uVar6 = func_0x0c596100(iVar4,0x20000,1);
  auStack_ec[0] = uVar6;
  func_0x0c596100(iVar4,0x20000,0x1c);
  uVar7 = func_0x0c596c18(iVar4,0x20000);
  auStack_ec[0] = uVar7;
  func_0x0c596100(iVar4,0x20000,0x31);
  auStack_ec[0] = func_0x0c596c18(iVar4,0x20000);
  auStack_10c[2] = (undefined1)(uVar7 >> 0x10);
  uStack_108 = auStack_ec[0] & 0xffffff;
  if (((int)uVar6 < 1) || (auStack_10c._0_2_ = (undefined2)uVar7, iVar14 <= (int)uVar6)) {
    auStack_10c._0_2_ = 0xffff;
    auStack_10c[2] = 0xff;
    uVar6 = (iVar14 * 0x1a + 0x18) / 0x30;
  }
  uVar7 = FUN_0c88dc28(iVar4,uVar5,auStack_10c._0_3_);
  uVar8 = FUN_0c88dc28(iVar4,uVar5,uStack_108);
  uVar2 = (undefined1)uStack_114;
  uVar3 = (undefined1)((uint)uVar8 >> 0x10);
  if (*(char *)(iVar4 + 0x89) == '\0') {
    fVar13 = *(float *)(iVar4 + 0x6c);
    if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) {
      func_0x0c597368(auStack_ec);
      iStack_5c = (int)((fVar13 * (float)(longlong)((int)(iVar14 - uVar6) / 2) + 128.0) * 0.00390625
                       );
      uStack_cc = (float)((uint)uStack_cc & 0xffffff00);
      fStack_d0 = 4.59163e-41;
      if (iStack_5c < 1) {
        iStack_5c = 1;
      }
      iStack_fc = *(int *)(iVar4 + 0x1c) + (iVar12 - iVar14) / 2;
      iStack_f4 = iStack_fc + iVar14 + -1;
      iStack_f8 = *(int *)(iVar4 + 0x20) + (iVar11 - iVar14) / 2;
      iStack_f0 = iVar14 + iStack_f8 + -1;
      uStack_dc = uVar5;
      uStack_60 = (short)uVar8;
      uStack_5e = uVar3;
      uStack_58 = uVar2;
      func_0x0c595d90(uVar5,auStack_ec,&iStack_fc);
    }
    fVar13 = *(float *)(iVar4 + 0x68);
    if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) {
      uVar6 = (int)((fVar13 * (float)(longlong)(int)uVar6 + 128.0) * 0.00390625) + 1U & 0xfffffffe;
      if ((int)uVar6 < 2) {
        uVar6 = 2;
      }
      func_0x0c597368(auStack_ec);
      uStack_cc = (float)(uStack_114 | (uVar7 & 0xff) << 8 | ((uVar7 << 0x10) >> 0x18) << 0x10 |
                         (uVar7 & 0xff0000) << 8);
      fStack_d0 = 4.59163e-41;
      iStack_fc = *(int *)(iVar4 + 0x1c) + (int)(iVar12 - uVar6) / 2;
      iStack_f8 = *(int *)(iVar4 + 0x20) + (int)(iVar11 - uVar6) / 2;
      iStack_f4 = iStack_fc + uVar6 + -1;
      iStack_f0 = uVar6 + iStack_f8 + -1;
      uStack_dc = uVar5;
      func_0x0c595d90(uVar5,auStack_ec,&iStack_fc);
    }
  }
  else {
    fVar13 = *(float *)(iVar4 + 0x6c);
    if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) {
      iVar14 = (int)((fVar13 * (float)(longlong)iVar14 + 128.0) * 0.00390625);
      if (iVar14 < 1) {
        iVar14 = 1;
      }
      func_0x0c597368(auStack_ec);
      fStack_d0 = 4.59163e-41;
      uStack_cc = (float)CONCAT13(uVar3,CONCAT21((short)uVar8,uVar2));
      iStack_fc = *(int *)(iVar4 + 0x1c) + (iVar12 - iVar14) / 2;
      iStack_f4 = iStack_fc + iVar14 + -1;
      iStack_f8 = *(int *)(iVar4 + 0x20) + (iVar11 - iVar14) / 2;
      iStack_f0 = iVar14 + iStack_f8 + -1;
      uStack_dc = uVar5;
      func_0x0c595d90(uVar5,auStack_ec,&iStack_fc);
    }
    fVar13 = *(float *)(iVar4 + 0x68);
    if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) {
      iVar14 = (int)((fVar13 * 322.0 + 128.0) * 0.00390625);
      func_0x0c596468(auStack_ec);
      iStack_fc = CONCAT13(iStack_fc._3_1_,0xffffff);
      uStack_dc = uVar5;
      uVar8 = FUN_0c88dc28(iVar4,uVar5,iStack_fc);
      uStack_c0 = (undefined1)uVar8;
      uStack_bc = 4;
      bStack_af = bStack_af & 0xf3 | 0xc;
      uStack_bf = (undefined1)((uint)uVar8 >> 8);
      uStack_be = (undefined1)((uint)uVar8 >> 0x10);
      if (0 < iVar14) {
        iVar10 = iVar10 + iVar12 / 2;
        iVar12 = iVar10 + -9;
        iVar9 = iVar9 + iVar11 / 2;
        iVar11 = iVar9 + -1;
        fStack_d0 = (float)(longlong)iVar12;
        iVar4 = iVar14;
        if (0x6b < iVar14) {
          iVar4 = 0x6c;
        }
        uStack_cc = (float)(longlong)iVar11;
        uVar6 = iVar4 * 6 + 0x36U >> 2;
        fStack_c8 = (float)(longlong)(int)(iVar12 + uVar6 / 0x1b);
        fStack_c4 = (float)(longlong)(int)(iVar11 + (iVar4 * 9 + 0x36U) / 0x6c);
        uStack_b0 = uVar2;
        func_0x0c597588(uVar5,auStack_ec,uVar6 * 0x4bda12f7);
        if (0x6c < iVar14) {
          iVar10 = iVar10 + -3;
          iVar9 = iVar9 + 8;
          fStack_d0 = (float)(longlong)iVar10;
          uStack_cc = (float)(longlong)iVar9;
          iVar4 = (iVar14 + -0x6c) * -0x11 + 0x6b;
          lVar1 = (longlong)iVar4 * 0x4c8f8d29;
          fStack_c8 = (float)(longlong)(int)(iVar10 + ((iVar14 + -0x6c) * 0xd + 0x6bU) / 0xd6);
          fStack_c4 = (float)(longlong)(iVar4 / 0xd6 + iVar9);
          func_0x0c597588(uVar5,auStack_ec,(int)((ulonglong)lVar1 >> 0x20),(int)lVar1);
        }
      }
    }
  }
  return;
}


