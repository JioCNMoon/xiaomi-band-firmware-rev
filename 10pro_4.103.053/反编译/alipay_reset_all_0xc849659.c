// alipay_reset_all @ 0xc849659  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_reset_all(void)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  longlong lVar4;
  bool bVar5;
  ulonglong uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  uint uVar19;
  int iVar20;
  char cVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint in_fpscr;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int iStack_1ac;
  int iStack_1a4;
  undefined1 auStack_1a0 [24];
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  char cStack_137;
  undefined8 uStack_130;
  
  if (((*_LAB_0c849688 == 0) || (*_LAB_0c84968c == 0)) || (*_LAB_0c849690 == '\0')) {
    return;
  }
  *_LAB_0c849694 = 0;
  piVar7 = _DAT_0c848678;
  iVar17 = *(int *)(*_DAT_0c848678 + 8);
  if (iVar17 != 0) {
    uVar8 = func_0x0ca41974(_DAT_0c848630);
    func_0x0c5f97ec(iVar17,uVar8);
  }
  pfVar18 = _DAT_0c848638;
  if (*(int *)(*_DAT_0c848634 + 0x34) == 0) {
    func_0x0c596e18(auStack_1a0,0,0x70);
    func_0x0c596e18(_DAT_0c849474,0,0x24);
    iVar17 = func_0x0ca41974(_DAT_0c849484);
    iVar23 = *piVar7;
    if (iVar23 == 0) {
LAB_0c84943c:
      iVar23 = 0;
    }
    else {
      if ((iVar17 != 0) && (iVar25 = *(int *)(iVar23 + 0xc), iVar25 != 0)) {
        cVar21 = '\0';
LAB_0c84835c:
        iVar9 = func_0x0c597140(iVar23 + 0x4f8,iVar17);
        if (iVar9 != 0) {
          func_0x0c595c20(iVar25,iVar17);
        }
        func_0x0ca4ee20(iVar23 + 0x4f8,iVar17,0x3f);
        *(undefined1 *)(iVar23 + 0x537) = 0;
        if (cVar21 != '\0') {
          pfVar18 = _DAT_0c848638;
          goto LAB_0c848388;
        }
        iVar23 = *piVar7;
        if (iVar23 == 0) goto LAB_0c84943c;
      }
LAB_0c848eb6:
      iVar17 = *(int *)(iVar23 + 0x20);
      if (iVar17 != 0) {
        iVar25 = func_0x0c597140(iVar23 + 0x638,_DAT_0c848f30);
        if (iVar25 != 0) {
          func_0x0c595c20(iVar17,_DAT_0c849624);
        }
        func_0x0ca4ee20(iVar23 + 0x638,_DAT_0c848f30,0x3f);
        *(undefined1 *)(iVar23 + 0x677) = 0;
        iVar23 = *piVar7;
      }
    }
    func_0x0c5973b8(*(undefined4 *)(iVar23 + 0xa2c),_DAT_0c848f40,_DAT_0c848f30);
    iVar17 = *piVar7;
    if (*(int *)(iVar17 + 0xa28) != 0) {
      func_0x0c596cf0(*(int *)(iVar17 + 0xa28),1);
      iVar17 = *piVar7;
    }
    func_0x0c597290(*(undefined4 *)(iVar17 + 0xa2c),9,0);
    iVar17 = func_0x0ca41974(_DAT_0c848f48);
    iVar23 = *piVar7;
    if ((iVar23 != 0) && (iVar17 != 0)) {
      bVar5 = false;
      goto LAB_0c848506;
    }
LAB_0c84853c:
    func_0x0c5971e8(*(undefined4 *)(iVar23 + 0x38),0);
    iVar17 = *piVar7;
    if ((iVar17 != 0) && (iVar23 = *(int *)(iVar17 + 0x24), iVar23 != 0)) {
      iVar25 = func_0x0c597140(iVar17 + 0x678,_DAT_0c848660);
      if (iVar25 != 0) {
        func_0x0c595c20(iVar23,_DAT_0c849624);
      }
      func_0x0ca4ee20(iVar17 + 0x678,_DAT_0c848660,0x3f);
      *(undefined1 *)(iVar17 + 0x6b7) = 0;
      iVar17 = *piVar7;
    }
    func_0x0c595c20(*(undefined4 *)(iVar17 + 0xa3c),_DAT_0c848660);
    bVar5 = false;
  }
  else {
    func_0x0c595e30();
    *pfVar18 = fStack_188;
    pfVar18[1] = fStack_184;
    pfVar18[2] = fStack_180;
    pfVar18[3] = fStack_17c;
    pfVar18[4] = fStack_178;
    pfVar18[5] = fStack_174;
    pfVar18[6] = fStack_170;
    pfVar18[7] = fStack_16c;
    uVar8 = _DAT_0c84863c;
    pfVar18[8] = fStack_168;
    iVar17 = func_0x0ca41974(uVar8);
    iVar23 = *piVar7;
    if (iVar23 == 0) {
      if (cStack_137 == '\0') goto LAB_0c84943c;
    }
    else {
      if (iVar17 != 0) {
        iVar25 = *(int *)(iVar23 + 0xc);
        cVar21 = cStack_137;
        if (iVar25 != 0) goto LAB_0c84835c;
      }
      if (cStack_137 == '\0') goto LAB_0c848eb6;
    }
LAB_0c848388:
    iVar17 = (int)*(short *)((int)pfVar18 + 10);
    uVar8 = VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
    if (10 < iVar17) {
      iVar17 = 0xb;
    }
    uVar28 = func_0x0ca9d35c(uVar8);
    uVar6 = (ulonglong)uVar28 >> 0x20;
    uVar8 = (undefined4)uVar28;
    func_0x0c847348(0,2,_DAT_0c848640);
    func_0x0c5973b8(*(undefined4 *)(*piVar7 + 0xa2c),_DAT_0c848644,uVar8,(int)uVar6,uVar28);
    uVar8 = 0;
    uVar11 = extraout_r1;
    if (*(int *)(*piVar7 + 0xa28) != 0) {
      func_0x0c5964b8(*(int *)(*piVar7 + 0xa28),1);
      uVar8 = *(undefined4 *)(*piVar7 + 0xa28);
      uVar11 = extraout_r1_00;
    }
    lVar4 = (longlong)_DAT_0c848648 * (longlong)(iVar17 * 0x10e);
    uVar28 = func_0x0ca9d338(((int)(lVar4 >> 0x21) - (iVar17 * 0x10e >> 0x1f)) * 2,uVar11,(int)lVar4
                            );
    uVar28 = func_0x0ca9d40c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c848610,uRam0c848614)
    ;
    uVar28 = func_0x0ca9d660((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,_DAT_0c84864c);
    func_0x0ca9d0a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c848618,uRam0c84861c);
    func_0x0ca9d9fc();
    uVar28 = func_0x0ca9d35c();
    uVar28 = func_0x0ca9d09c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c848618,uRam0c84861c)
    ;
    func_0x0ca9d0a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c848618,uRam0c84861c);
    fVar10 = (float)func_0x0ca9d9fc();
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar10 < 0.0) {
      uVar28 = func_0x0ca9d35c();
      func_0x0ca9d0a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c848620,uRam0c848624);
      fVar10 = (float)func_0x0ca9d9fc();
    }
    uVar29 = func_0x0ca9d35c(fVar10);
    uVar11 = (undefined4)((ulonglong)uVar29 >> 0x20);
    uVar28 = func_0x0caa1728((int)uVar29,uVar11);
    uVar28 = func_0x0ca9d40c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,_DAT_0c848650);
    uVar28 = func_0x0ca9d0a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,_DAT_0c848654);
    func_0x0ca9d09c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,_DAT_0c848658);
    iVar17 = func_0x0ca9d96c();
    uVar28 = func_0x0caa69c0((int)uVar29,uVar11);
    uVar28 = func_0x0ca9d40c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,_DAT_0c848650);
    uVar28 = func_0x0ca9d0a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c848628,uRam0c84862c)
    ;
    func_0x0ca9d09c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,_DAT_0c848658);
    uVar11 = func_0x0ca9d96c();
    func_0x0c597290(uVar8,1,iVar17,uVar11);
    iVar23 = func_0x0c90820c();
    if (iVar23 != 0) {
      func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa28),3,-iVar17,uVar11);
    }
    func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa2c),9,0);
    iVar17 = func_0x0ca41974(_DAT_0c84865c);
    iVar23 = *piVar7;
    if ((iVar23 != 0) && (iVar17 != 0)) {
      bVar5 = true;
LAB_0c848506:
      iVar25 = *(int *)(iVar23 + 0x10);
      if (iVar25 != 0) {
        iVar9 = func_0x0c597140(iVar23 + 0x538,iVar17);
        if (iVar9 != 0) {
          func_0x0c595c20(iVar25,iVar17);
        }
        func_0x0ca4ee20(iVar23 + 0x538,iVar17,0x3f);
        *(undefined1 *)(iVar23 + 0x577) = 0;
        iVar23 = *piVar7;
      }
      if (!bVar5) goto LAB_0c84853c;
      pfVar18 = _DAT_0c8489e8;
    }
    iVar17 = *(short *)(pfVar18 + 1) * 0x10e;
    uVar8 = *(undefined4 *)(iVar23 + 0x38);
    if (iVar17 < -99) {
      uVar28 = func_0x0ca9d338((int)((longlong)_DAT_0c8489ec * (longlong)iVar17 >> 0x25) -
                               (iVar17 >> 0x1f));
      func_0x0ca9d0a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c8489c8,uRam0c8489cc);
      uVar11 = func_0x0ca9d96c();
      func_0x0c5971e8(uVar8,uVar11);
    }
    else {
      func_0x0c5971e8(uVar8);
    }
    iVar23 = (int)*(short *)(pfVar18 + 1);
    func_0x0c9081b0(&uStack_130);
    iVar17 = func_0x0c597140(&uStack_130,_DAT_0c8489f0);
    if (iVar17 == 0) {
      func_0x0c847348(1,2,_DAT_0c8489f4,iVar23);
    }
    else {
      func_0x0c847348(1,2,_DAT_0c849458,iVar23);
    }
    func_0x0c9081b0(&uStack_130);
    iVar17 = func_0x0c597140(&uStack_130,_DAT_0c8489f8);
    if (iVar17 == 0) {
      func_0x0c597700(*(undefined4 *)(*piVar7 + 0x24),0,0);
    }
    uVar8 = *(undefined4 *)(*piVar7 + 0xa3c);
    if (iVar23 < 0x28) {
      uVar11 = func_0x0ca41974(_DAT_0c849490);
      func_0x0c595c20(uVar8,uVar11);
    }
    else {
      if (iVar23 < 0x47) {
        uVar11 = _DAT_0c8489fc;
      }
      else {
        uVar11 = _DAT_0c848a00;
      }
      uVar11 = func_0x0ca41974(uVar11);
      func_0x0c595c20(uVar8,uVar11);
    }
    bVar5 = true;
  }
  iVar23 = *(int *)(*piVar7 + 0xa3c);
  iVar17 = func_0x0c597140(_DAT_0c848668,_DAT_0c848664);
  if (iVar23 != 0) {
    if (iVar17 == 0) {
      func_0x0c5964b8(iVar23);
    }
    else {
      func_0x0c596cf0(iVar23,1);
    }
  }
  func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa3c),5,0);
  iVar17 = *piVar7;
  if (*(int *)(iVar17 + 0xa40) == 0) {
    if (bVar5) goto LAB_0c8485cc;
LAB_0c8487b8:
    iVar23 = *(int *)(iVar17 + 0x2c);
    if (iVar23 != 0) {
      iVar25 = func_0x0c597140(iVar17 + 0x6f8,_DAT_0c848a04);
      if (iVar25 != 0) {
        func_0x0c595c20(iVar23,_DAT_0c849624);
      }
      func_0x0ca4ee20(iVar17 + 0x6f8,_DAT_0c848a04,0x3f);
      *(undefined1 *)(iVar17 + 0x737) = 0;
      iVar17 = *piVar7;
      if (iVar17 == 0) goto LAB_0c848816;
    }
    iVar23 = *(int *)(iVar17 + 0x18);
    if (iVar23 != 0) {
      iVar25 = func_0x0c597140(iVar17 + 0x5b8,_DAT_0c848a04);
      if (iVar25 != 0) {
        func_0x0c595c20(iVar23,_DAT_0c849624);
      }
      func_0x0ca4ee20(iVar17 + 0x5b8,_DAT_0c848a04,0x3f);
      *(undefined1 *)(iVar17 + 0x5f7) = 0;
    }
  }
  else if (bVar5) {
    func_0x0c5964b8();
LAB_0c8485cc:
    func_0x0c596e18(&uStack_130,0,0x20);
    iVar17 = func_0x0c597140(_DAT_0c848668,_DAT_0c848664);
    if ((iVar17 == 0) || (iVar17 = func_0x0c597140(_DAT_0c848668,_DAT_0c84866c), iVar17 == 0)) {
LAB_0c8485f2:
      pfVar18 = _DAT_0c848638;
      sVar3 = *(short *)((int)_DAT_0c848638 + 6);
      uVar8 = func_0x0ca41974(_DAT_0c848670);
      func_0x0ca46938(&uStack_130,0x20,_DAT_0c848674,(int)sVar3,uVar8);
    }
    else {
      iVar17 = func_0x0c597140(_DAT_0c849470,_DAT_0c84946c);
      pfVar18 = _DAT_0c849474;
      if (iVar17 == 0) goto LAB_0c8485f2;
      func_0x0ca46938(&uStack_130,0x20,_DAT_0c849478,(int)*(short *)((int)_DAT_0c849474 + 6));
    }
    iVar17 = *piVar7;
    if ((iVar17 != 0) && (iVar23 = *(int *)(iVar17 + 0x2c), iVar23 != 0)) {
      iVar25 = func_0x0c597140(iVar17 + 0x6f8,&uStack_130);
      if (iVar25 != 0) {
        func_0x0c595c20(iVar23,&uStack_130);
      }
      func_0x0ca4ee20(iVar17 + 0x6f8,&uStack_130,0x3f);
      *(undefined1 *)(iVar17 + 0x737) = 0;
    }
    uVar14 = (uint)*(ushort *)(pfVar18 + 2);
    if (uVar14 - 0x17 < 0x2d) {
      uVar8 = _DAT_0c849488;
    }
    else if (uVar14 - 0x44 < 0x2d) {
      uVar8 = _DAT_0c849498;
    }
    else if (uVar14 - 0x71 < 0x2d) {
      uVar8 = _DAT_0c84947c;
    }
    else if (uVar14 - 0x9e < 0x2d) {
      uVar8 = _DAT_0c849630;
    }
    else if (uVar14 - 0xcb < 0x2d) {
      uVar8 = _DAT_0c849634;
    }
    else if (uVar14 - 0xf8 < 0x2d) {
      uVar8 = _DAT_0c84962c;
    }
    else {
      uVar8 = _DAT_0c8489e0;
      if (uVar14 - 0x125 < 0x2d) {
        uVar8 = _DAT_0c8489e4;
      }
    }
    iVar17 = func_0x0ca41974(uVar8);
    iVar23 = *piVar7;
    if (((iVar23 != 0) && (iVar17 != 0)) && (iVar25 = *(int *)(iVar23 + 0x18), iVar25 != 0)) {
      iVar9 = func_0x0c597140(iVar23 + 0x5b8,iVar17);
      if (iVar9 != 0) {
        func_0x0c595c20(iVar25,iVar17);
      }
      func_0x0ca4ee20(iVar23 + 0x5b8,iVar17,0x3f);
      *(undefined1 *)(iVar23 + 0x5f7) = 0;
    }
    uVar14 = (uint)*(ushort *)(pfVar18 + 2);
    if (uVar14 - 1 < 0x16) {
      iVar17 = 0;
    }
    else if (uVar14 - 0x17 < 0x2d) {
      iVar17 = 1;
    }
    else if (uVar14 - 0x44 < 0x2d) {
      iVar17 = 2;
    }
    else if (uVar14 - 0x71 < 0x2d) {
      iVar17 = 3;
    }
    else if (uVar14 - 0x9e < 0x2d) {
      iVar17 = 4;
    }
    else if (uVar14 - 0xcb < 0x2d) {
      iVar17 = 5;
    }
    else if (uVar14 - 0xf8 < 0x2d) {
      iVar17 = 6;
    }
    else if (uVar14 - 0x125 < 0x2d) {
      iVar17 = 7;
    }
    else {
      if (0x16 < uVar14 - 0x152) goto LAB_0c848816;
      iVar17 = 8;
    }
    func_0x0c596838(*(undefined4 *)(*piVar7 + 0xa40),
                    (*(ushort *)(_DAT_0c849480 + iVar17 * 0xc + 8) + 0xb4) * 10,0);
  }
  else {
    func_0x0c596cf0(*(int *)(iVar17 + 0xa40),1);
    iVar17 = *piVar7;
    if (iVar17 != 0) goto LAB_0c8487b8;
  }
