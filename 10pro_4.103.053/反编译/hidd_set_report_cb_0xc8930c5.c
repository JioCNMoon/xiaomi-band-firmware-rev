// hidd_set_report_cb @ 0xc8930c5  (thumb)

/* WARNING: Possible PIC construction at 0x0c8927c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c89325c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8927cc) */
/* WARNING: Removing unreachable block (ram,0x0c893260) */
/* WARNING: Removing unreachable block (ram,0x0c893280) */
/* WARNING: Removing unreachable block (ram,0x0c8927d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidd_set_report_cb(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r4;
  int iVar12;
  uint unaff_r5;
  int iVar13;
  int unaff_r6;
  undefined1 *puVar14;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int unaff_r11;
  undefined1 *puVar18;
  undefined4 unaff_lr;
  bool bVar19;
  uint uVar20;
  uint in_fpscr;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 unaff_d8;
  undefined1 auStack_30 [28];
  
  puVar18 = auStack_30;
  puVar14 = auStack_30;
  iVar3 = func_0x0c597408();
  if (*(int *)(iVar3 + 0xb0) == 0) {
    return;
  }
  iVar4 = func_0x0c596998(param_1);
  if (iVar4 == 0x46) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    return;
  }
  iVar8 = *(int *)(iVar3 + 0xb0);
  if (*(char *)(iVar8 + 0x140) != '\0') {
    return;
  }
  if (iVar4 == 0x42) {
    iVar4 = func_0x0c596908(param_1);
    if (iVar4 == 0) {
      return;
    }
    func_0x0c89054c(iVar3);
    iVar4 = *(int *)(iVar4 + 0x54);
    if (iVar4 < 0) {
      iVar4 = (iVar4 + -1) - (iVar4 + -1 >> 0x1f);
    }
    else {
      if (iVar4 == 0) {
        return;
      }
      iVar4 = iVar4 + 1;
    }
    if (*(char *)(iVar3 + 0x94) == '\x01') {
      iVar8 = func_0x0c596fa0(*(undefined4 *)(*(int *)(iVar3 + 0xb0) + 0xe0));
    }
    else {
      iVar8 = func_0x0c596de8();
    }
    if (iVar8 < 1) {
      return;
    }
    iVar8 = func_0x0c890ee8(iVar3);
    if (iVar8 < 1) {
      return;
    }
    iVar8 = ((iVar4 >> 1) * _DAT_0c89331c) / iVar8;
    if (iVar8 == 0) {
      return;
    }
    iVar4 = *(int *)(iVar3 + 0xb0);
    *(byte *)(iVar3 + 0xae) = *(byte *)(iVar3 + 0xae) | 8;
    if (*(char *)(iVar4 + 0x114) == '\0') {
LAB_0c8931f6:
      iVar15 = *(int *)(iVar4 + 0x110);
    }
    else {
      iVar15 = *(int *)(iVar4 + 0x110);
      if (0 < iVar15 != 0 < iVar8) {
        *(undefined1 *)(iVar4 + 0x114) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0xb0) + 0x110) = 0;
        iVar4 = *(int *)(iVar3 + 0xb0);
        goto LAB_0c8931f6;
      }
    }
    *(int *)(iVar4 + 0x110) = iVar8 + iVar15;
    iVar8 = *(int *)(iVar3 + 0xb0);
    iVar4 = *(int *)(iVar8 + 0x110);
    if (iVar4 + 0x7cU < 0xf9) {
      iVar4 = func_0x0c597818(*(undefined4 *)(iVar8 + 0xe0),_DAT_0c893318);
    }
    else {
      if (iVar4 < 1) {
        iVar15 = -1;
      }
      else {
        iVar15 = 1;
      }
      iVar11 = *(int *)(iVar3 + 0x84);
      *(undefined4 *)(iVar8 + 0x110) = 0;
      uVar5 = iVar15 + iVar11;
      uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      if (iVar4 < 1) {
        uVar6 = 0xffffff83;
      }
      else {
        uVar6 = 0x7d;
      }
      if (*(int *)(iVar3 + 0x90) <= (int)uVar5) {
        uVar5 = *(int *)(iVar3 + 0x90) - 1;
      }
      if (*(uint *)(iVar3 + 0x84) != uVar5) {
        unaff_r6 = 0;
        *(undefined1 *)(*(int *)(iVar3 + 0xb0) + 0x114) = 0;
        *(uint *)(iVar3 + 0x84) = uVar5;
        unaff_lr = 0xc893261;
        unaff_r4 = iVar3;
        unaff_r5 = uVar5;
        goto SUB_0c8921a0;
      }
      *(undefined1 *)(*(int *)(iVar3 + 0xb0) + 0x114) = 1;
      uVar22 = _DAT_0c893318;
      *(undefined4 *)(*(int *)(iVar3 + 0xb0) + 0x110) = uVar6;
      iVar4 = func_0x0c597818(*(undefined4 *)(*(int *)(iVar3 + 0xb0) + 0xe0),uVar22);
    }
    if (iVar4 != 0) {
      return;
    }
    iVar4 = *(int *)(iVar3 + 0xb0);
    if (*(char *)(iVar4 + 0x114) == '\0') {
      iVar8 = *(int *)(iVar4 + 0x110) << 1;
    }
    else if (*(int *)(iVar4 + 0x110) < 1) {
      iVar8 = -0xfa;
    }
    else {
      iVar8 = 0xfa;
    }
    iVar8 = *(int *)(iVar3 + 0x84) * 1000 + iVar8;
    if (iVar8 == *(int *)(iVar4 + 0x10c)) {
      return;
    }
    *(int *)(iVar4 + 0x10c) = iVar8;
  }
  else {
    if (iVar4 != 0x43) {
      return;
    }
    *(byte *)(iVar3 + 0xae) = *(byte *)(iVar3 + 0xae) & 0xf7;
    if (*(int *)(iVar8 + 0x110) == 0) {
      return;
    }
    *(undefined4 *)(iVar8 + 0x110) = 0;
    uVar6 = _DAT_0c893318;
    *(undefined1 *)(*(int *)(iVar3 + 0xb0) + 0x114) = 0;
    iVar4 = func_0x0c597818(*(undefined4 *)(*(int *)(iVar3 + 0xb0) + 0xe0),uVar6);
    if (iVar4 != 0) {
      return;
    }
    uVar5 = *(uint *)(iVar3 + 0x84);
    if (*(int *)(*(int *)(iVar3 + 0xb0) + 0x10c) == uVar5 * 1000) {
      return;
    }
    puVar14 = unaff_r7;
    puVar18 = (undefined1 *)register0x00000054;
SUB_0c8921a0:
    iVar4 = *(int *)(iVar3 + 0xb0);
    if (iVar4 == 0) {
      return;
    }
    *(undefined4 *)(puVar18 + -4) = unaff_lr;
    *(int *)(puVar18 + -8) = unaff_r11;
    *(int *)(puVar18 + -0xc) = unaff_r10;
    *(int *)(puVar18 + -0x10) = unaff_r9;
    *(int *)(puVar18 + -0x14) = unaff_r8;
    *(undefined1 **)(puVar18 + -0x18) = puVar14;
    *(int *)(puVar18 + -0x1c) = unaff_r6;
    *(uint *)(puVar18 + -0x20) = unaff_r5;
    *(int *)(puVar18 + -0x24) = unaff_r4;
    *(undefined8 *)(puVar18 + -0x2c) = unaff_d8;
    register0x00000054 = (BADSPACEBASE *)(puVar18 + -0xd0);
    iVar4 = *(int *)(iVar4 + 0xe0);
    unaff_r7 = puVar18 + -0xb8;
    if (iVar4 == 0) {
      *(undefined4 *)(puVar18 + -0xd0) = _DAT_0c892468;
      func_0x0ca4ef40(3,0,_DAT_0c892490,_DAT_0c892470);
      return;
    }
    iVar8 = *(int *)(iVar3 + 0x90);
    if (iVar8 < 1) {
      return;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if (iVar8 <= (int)uVar5) {
      uVar5 = iVar8 - 1;
    }
    if (*(char *)(iVar3 + 0x94) == '\0') {
      if (*(char *)(iVar3 + 0x97) == '\x01') {
        *(undefined4 *)(puVar18 + -0xac) = 0;
        uVar20 = func_0x0c596100(iVar3,0,0x27);
        bVar19 = (uVar20 & 0xff) == 1;
        uVar16 = *(uint *)(puVar18 + -0xac);
        if (bVar19) {
          uVar16 = *(uint *)(iVar3 + 0x90);
        }
        iVar4 = *(int *)(iVar3 + 0xb0);
        if (bVar19) {
          uVar16 = uVar16 - 1;
        }
        *(uint *)(puVar18 + -0xa8) = uVar20;
        iVar4 = *(int *)(iVar4 + 0xe0);
        if (uVar5 == uVar16) goto LAB_0c8921e4;
      }
      func_0x0c5964b8(iVar4,0x8000);
    }
    else {
LAB_0c8921e4:
      func_0x0c596cf0(iVar4,0x8000);
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0xb0) + 0x10c);
    *(undefined4 *)(puVar18 + -0xc4) = *(undefined4 *)(iVar3 + 0x90);
    *(undefined4 *)(puVar18 + -0xc0) = uVar6;
    *(undefined4 *)(puVar18 + -0xd0) = _DAT_0c892468;
    iVar8 = uVar5 * 1000;
    *(uint *)(puVar18 + -0xcc) = uVar5;
    *(undefined4 *)(puVar18 + -200) = 1;
    func_0x0ca4ef40(6,0,_DAT_0c89246c,_DAT_0c892470);
    func_0x0c5966b0(*(undefined4 *)(*(int *)(iVar3 + 0xb0) + 0xe0),_DAT_0c892474);
    unaff_r5 = (uint)*(byte *)(iVar3 + 0x94);
    if (unaff_r5 == 1) {
      unaff_r10 = func_0x0c596fa0(*(undefined4 *)(*(int *)(iVar3 + 0xb0) + 0xe0));
    }
    else {
      unaff_r10 = func_0x0c596de8();
    }
    unaff_r6 = func_0x0c596660(*(int *)(iVar3 + 0x90) << 3);
    if ((unaff_r6 != 0) && (0 < *(int *)(iVar3 + 0x90))) {
      iVar15 = unaff_r6 + 4;
      *(uint *)(puVar18 + -0xac) = unaff_r5;
      iVar4 = 0;
      if (unaff_r5 == 1) {
        do {
          while (iVar11 = *(int *)(*(int *)(*(int *)(iVar3 + 0xb0) + 0xe4) + iVar4 * 4), iVar11 != 0
                ) {
            uVar6 = func_0x0c597850(iVar11);
            *(undefined4 *)(unaff_r6 + iVar4 * 8) = uVar6;
            uVar6 = func_0x0c5967c8(iVar11);
            *(undefined4 *)(iVar15 + iVar4 * 8) = uVar6;
            iVar4 = iVar4 + 1;
            if (*(int *)(iVar3 + 0x90) <= iVar4) goto LAB_0c8922a2;
          }
          *(undefined4 *)(unaff_r6 + iVar4 * 8) = 0;
          *(undefined4 *)(iVar15 + iVar4 * 8) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar3 + 0x90));
      }
      else {
        do {
          while (iVar11 = *(int *)(*(int *)(*(int *)(iVar3 + 0xb0) + 0xe4) + iVar4 * 4), iVar11 != 0
                ) {
            uVar6 = func_0x0c5967c8(iVar11);
            *(undefined4 *)(unaff_r6 + iVar4 * 8) = uVar6;
            uVar6 = func_0x0c597850(iVar11);
            *(undefined4 *)(iVar15 + iVar4 * 8) = uVar6;
            iVar4 = iVar4 + 1;
            if (*(int *)(iVar3 + 0x90) <= iVar4) goto LAB_0c8922a2;
          }
          *(undefined4 *)(unaff_r6 + iVar4 * 8) = 0;
          *(undefined4 *)(iVar15 + iVar4 * 8) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar3 + 0x90));
      }
LAB_0c8922a2:
      unaff_r5 = *(uint *)(puVar18 + -0xac);
      unaff_r11 = iVar3;
    }
    uVar22 = uRam0c892800;
    uVar6 = uRam0c8927f4;
    piVar7 = *(int **)(iVar3 + 0xb0);
    unaff_r9 = piVar7[0x43];
    if (unaff_r9 != iVar8) {
      iVar15 = piVar7[0x38];
      func_0x0c595d30(puVar18 + -0xa8);
      uVar22 = VectorSignedToFloat(unaff_r9,(byte)(in_fpscr >> 0x16) & 3);
      uVar6 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(puVar18 + -0x80) = uVar22;
      *(undefined4 *)(puVar18 + -0x78) = uVar6;
      iVar4 = *(int *)(iVar3 + 0xb0);
      *(int *)(puVar18 + -0xa8) = iVar15;
      *(undefined4 *)(puVar18 + -0x7c) = 0xcf000000;
      *(undefined4 *)(puVar18 + -0x74) = *(undefined4 *)(iVar4 + 0x2c);
      *(undefined4 *)(puVar18 + -0xa4) = _DAT_0c892474;
      fVar21 = *(float *)(iVar4 + 0x3c);
      uVar5 = in_fpscr & 0xfffffff | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e;
      uVar20 = uVar5 | (uint)NAN(fVar21) << 0x1c;
      bVar1 = (byte)(uVar5 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar20 >> 0x1c) & 1)) {
        fVar21 = fRam0c892478;
      }
      func_0x0c38ee18(*(undefined4 *)(iVar4 + 0x34),fVar21,uRam0c89247c,0x3f000000,puVar18 + -0xa8);
      *(undefined4 *)(puVar18 + -0x74) = 1000;
      *(undefined4 *)(puVar18 + -0x88) = _DAT_0c892480;
      func_0x0c597680(puVar18 + -0xa8);
      uVar22 = uRam0c892484;
      uVar6 = uRam0c89247c;
      if (unaff_r6 == 0) {
        return;
      }
      iVar4 = *(int *)(iVar3 + 0x90);
      if (0 < iVar4) {
        iVar8 = 0;
        if (unaff_r5 == 1) {
          do {
            iVar15 = *(int *)(*(int *)(*(int *)(iVar3 + 0xb0) + 0xe4) + iVar8 * 4);
            if (iVar15 != 0) {
              iVar4 = func_0x0c596100(iVar15,0,9);
              *(int *)(puVar18 + -0xa8) = iVar4;
              iVar11 = func_0x0c596100(iVar15,0,8);
              *(int *)(puVar18 + -0xa8) = iVar11;
              uVar17 = *(int *)(unaff_r6 + 4 + iVar8 * 8) - iVar11;
              uVar16 = *(int *)(unaff_r6 + iVar8 * 8) - iVar4;
              uVar5 = (int)uVar17 >> 0x1f;
              if (uVar16 == 0) {
LAB_0c8924e8:
                if (uVar17 != 0) {
                  if ((int)((uVar17 ^ uVar5) - uVar5) <= unaff_r10) goto LAB_0c892586;
LAB_0c8924fa:
                  func_0x0c5966b0(iVar15,_DAT_0c8927fc);
                  func_0x0c5976e8(iVar15,0);
                }
              }
              else {
                if ((int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f)) <= unaff_r10) {
                  func_0x0c595d30(puVar18 + -0xa8);
                  uVar23 = VectorSignedToFloat(uVar16,(byte)(uVar20 >> 0x16) & 3);
                  *(undefined4 *)(puVar18 + -0x7c) = uVar22;
                  *(undefined4 *)(puVar18 + -0x78) = uVar6;
                  *(undefined4 *)(puVar18 + -0x80) = uVar23;
                  iVar4 = *(int *)(iVar3 + 0xb0);
                  *(int *)(puVar18 + -0xa8) = iVar15;
                  *(undefined4 *)(puVar18 + -0x74) = *(undefined4 *)(iVar4 + 0x2c);
                  *(undefined4 *)(puVar18 + -0xa4) = _DAT_0c8927f0;
                  func_0x0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),
                                  uRam0c8927f4,0x3f000000,puVar18 + -0xa8);
                  *(undefined4 *)(puVar18 + -0x74) = 1000;
                  *(undefined4 *)(puVar18 + -0x88) = _DAT_0c8927f8;
                  func_0x0c597680(puVar18 + -0xa8);
                  goto LAB_0c8924e8;
                }
                func_0x0c5966b0(iVar15,_DAT_0c8927f0);
                func_0x0c5962d0(iVar15,0);
                if (uVar17 != 0) {
                  if (unaff_r10 < (int)((uVar17 ^ uVar5) - uVar5)) goto LAB_0c8924fa;
LAB_0c892586:
                  func_0x0c595d30(puVar18 + -0xa8);
                  uVar23 = VectorSignedToFloat(uVar17,(byte)(uVar20 >> 0x16) & 3);
                  *(undefined4 *)(puVar18 + -0x7c) = uVar22;
                  *(undefined4 *)(puVar18 + -0x80) = uVar23;
                  *(undefined4 *)(puVar18 + -0x78) = uVar6;
                  iVar4 = *(int *)(iVar3 + 0xb0);
                  *(int *)(puVar18 + -0xa8) = iVar15;
                  *(undefined4 *)(puVar18 + -0x74) = *(undefined4 *)(iVar4 + 0x2c);
                  *(undefined4 *)(puVar18 + -0xa4) = _DAT_0c8927fc;
                  func_0x0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),
                                  uRam0c8927f4,0x3f000000,puVar18 + -0xa8);
                  *(undefined4 *)(puVar18 + -0x74) = 1000;
                  *(undefined4 *)(puVar18 + -0x88) = _DAT_0c8927f8;
                  func_0x0c597680(puVar18 + -0xa8);
                  iVar4 = *(int *)(iVar3 + 0x90);
                  goto LAB_0c892510;
                }
              }
              iVar4 = *(int *)(iVar3 + 0x90);
            }
LAB_0c892510:
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        else {
          do {
            iVar15 = *(int *)(*(int *)(*(int *)(iVar3 + 0xb0) + 0xe4) + iVar8 * 4);
            if (iVar15 != 0) {
              iVar4 = func_0x0c596100(iVar15,0,8);
              *(int *)(puVar18 + -0xa8) = iVar4;
              iVar11 = func_0x0c596100(iVar15,0,9);
              *(int *)(puVar18 + -0xa8) = iVar11;
              uVar16 = *(int *)(unaff_r6 + 4 + iVar8 * 8) - iVar11;
              uVar5 = *(int *)(unaff_r6 + iVar8 * 8) - iVar4;
              if (uVar5 != 0) {
                if (unaff_r10 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
                  func_0x0c5966b0(iVar15,_DAT_0c892488);
                  func_0x0c5976e8(iVar15,0);
                }
                else {
                  func_0x0c595d30(puVar18 + -0xa8);
                  uVar23 = VectorSignedToFloat(uVar5,(byte)(uVar20 >> 0x16) & 3);
                  *(undefined4 *)(puVar18 + -0x7c) = uVar22;
                  *(undefined4 *)(puVar18 + -0x78) = uVar6;
                  *(undefined4 *)(puVar18 + -0x80) = uVar23;
                  iVar4 = *(int *)(iVar3 + 0xb0);
                  *(int *)(puVar18 + -0xa8) = iVar15;
                  *(undefined4 *)(puVar18 + -0x74) = *(undefined4 *)(iVar4 + 0x2c);
                  *(undefined4 *)(puVar18 + -0xa4) = _DAT_0c8927fc;
                  func_0x0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),
                                  uRam0c8927f4,0x3f000000,puVar18 + -0xa8);
                  *(undefined4 *)(puVar18 + -0x74) = 1000;
                  *(undefined4 *)(puVar18 + -0x88) = _DAT_0c8927f8;
                  func_0x0c597680(puVar18 + -0xa8);
                }
              }
              if (uVar16 != 0) {
                if (unaff_r10 < (int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f))) {
                  func_0x0c5966b0(iVar15,_DAT_0c89248c);
                  func_0x0c5962d0(iVar15,0);
                  iVar4 = *(int *)(iVar3 + 0x90);
                  goto LAB_0c8923d2;
                }
                func_0x0c595d30(puVar18 + -0xa8);
                uVar23 = VectorSignedToFloat(uVar16,(byte)(uVar20 >> 0x16) & 3);
                *(undefined4 *)(puVar18 + -0x7c) = uVar22;
                *(undefined4 *)(puVar18 + -0x78) = uVar6;
                *(undefined4 *)(puVar18 + -0x80) = uVar23;
                iVar4 = *(int *)(iVar3 + 0xb0);
                *(int *)(puVar18 + -0xa8) = iVar15;
                *(undefined4 *)(puVar18 + -0x74) = *(undefined4 *)(iVar4 + 0x2c);
                *(undefined4 *)(puVar18 + -0xa4) = _DAT_0c8927f0;
                func_0x0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),
                                uRam0c8927f4,0x3f000000,puVar18 + -0xa8);
                *(undefined4 *)(puVar18 + -0x74) = 1000;
                *(undefined4 *)(puVar18 + -0x88) = _DAT_0c8927f8;
                func_0x0c597680(puVar18 + -0xa8);
              }
              iVar4 = *(int *)(iVar3 + 0x90);
            }
LAB_0c8923d2:
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0c596b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596b3c)(unaff_r6);
      return;
    }
    iVar4 = *(int *)(iVar3 + 0x90);
    if (0 < iVar4) {
      uVar5 = uVar5 * -1000;
      *(int *)(puVar18 + -0xb4) = unaff_r6;
      unaff_r9 = 0;
      *(int *)(puVar18 + -0xb0) = iVar8;
      *(uint *)(puVar18 + -0xac) = unaff_r5;
      do {
        iVar8 = *(int *)(piVar7[0x39] + unaff_r9 * 4);
        if (iVar8 != 0) {
          iVar4 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          iVar15 = piVar7[1];
          if (iVar4 < 1000) {
            if (iVar4 < 0x21b) {
              uVar20 = (uint)((ulonglong)_DAT_0c892804 * (ulonglong)(uint)(iVar4 * 0x217) >> 0x29);
            }
            else {
              uVar20 = (uint)((ulonglong)_DAT_0c892810 *
                              (ulonglong)((uint)((iVar4 + -0x21a) * 0x1d1) >> 1) >> 0x27) + 0x217;
            }
            iVar4 = uVar20 * (iVar15 - *piVar7);
            iVar15 = ((int)((longlong)_DAT_0c892808 * (longlong)iVar4 >> 0x26) - (iVar4 >> 0x1f)) +
                     *piVar7;
          }
          iVar4 = func_0x0c596100(iVar8,0,0x6c);
          *(int *)(puVar18 + -0xa8) = iVar4;
          if (iVar4 != iVar15) {
            func_0x0c595d30(puVar18 + -0xa8);
            uVar24 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar23 = VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(puVar18 + -0x7c) = uVar22;
            *(undefined4 *)(puVar18 + -0x80) = uVar24;
            *(undefined4 *)(puVar18 + -0x78) = uVar23;
            iVar4 = *(int *)(iVar3 + 0xb0);
            *(int *)(puVar18 + -0xa8) = iVar8;
            *(undefined4 *)(puVar18 + -0x74) = *(undefined4 *)(iVar4 + 0x2c);
            *(undefined4 *)(puVar18 + -0xa4) = _DAT_0c89280c;
            func_0x0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),uVar6,
                            0x3f000000,puVar18 + -0xa8);
            *(undefined4 *)(puVar18 + -0x74) = 1000;
            *(undefined4 *)(puVar18 + -0x88) = _DAT_0c8927f8;
            func_0x0c597680(puVar18 + -0xa8);
          }
          iVar4 = *(int *)(iVar3 + 0x90);
          piVar7 = *(int **)(iVar3 + 0xb0);
        }
        unaff_r9 = unaff_r9 + 1;
        uVar5 = uVar5 + 1000;
      } while (unaff_r9 < iVar4);
      iVar8 = *(int *)(puVar18 + -0xb0);
      unaff_r5 = *(uint *)(puVar18 + -0xac);
      unaff_r6 = *(int *)(puVar18 + -0xb4);
      unaff_r11 = iVar3;
    }
    piVar7[0x43] = iVar8;
    unaff_lr = 0xc8927cd;
    unaff_r4 = iVar3;
    unaff_r8 = iVar8;
  }
  iVar4 = *(int *)(iVar3 + 0xb0);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0xe4) == 0)) {
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r4;
  iVar15 = *(int *)(iVar4 + 0xe0);
  *(int *)((int)register0x00000054 + -0x44) = iVar15;
  if (((iVar15 == 0) || (1 < *(byte *)(iVar4 + 0x140))) ||
     (iVar4 = *(int *)(iVar3 + 0x90), *(int *)((int)register0x00000054 + -0x34) = iVar4, iVar4 < 1))
  {
    return;
  }
  bVar1 = *(byte *)(iVar3 + 0x94);
  *(uint *)((int)register0x00000054 + -0x3c) = (uint)bVar1;
  if (bVar1 == 1) {
    iVar4 = func_0x0c596fa0(iVar15);
  }
  else {
    iVar4 = func_0x0c596de8();
  }
  if (iVar4 < 1) {
    return;
  }
  piVar7 = *(int **)(iVar3 + 0xb0);
  uVar5 = -iVar8;
  *(int *)((int)register0x00000054 + -0x38) = iVar4;
  iVar15 = 0;
  iVar4 = piVar7[0x39];
  iVar11 = *(int *)((int)register0x00000054 + -0x34);
  do {
    iVar13 = *(int *)(iVar4 + iVar15 * 4);
    if (iVar13 != 0) {
      iVar4 = func_0x0c597818(iVar13,_DAT_0c891fec);
      if (iVar4 == 0) {
        iVar4 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
        iVar10 = (*(int **)(iVar3 + 0xb0))[1];
        if (iVar4 < 1000) {
          if (iVar4 < 0x21b) {
            uVar20 = (uint)((ulonglong)_DAT_0c891ff0 * (ulonglong)(uint)(iVar4 * 0x217) >> 0x29);
          }
          else {
            uVar20 = (uint)((ulonglong)_DAT_0c891ffc *
                            (ulonglong)((uint)((iVar4 + -0x21a) * 0x1d1) >> 1) >> 0x27) + 0x217;
          }
          iVar4 = **(int **)(iVar3 + 0xb0);
          iVar10 = uVar20 * (iVar10 - iVar4);
          iVar10 = ((int)((longlong)_DAT_0c891ff4 * (longlong)iVar10 >> 0x26) - (iVar10 >> 0x1f)) +
                   iVar4;
        }
        iVar4 = func_0x0c596100(iVar13,0,0x6c);
        *(int *)((int)register0x00000054 + -0x2c) = iVar4;
        if (iVar4 != iVar10) {
          func_0x0c596340(iVar13,iVar10,0);
          func_0x0c596a80(iVar13,iVar10,0);
        }
      }
      piVar7 = *(int **)(iVar3 + 0xb0);
      iVar4 = piVar7[0x39];
    }
    iVar15 = iVar15 + 1;
    uVar5 = uVar5 + 1000;
  } while (iVar11 != iVar15);
  uVar5 = (int)((longlong)_DAT_0c891ff4 * (longlong)iVar8 >> 0x26) - (iVar8 >> 0x1f);
  iVar15 = *(int *)((int)register0x00000054 + -0x38);
  if ((iVar8 + uVar5 * -1000 != 0) && (iVar8 < 0)) {
    uVar5 = uVar5 - 1;
  }
  if (*(int *)(iVar3 + 0x90) + -1 <= (int)uVar5) {
    uVar5 = *(int *)(iVar3 + 0x90) - 2;
  }
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  piVar2 = piVar7 + 5;
  if (*(char *)(iVar3 + 0x94) == '\x01') {
    piVar2 = piVar7 + 6;
  }
  iVar11 = *piVar2;
  *(int *)((int)register0x00000054 + -0x38) = iVar15 >> 1;
  *(uint *)((int)register0x00000054 + -0x40) = uVar5;
  if (*(int *)((int)register0x00000054 + -0x34) == 1) {
    iVar13 = *piVar7 * iVar15;
    iVar10 = piVar7[1] * iVar15;
    if (iVar13 < 0) {
      iVar13 = iVar13 + 0x1ff;
    }
    if (iVar10 < 0) {
      iVar10 = iVar10 + 0x1ff;
    }
    iVar10 = piVar7[3] + (iVar13 >> 9) + (iVar10 >> 9);
    iVar13 = *(int *)((int)register0x00000054 + -0x40) << 2;
  }
  else {
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + uVar5 * 4),0,0x6c);
    iVar9 = iVar4 * iVar15;
    iVar10 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
    iVar12 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xc);
    if (iVar9 < 0) {
      iVar9 = iVar9 + 0x1ff;
    }
    iVar13 = uVar5 * 4;
    *(int *)((int)register0x00000054 + -0x2c) = iVar4;
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar10 + iVar13 + 4),0,0x6c);
    iVar10 = iVar4 * iVar15;
    if (iVar10 < 0) {
      iVar10 = iVar10 + 0x1ff;
    }
    iVar10 = iVar12 + (iVar9 >> 9) + (iVar10 >> 9);
    iVar9 = *(int *)(iVar3 + 0xb0);
    *(int *)((int)register0x00000054 + -0x2c) = iVar4;
    iVar4 = *(int *)(iVar9 + 0xe4);
  }
  iVar8 = _DAT_0c891ff8 * *(int *)((int)register0x00000054 + -0x40) + iVar8;
  iVar11 = ((iVar8 * iVar10 >> 0x1f) -
           (int)((longlong)_DAT_0c891ff4 * (longlong)(iVar8 * iVar10) >> 0x26)) +
           iVar11 + (iVar15 >> 1);
  if (*(int *)((int)register0x00000054 + -0x3c) == 1) {
    *(int *)((int)register0x00000054 + -0x3c) = iVar11;
    while( true ) {
      if (*(int *)(iVar4 + iVar13) != 0) {
        func_0x0c595e38(*(int *)(iVar4 + iVar13),0,
                        iVar11 - *(int *)((int)register0x00000054 + -0x38));
        iVar4 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
      }
      if (iVar13 == 0) break;
      iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar13 + -4),0,0x6c);
      iVar12 = iVar4 * iVar15;
      iVar10 = *(int *)(iVar3 + 0xb0);
      *(int *)((int)register0x00000054 + -0x2c) = iVar4;
      iVar9 = *(int *)(iVar10 + 0xc);
      if (iVar12 < 0) {
        iVar12 = iVar12 + 0x1ff;
      }
      iVar10 = func_0x0c596100(*(undefined4 *)(*(int *)(iVar10 + 0xe4) + iVar13),0,0x6c);
      *(int *)((int)register0x00000054 + -0x2c) = iVar10;
      iVar10 = iVar10 * iVar15;
      if (iVar10 < 0) {
        iVar10 = iVar10 + 0x1ff;
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
      iVar11 = iVar11 - (iVar9 + (iVar12 >> 9) + (iVar10 >> 9));
      iVar13 = iVar13 + -4;
    }
    iVar13 = *(int *)((int)register0x00000054 + -0x40) + 1;
    iVar11 = *(int *)((int)register0x00000054 + -0x3c);
    if (iVar13 < *(int *)((int)register0x00000054 + -0x34)) {
      *(int *)((int)register0x00000054 + -0x3c) = iVar13;
      do {
        iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar13 * 4 + -4),0,0x6c);
        *(int *)((int)register0x00000054 + -0x2c) = iVar4;
        iVar4 = iVar4 * iVar15;
        iVar10 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xc);
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0x1ff;
        }
        iVar9 = func_0x0c596100(*(undefined4 *)
                                 (*(int *)(*(int *)(iVar3 + 0xb0) + 0xe4) + iVar13 * 4),0,0x6c);
        *(int *)((int)register0x00000054 + -0x2c) = iVar9;
        iVar9 = iVar9 * iVar15;
        if (iVar9 < 0) {
          iVar9 = iVar9 + 0x1ff;
        }
        iVar11 = iVar11 + iVar10 + (iVar4 >> 9) + (iVar9 >> 9);
        iVar4 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
        iVar10 = *(int *)(iVar4 + iVar13 * 4);
        if (iVar10 != 0) {
          func_0x0c595e38(iVar10,0,iVar11 - *(int *)((int)register0x00000054 + -0x38));
          iVar4 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
        }
        iVar13 = iVar13 + 1;
      } while (*(int *)((int)register0x00000054 + -0x34) != iVar13);
      iVar3 = *(int *)((int)register0x00000054 + -0x3c);
      goto LAB_0c891f18;
    }
LAB_0c89213a:
    if (iVar8 * 2 < 1000) goto LAB_0c891f1e;
  }
  else {
    *(int *)((int)register0x00000054 + -0x3c) = iVar11;
    while( true ) {
      if (*(int *)(iVar4 + iVar13) != 0) {
        func_0x0c595e38(*(int *)(iVar4 + iVar13),iVar11 - *(int *)((int)register0x00000054 + -0x38),
                        0);
        iVar4 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
      }
      if (iVar13 == 0) break;
      iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar13 + -4),0,0x6c);
      iVar12 = iVar4 * iVar15;
      iVar10 = *(int *)(iVar3 + 0xb0);
      *(int *)((int)register0x00000054 + -0x2c) = iVar4;
      iVar9 = *(int *)(iVar10 + 0xc);
      if (iVar12 < 0) {
        iVar12 = iVar12 + 0x1ff;
      }
      iVar10 = func_0x0c596100(*(undefined4 *)(*(int *)(iVar10 + 0xe4) + iVar13),0,0x6c);
      *(int *)((int)register0x00000054 + -0x2c) = iVar10;
      iVar10 = iVar10 * iVar15;
      if (iVar10 < 0) {
        iVar10 = iVar10 + 0x1ff;
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
      iVar11 = iVar11 - (iVar9 + (iVar12 >> 9) + (iVar10 >> 9));
      iVar13 = iVar13 + -4;
    }
    iVar11 = *(int *)((int)register0x00000054 + -0x40) + 1;
    if (*(int *)((int)register0x00000054 + -0x34) <= iVar11) goto LAB_0c89213a;
    *(int *)((int)register0x00000054 + -0x48) = iVar11;
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((int)register0x00000054 + -0x3c);
    do {
      iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar11 * 4 + -4),0,0x6c);
      *(int *)((int)register0x00000054 + -0x2c) = iVar4;
      iVar4 = iVar4 * iVar15;
      iVar13 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xc);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1ff;
      }
      iVar10 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0xb0) + 0xe4) + iVar11 * 4)
                               ,0,0x6c);
      *(int *)((int)register0x00000054 + -0x2c) = iVar10;
      iVar10 = iVar10 * iVar15;
      if (iVar10 < 0) {
        iVar10 = iVar10 + 0x1ff;
      }
      iVar10 = *(int *)((int)register0x00000054 + -0x3c) + iVar13 + (iVar4 >> 9) + (iVar10 >> 9);
      iVar4 = *(int *)(iVar3 + 0xb0);
      *(int *)((int)register0x00000054 + -0x3c) = iVar10;
      iVar4 = *(int *)(iVar4 + 0xe4);
      iVar13 = *(int *)(iVar4 + iVar11 * 4);
      if (iVar13 != 0) {
        func_0x0c595e38(iVar13,iVar10 - *(int *)((int)register0x00000054 + -0x38),0);
        iVar4 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != *(int *)((int)register0x00000054 + -0x34));
    iVar3 = *(int *)((int)register0x00000054 + -0x48);
LAB_0c891f18:
    if (999 < iVar8 * 2) goto LAB_0c891f2e;
LAB_0c891f1e:
    iVar3 = *(int *)((int)register0x00000054 + -0x40);
    if (iVar3 < *(int *)((int)register0x00000054 + -0x34)) goto LAB_0c891f2e;
  }
  iVar3 = *(int *)((int)register0x00000054 + -0x34) + -1;
LAB_0c891f2e:
  iVar3 = *(int *)(iVar4 + iVar3 * 4);
  if (((iVar3 != 0) &&
      (iVar4 = func_0x0c596478(*(undefined4 *)((int)register0x00000054 + -0x44)), iVar4 != 0)) &&
     (iVar8 = func_0x0c597550(iVar3), iVar8 != iVar4 + -1)) {
    iVar4 = func_0x0c597298(iVar3);
    if (iVar4 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x50) = _DAT_0c89215c;
      func_0x0c596c78(2,_DAT_0c892164,0x4b,_DAT_0c892160);
    }
    else {
      iVar4 = func_0x0c596478();
      func_0x0c5973a8(iVar3,iVar4 + -1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c5974f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5974f4)(*(undefined4 *)((int)register0x00000054 + -0x44));
  return;
}