LAB_0c848816:
  iVar17 = func_0x0ca41974(_DAT_0c848a08);
  iVar23 = *piVar7;
  if (((iVar23 != 0) && (iVar17 != 0)) && (iVar25 = *(int *)(iVar23 + 0x14), iVar25 != 0)) {
    iVar9 = func_0x0c597140(iVar23 + 0x578,iVar17);
    if (iVar9 != 0) {
      func_0x0c595c20(iVar25,iVar17);
    }
    func_0x0ca4ee20(iVar23 + 0x578,iVar17,0x3f);
    *(undefined1 *)(iVar23 + 0x5b7) = 0;
    iVar23 = *piVar7;
  }
  iVar17 = *(int *)(iVar23 + 0xa4c);
  uVar28 = func_0x0c597140(_DAT_0c848a10,_DAT_0c848a0c);
  uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
  if (iVar17 == 0) {
LAB_0c848872:
    iVar17 = *(int *)(*piVar7 + 0xa48);
    if (iVar17 != 0) goto LAB_0c848880;
LAB_0c848ea2:
    if (!bVar5) goto LAB_0c848d1c;
  }
  else {
    if ((int)uVar28 == 0) {
      func_0x0c5964b8(iVar17);
      uVar8 = extraout_r1_01;
      goto LAB_0c848872;
    }
    func_0x0c596cf0(iVar17,1);
    iVar17 = *(int *)(*piVar7 + 0xa48);
    uVar8 = extraout_r1_03;
    if (iVar17 == 0) goto LAB_0c848ea2;
LAB_0c848880:
    if (!bVar5) {
      func_0x0c596cf0(iVar17,1);
LAB_0c848d1c:
      func_0x0c846c30(uRam0c848d14);
      iVar17 = *piVar7;
      if ((iVar17 != 0) && (iVar23 = *(int *)(iVar17 + 0x28), iVar23 != 0)) {
        iVar25 = func_0x0c597140(iVar17 + 0x6b8,_DAT_0c848f30);
        if (iVar25 != 0) {
          func_0x0c595c20(iVar23,_DAT_0c849624);
        }
        func_0x0ca4ee20(iVar17 + 0x6b8,_DAT_0c848f30,0x3f);
        *(undefined1 *)(iVar17 + 0x6f7) = 0;
        iVar17 = *piVar7;
      }
      func_0x0c5963e8(*(undefined4 *)(iVar17 + 0xa48),_DAT_0c848f34);
      iVar17 = func_0x0ca41974(_DAT_0c848f38);
      iVar23 = *piVar7;
      if (iVar23 == 0) {
LAB_0c84961e:
        iVar23 = 0;
      }
      else {
        if ((iVar17 != 0) && (iVar25 = *(int *)(iVar23 + 0x1c), iVar25 != 0)) {
          iVar9 = func_0x0c597140(iVar23 + 0x5f8,iVar17);
          if (iVar9 != 0) {
            func_0x0c595c20(iVar25,iVar17);
          }
          func_0x0ca4ee20(iVar23 + 0x5f8,iVar17,0x3f);
          *(undefined1 *)(iVar23 + 0x637) = 0;
          iVar23 = *piVar7;
          if (iVar23 == 0) goto LAB_0c84961e;
        }
        iVar17 = *(int *)(iVar23 + 0x30);
        if (iVar17 != 0) {
          iVar25 = func_0x0c597140(iVar23 + 0x738,_DAT_0c848f3c);
          if (iVar25 != 0) {
            func_0x0c595c20(iVar17,_DAT_0c849628);
          }
          func_0x0ca4ee20(iVar23 + 0x738,_DAT_0c848f3c,0x3f);
          *(undefined1 *)(iVar23 + 0x777) = 0;
          iVar23 = *piVar7;
        }
      }
      func_0x0c5973b8(*(undefined4 *)(iVar23 + 0xa58),_DAT_0c848f40,_DAT_0c848f3c);
      func_0x0c5973b8(*(undefined4 *)(*piVar7 + 0xa5c),_DAT_0c848f40,_DAT_0c848f3c);
      func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa58),1,0xba,0x56);
      func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa5c),1,0x104,0x56);
      func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa54),1,0x2f,8);
      iVar17 = func_0x0c90820c();
      goto joined_r0x0c848b20;
    }
    func_0x0c5964b8();
    uVar8 = extraout_r1_02;
  }
  pfVar18 = _DAT_0c8489e8;
  iVar23 = (int)(short)(int)(*_DAT_0c8489e8 / fRam0c848a14);
  iVar17 = 0x42a;
  if (iVar23 < 0x42b) {
    iVar17 = iVar23;
  }
  if (iVar17 < 0x3c0) {
    iVar17 = 0x3c0;
  }
  iVar25 = (int)(short)((short)iVar17 + -0x3c0);
  lVar4 = (ulonglong)_DAT_0c848a18 * (ulonglong)(iVar25 * 0x87 & 0x7fffffff);
  uVar28 = func_0x0ca9d338((uint)((ulonglong)lVar4 >> 0x24) << 1,uVar8,iVar25 * 9,(int)lVar4);
  uVar28 = func_0x0ca9d40c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c8489d0,uRam0c8489d4);
  uVar28 = func_0x0ca9d660((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,_DAT_0c848a1c);
  func_0x0ca9d0a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uRam0c8489d8,uRam0c8489dc);
  uVar8 = func_0x0ca9d9fc();
  func_0x0c846c30(uVar8);
  func_0x0c847348(2,2,_DAT_0c848a20,iVar17);
  if (iVar23 < 0x3f5) {
    uVar11 = *(undefined4 *)(*piVar7 + 0xa48);
    uVar8 = _DAT_0c84948c;
  }
  else {
    uVar11 = *(undefined4 *)(*piVar7 + 0xa48);
    if (iVar23 == 0x3f5) {
      uVar8 = _DAT_0c849494;
    }
    else {
      uVar8 = _DAT_0c848a24;
    }
  }
  func_0x0c5963e8(uVar11,uVar8);
  bVar1 = *(byte *)(pfVar18 + 3);
  uVar14 = (uint)bVar1;
  uVar19 = (uint)*(byte *)((int)pfVar18 + 0xd);
  bVar2 = *(byte *)((int)pfVar18 + 0xe);
  uVar22 = (uint)bVar2;
  uVar24 = (uint)*(byte *)((int)pfVar18 + 0xf);
  uStack_130 = func_0x0ca4fa14(0);
  iVar17 = func_0x0ca52f6c(&uStack_130);
  iVar23 = (short)(ushort)bVar1 * 0x3c + uVar19;
  iVar25 = (short)(ushort)bVar2 * 0x3c + uVar24;
  uVar26 = *(int *)(iVar17 + 4) + *(int *)(iVar17 + 8) * 0x3c;
  if (((int)uVar26 < iVar23) || (iVar25 <= (int)uVar26)) {
    iVar9 = func_0x0ca41974(_DAT_0c848d0c);
    iVar15 = *piVar7;
    if ((iVar15 != 0) && ((iVar9 != 0 && (iVar13 = *(int *)(iVar15 + 0x1c), iVar13 != 0)))) {
      iVar12 = func_0x0c597140();
      if (iVar12 != 0) {
        func_0x0c595c20(iVar13);
      }
      func_0x0ca4ee20(iVar15 + 0x5f8,iVar9,0x3f);
      *(undefined1 *)(iVar15 + 0x637) = 0;
    }
    func_0x0c847348(4,2,_DAT_0c848d10,uVar14,uVar19);
  }
  else {
    iVar9 = func_0x0ca41974(_DAT_0c848a28);
    iVar15 = *piVar7;
    if (((iVar15 != 0) && (iVar9 != 0)) && (iVar13 = *(int *)(iVar15 + 0x1c), iVar13 != 0)) {
      iVar12 = func_0x0c597140();
      if (iVar12 != 0) {
        func_0x0c595c20(iVar13);
      }
      func_0x0ca4ee20(iVar15 + 0x5f8,iVar9,0x3f);
      *(undefined1 *)(iVar15 + 0x637) = 0;
    }
    func_0x0c847348(4,2,_DAT_0c848a2c,uVar22,uVar24);
  }
  func_0x0c597700(*(undefined4 *)(*piVar7 + 0x30),0);
  func_0x0c5973b8(*(undefined4 *)(*piVar7 + 0xa58),_DAT_0c848d10,uVar14,uVar19);
  func_0x0c5973b8(*(undefined4 *)(*piVar7 + 0xa5c),_DAT_0c848d10,uVar22,uVar24);
  func_0x0c597700(*(undefined4 *)(*piVar7 + 0xa58),0);
  func_0x0c597700(*(undefined4 *)(*piVar7 + 0xa5c),0);
  func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa58),1,0xaf,0x56);
  func_0x0c596ac8(*(undefined4 *)(*piVar7 + 0xa5c),*(undefined4 *)(*piVar7 + 0xa58),0x14,0x19,0);
  uVar16 = *(uint *)(iVar17 + 8);
  if ((int)uVar16 < (int)uVar14) {
LAB_0c848b08:
    func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa54),1,7,0x3b);
  }
  else {
    if (uVar14 == uVar16) {
      if (((*(int *)(iVar17 + 4) < (int)uVar19) || (uVar22 < uVar14)) ||
         ((uVar22 == uVar14 && ((int)uVar24 < *(int *)(iVar17 + 4))))) goto LAB_0c848b08;
    }
    else if (((int)uVar22 < (int)uVar16) ||
            ((uVar22 == uVar16 && ((int)uVar24 < *(int *)(iVar17 + 4))))) {
      func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa54),1,0x5a,0x3b);
      goto LAB_0c848b1a;
    }
    if (iVar23 == iVar25) {
      func_0x0ca4ef40(3,0,_DAT_0c849640,_DAT_0c84963c,_DAT_0c849638,iVar25,iVar23);
      iVar23 = -8;
      iVar17 = -8;
    }
    else {
      fVar27 = (float)VectorSignedToFloat((uVar26 & 0xffff) - iVar23,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (float)VectorSignedToFloat(iVar25 - iVar23,(byte)(in_fpscr >> 0x16) & 3);
      iVar17 = (int)((fVar27 * fRam0c848f4c) / fVar10 + 21.0);
      if (iVar17 == 0x15) {
        iVar23 = 0x32;
        iVar17 = 0xd;
      }
      else if (iVar17 == 0x5b) {
        iVar23 = 0x32;
        iVar17 = 0x53;
      }
      else if (iVar17 == 0x16) {
        iVar23 = 0x2c;
        iVar17 = 0xf;
      }
      else {
        fVar10 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
        if (fVar10 < 23.0) {
LAB_0c849114:
          iVar23 = -8;
          iVar17 = iVar17 + -8;
        }
        else {
          if (fVar10 < 25.0) {
            fVar10 = 23.0;
            iVar23 = 1;
          }
          else if (fVar10 < 27.0) {
            fVar10 = 25.0;
            iVar23 = 2;
          }
          else if (fVar10 < 31.0) {
            fVar10 = 27.0;
            iVar23 = 3;
          }
          else if (fVar10 < fRam0c848f50) {
            fVar10 = 31.0;
            iVar23 = 4;
          }
          else if (fVar10 < fRam0c848f54) {
            iVar23 = 5;
            fVar10 = fRam0c849654;
          }
          else if (fVar10 < fRam0c848f58) {
            iVar23 = 6;
            fVar10 = fRam0c849650;
          }
          else if (fVar10 < fRam0c848f5c) {
            iVar23 = 7;
            fVar10 = fRam0c848f58;
          }
          else if (fVar10 < fRam0c848f60) {
            iVar23 = 8;
            fVar10 = fRam0c848f5c;
          }
          else if (fVar10 < fRam0c848f64) {
            iVar23 = 9;
            fVar10 = fRam0c848f60;
          }
          else if (fVar10 < fRam0c848f68) {
            iVar23 = 10;
            fVar10 = fRam0c848f64;
          }
          else if (fVar10 < fRam0c848f6c) {
            iVar23 = 0xb;
            fVar10 = fRam0c848f68;
          }
          else if (fVar10 < fRam0c848f70) {
            iVar23 = 0xc;
            fVar10 = fRam0c848f6c;
          }
          else if (fVar10 < fRam0c848f74) {
            iVar23 = 0xd;
            fVar10 = fRam0c848f70;
          }
          else if (fVar10 < fRam0c848f78) {
            iVar23 = 0xe;
            fVar10 = fRam0c848f74;
          }
          else if (fVar10 < fRam0c848f7c) {
            iVar23 = 0xf;
            fVar10 = fRam0c84964c;
          }
          else if (fVar10 < fRam0c848f80) {
            iVar23 = 0x10;
            fVar10 = fRam0c849648;
          }
          else {
            if (fRam0c848f84 <= fVar10) goto LAB_0c849114;
            iVar23 = 0x11;
            fVar10 = fRam0c848f80;
          }
          iVar17 = (int)fVar10 + -8;
          iVar23 = (int)*(float *)(_DAT_0c849644 + iVar23 * 8 + 4) + -8;
        }
      }
    }
    func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa54),1,iVar17,iVar23);
  }
LAB_0c848b1a:
  iVar17 = func_0x0c90820c();
joined_r0x0c848b20:
  if (iVar17 != 0) {
    func_0x0c597290(*(undefined4 *)(*piVar7 + 0x1c),3,0xffffffe8,0x12);
    func_0x0c597290(*(undefined4 *)(*piVar7 + 0x30),3,0xffffffdc,0x4b);
    func_0x0c597290(*(undefined4 *)(*piVar7 + 0x44),3,0xffffff44,0xb);
    func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa58),3,_DAT_0c848f44,0x56);
    func_0x0c597290(*(undefined4 *)(*piVar7 + 0xa5c),3,0xffffff46,0x56);
  }
  iVar17 = *piVar7;
  if (iVar17 != 0) {
    iVar23 = 0;
    iStack_1a4 = 0x2a0;
    while( true ) {
      iVar9 = *(int *)(iVar17 + iVar23 * 4 + 0xc);
      iVar25 = iVar17;
      if (iVar9 != 0) {
        iVar15 = iVar23 * 0x40 + 0x4f8;
        iVar13 = iVar17 + iVar15;
        if (*(char *)(iVar17 + iVar15) != '\0') {
          iVar25 = func_0x0c596100(iVar9,0,0x5a);
          uStack_130._0_4_ = iVar25;
          uVar8 = func_0x0c596100(iVar9,0,0x5b);
          uStack_130._0_4_ = uVar8;
          if (*(char *)(iVar17 + iVar15) == '\0') {
            iStack_1ac = 0;
          }
          else if (iVar25 == 0) {
            iStack_1ac = 0;
          }
          else {
            uVar11 = func_0x0c5975d8(iVar13);
            iStack_1ac = func_0x0c596ea0(iVar13,uVar11,iVar25,uVar8);
          }
          iVar25 = iVar23 * 0x40 + 0x778;
          iVar12 = iVar17 + iVar25;
          iVar15 = func_0x0c596de8(iVar9);
          iVar20 = iVar17 + iVar23;
          *(bool *)(iVar20 + 0xa02) = iVar15 < iStack_1ac;
          if (iVar15 < iStack_1ac) {
            iVar25 = *piVar7;
            if ((*(char *)(iVar20 + 0x9f8) == '\0') && (*(char *)(iVar25 + 0xa0c) == '\0')) {
              iVar25 = func_0x0c597140(iVar12,iVar13);
              if (iVar25 != 0) {
                iVar25 = iVar17 + iStack_1a4 + -600;
                func_0x0ca4ee20(iVar12,iVar13,0x3f);
                *(undefined1 *)(iVar12 + 0x3f) = 0;
                func_0x0c595d30(iVar25);
                iVar17 = iVar17 + iVar23 * 0x78;
                *(undefined4 *)(iVar17 + 0x58) = _DAT_0c84945c;
                *(undefined2 *)(iVar17 + 0x90) = 1;
                func_0x0c597090(iVar9,iVar25,0);
                func_0x0c596ca0(iVar9,3);
                func_0x0c595c20(iVar9,iVar13);
                *(undefined1 *)(iVar20 + 0x9f8) = 1;
                func_0x0ca4ef40(6,0,_DAT_0c849468,_DAT_0c849464,_DAT_0c849460,iVar23,1,iVar13,
                                iStack_1ac,iVar15);
              }
              iVar25 = *piVar7;
            }
          }
          else {
            *(undefined1 *)(iVar17 + iVar25) = 0;
            if (*(char *)(iVar20 + 0x9f8) != '\0') {
              func_0x0c5966b0(iVar9,0);
              *(undefined1 *)(iVar20 + 0x9f8) = 0;
              func_0x0c595c20(iVar9,iVar13);
            }
            func_0x0c596ca0(iVar9,1);
            iVar25 = *piVar7;
          }
        }
      }
      iVar17 = *(int *)(iVar25 + (iVar23 + 8) * 4);
      if (iVar17 != 0) {
        iVar9 = iVar23 * 0x40 + 0x638;
        iVar15 = iVar25 + iVar9;
        if (*(char *)(iVar25 + iVar9) != '\0') {
          iVar13 = func_0x0c596100(iVar17,0,0x5a);
          uStack_130._0_4_ = iVar13;
          uVar8 = func_0x0c596100(iVar17,0,0x5b);
          uStack_130._0_4_ = uVar8;
          if (*(char *)(iVar25 + iVar9) == '\0') {
            iStack_1ac = 0;
          }
          else if (iVar13 == 0) {
            iStack_1ac = 0;
          }
          else {
            uVar11 = func_0x0c5975d8(iVar15);
            iStack_1ac = func_0x0c596ea0(iVar15,uVar11,iVar13,uVar8);
          }
          iVar12 = iVar23 * 0x40 + 0x8b8;
          iVar13 = iVar25 + iVar12;
          iVar9 = func_0x0c596de8(iVar17);
          iVar20 = iVar25 + iVar23;
          *(bool *)(iVar20 + 0xa07) = iVar9 < iStack_1ac;
          if (iVar9 < iStack_1ac) {
            uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130);
            if ((*(char *)(iVar20 + 0x9fd) == '\0') &&
               (uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130),
               *(char *)(*piVar7 + 0xa0c) == '\0')) {
              iVar12 = func_0x0c597140(iVar13,iVar15);
              if (iVar12 != 0) {
                func_0x0ca4ee20(iVar13,iVar15,0x3f);
                *(undefined1 *)(iVar13 + 0x3f) = 0;
                func_0x0c595d30(iVar25 + iStack_1a4);
                iVar13 = iVar25 + iVar23 * 0x78;
                *(undefined4 *)(iVar13 + 0x2b0) = _DAT_0c84945c;
                *(undefined2 *)(iVar13 + 0x2e8) = 1;
                func_0x0c597090(iVar17,iVar25 + iStack_1a4,0);
                func_0x0c596ca0(iVar17,3);
                func_0x0c595c20(iVar17,iVar15);
                *(undefined1 *)(iVar20 + 0x9fd) = 1;
                func_0x0ca4ef40(6,0,_DAT_0c849468,_DAT_0c849464,_DAT_0c849460,iVar23,2,iVar15,
                                iStack_1ac,iVar9);
              }
            }
          }
          else {
            *(undefined1 *)(iVar25 + iVar12) = 0;
            if (*(char *)(iVar20 + 0x9fd) != '\0') {
              func_0x0c5966b0(iVar17,0);
              *(undefined1 *)(iVar20 + 0x9fd) = 0;
              func_0x0c595c20(iVar17,iVar15);
            }
            func_0x0c596ca0(iVar17,1);
          }
        }
      }
      iVar23 = iVar23 + 1;
      iStack_1a4 = iStack_1a4 + 0x78;
      if (iVar23 == 5) break;
      iVar17 = *piVar7;
    }
  }
  return;
}


