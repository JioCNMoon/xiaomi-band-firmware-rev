// hidd_set_report_cb_4 @ 0xc8930c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8927d6) */

void hidd_set_report_cb_4(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  code *UNRECOVERED_JUMPTABLE;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  uint auStack_a8 [8];
  undefined4 uStack_88;
  float fStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_50;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  
  iVar7 = func_0x0c597408();
  if (*(int *)(iVar7 + 0xb0) == 0) {
    return;
  }
  iVar8 = func_0x0c596998(param_1);
  if (iVar8 == 0x46) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    return;
  }
  iVar11 = *(int *)(iVar7 + 0xb0);
  if (*(char *)(iVar11 + 0x140) != '\0') {
    return;
  }
  if (iVar8 != 0x42) {
    if (iVar8 != 0x43) {
      return;
    }
    *(byte *)(iVar7 + 0xae) = *(byte *)(iVar7 + 0xae) & 0xf7;
    if (*(int *)(iVar11 + 0x110) == 0) {
      return;
    }
    *(undefined4 *)(iVar11 + 0x110) = 0;
    *(undefined1 *)(*(int *)(iVar7 + 0xb0) + 0x114) = 0;
    iVar8 = func_0x0c597818(*(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0xe0),0xc892169);
    if (iVar8 != 0) {
      return;
    }
    uVar9 = *(uint *)(iVar7 + 0x84);
    if (*(int *)(*(int *)(iVar7 + 0xb0) + 0x10c) == uVar9 * 1000) {
      return;
    }
    if (*(int *)(iVar7 + 0xb0) == 0) {
      return;
    }
    iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe0);
    if (iVar8 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc1cf0,0x2ccbe4d8,0x2cdfa82c);
      return;
    }
    iVar11 = *(int *)(iVar7 + 0x90);
    if (iVar11 < 1) {
      return;
    }
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
    if (iVar11 <= (int)uVar9) {
      uVar9 = iVar11 - 1;
    }
    if (*(char *)(iVar7 + 0x94) == '\0') {
      if (*(char *)(iVar7 + 0x97) == '\x01') {
        auStack_a8[0] = func_0x0c596100(iVar7,0,0x27);
        bVar18 = (auStack_a8[0] & 0xff) == 1;
        uVar6 = 0;
        if (bVar18) {
          uVar6 = *(uint *)(iVar7 + 0x90);
        }
        if (bVar18) {
          uVar6 = uVar6 - 1;
        }
        iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe0);
        if (uVar9 == uVar6) goto LAB_0c8921e4;
      }
      func_0x0c5964b8(iVar8,0x8000);
    }
    else {
LAB_0c8921e4:
      func_0x0c596cf0(iVar8,0x8000);
    }
    iVar8 = uVar9 * 1000;
    FUN_0ca4ef40(6,0,0x2ccc1d20,0x2ccbe4d8,0x2cdfa82c,uVar9,1,*(undefined4 *)(iVar7 + 0x90),
                 *(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0x10c));
    func_0x0c5966b0(*(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0xe0),0xc892169);
    cVar1 = *(char *)(iVar7 + 0x94);
    if (cVar1 == '\x01') {
      iVar11 = func_0x0c596fa0(*(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0xe0));
    }
    else {
      iVar11 = func_0x0c596de8();
    }
    iVar4 = func_0x0c596660(*(int *)(iVar7 + 0x90) << 3);
    if ((iVar4 != 0) && (0 < *(int *)(iVar7 + 0x90))) {
      iVar15 = iVar4 + 4;
      iVar14 = 0;
      if (cVar1 == '\x01') {
        do {
          while (iVar12 = *(int *)(*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + iVar14 * 4),
                iVar12 == 0) {
            *(undefined4 *)(iVar4 + iVar14 * 8) = 0;
            *(undefined4 *)(iVar15 + iVar14 * 8) = 0;
            iVar14 = iVar14 + 1;
            if (*(int *)(iVar7 + 0x90) <= iVar14) goto LAB_0c8922a6;
          }
          uVar5 = func_0x0c597850(iVar12);
          *(undefined4 *)(iVar4 + iVar14 * 8) = uVar5;
          uVar5 = func_0x0c5967c8(iVar12);
          *(undefined4 *)(iVar15 + iVar14 * 8) = uVar5;
          iVar14 = iVar14 + 1;
        } while (iVar14 < *(int *)(iVar7 + 0x90));
      }
      else {
        do {
          while (iVar12 = *(int *)(*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + iVar14 * 4),
                iVar12 == 0) {
            *(undefined4 *)(iVar4 + iVar14 * 8) = 0;
            *(undefined4 *)(iVar15 + iVar14 * 8) = 0;
            iVar14 = iVar14 + 1;
            if (*(int *)(iVar7 + 0x90) <= iVar14) goto LAB_0c8922a6;
          }
          uVar5 = func_0x0c5967c8(iVar12);
          *(undefined4 *)(iVar4 + iVar14 * 8) = uVar5;
          uVar5 = func_0x0c597850(iVar12);
          *(undefined4 *)(iVar15 + iVar14 * 8) = uVar5;
          iVar14 = iVar14 + 1;
        } while (iVar14 < *(int *)(iVar7 + 0x90));
      }
    }
LAB_0c8922a6:
    piVar10 = *(int **)(iVar7 + 0xb0);
    iVar14 = piVar10[0x43];
    if (iVar14 == iVar8) {
      iVar14 = *(int *)(iVar7 + 0x90);
      if (0 < iVar14) {
        uVar9 = uVar9 * -1000;
        iVar15 = 0;
        do {
          uVar6 = *(uint *)(piVar10[0x39] + iVar15 * 4);
          if (uVar6 != 0) {
            iVar14 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
            uVar16 = piVar10[1];
            if (iVar14 < 1000) {
              if (iVar14 < 0x21b) {
                uVar17 = (uint)(iVar14 * 0x217) / 0x21a;
              }
              else {
                uVar17 = (uint)((iVar14 + -0x21a) * 0x1d1) / 0x1ce + 0x217;
              }
              uVar16 = (int)(uVar17 * (uVar16 - *piVar10)) / 1000 + *piVar10;
            }
            uVar17 = func_0x0c596100(uVar6,0,0x6c);
            auStack_a8[0] = uVar17;
            if (uVar17 != uVar16) {
              func_0x0c595d30(auStack_a8);
              fStack_80 = (float)(longlong)(int)uVar17;
              fStack_78 = (float)(longlong)(int)uVar16;
              uStack_7c = 0xcf000000;
              iVar14 = *(int *)(iVar7 + 0xb0);
              uStack_74 = *(undefined4 *)(iVar14 + 0x2c);
              auStack_a8[1] = 0xc89306d;
              auStack_a8[0] = uVar6;
              FUN_0c38ee18(*(undefined4 *)(iVar14 + 0x34),*(undefined4 *)(iVar14 + 0x38),0,
                           0x3f000000,auStack_a8);
              uStack_74 = 1000;
              uStack_88 = 0xc89014d;
              func_0x0c597680(auStack_a8);
            }
            iVar14 = *(int *)(iVar7 + 0x90);
            piVar10 = *(int **)(iVar7 + 0xb0);
          }
          iVar15 = iVar15 + 1;
          uVar9 = uVar9 + 1000;
        } while (iVar15 < iVar14);
      }
      piVar10[0x43] = iVar8;
      FUN_0c891c74(iVar7,iVar8);
    }
    else {
      uVar9 = piVar10[0x38];
      func_0x0c595d30(auStack_a8);
      fStack_80 = (float)(longlong)iVar14;
      fStack_78 = (float)(longlong)iVar8;
      iVar8 = *(int *)(iVar7 + 0xb0);
      uStack_7c = 0xcf000000;
      uStack_74 = *(undefined4 *)(iVar8 + 0x2c);
      auStack_a8[1] = 0xc892169;
      fVar19 = *(float *)(iVar8 + 0x3c);
      if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
        fVar19 = 0.6;
      }
      auStack_a8[0] = uVar9;
      FUN_0c38ee18(*(undefined4 *)(iVar8 + 0x34),fVar19,0,0x3f000000,auStack_a8);
      uStack_74 = 1000;
      uStack_88 = 0xc89014d;
      func_0x0c597680(auStack_a8);
    }
    if (iVar4 == 0) {
      return;
    }
    iVar8 = *(int *)(iVar7 + 0x90);
    if (0 < iVar8) {
      iVar14 = 0;
      if (cVar1 == '\x01') {
        do {
          uVar9 = *(uint *)(*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + iVar14 * 4);
          if (uVar9 != 0) {
            uVar16 = func_0x0c596100(uVar9,0,9);
            auStack_a8[0] = uVar16;
            auStack_a8[0] = func_0x0c596100(uVar9,0,8);
            uVar17 = *(int *)(iVar4 + 4 + iVar14 * 8) - auStack_a8[0];
            uVar16 = *(int *)(iVar4 + iVar14 * 8) - uVar16;
            uVar6 = (int)uVar17 >> 0x1f;
            if (uVar16 == 0) {
LAB_0c8924e8:
              if (uVar17 != 0) {
                if ((int)((uVar17 ^ uVar6) - uVar6) <= iVar11) goto LAB_0c892586;
LAB_0c8924fa:
                func_0x0c5966b0(uVar9,0xc890135);
                func_0x0c5976e8(uVar9,0);
              }
            }
            else {
              if ((int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f)) <= iVar11) {
                func_0x0c595d30(auStack_a8);
                fStack_80 = (float)(longlong)(int)uVar16;
                uStack_7c = 0xcf000000;
                fStack_78 = 0.0;
                iVar8 = *(int *)(iVar7 + 0xb0);
                uStack_74 = *(undefined4 *)(iVar8 + 0x2c);
                auStack_a8[1] = 0xc89011d;
                auStack_a8[0] = uVar9;
                FUN_0c38ee18(*(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),0,
                             0x3f000000,auStack_a8);
                uStack_74 = 1000;
                uStack_88 = 0xc89014d;
                func_0x0c597680(auStack_a8);
                goto LAB_0c8924e8;
              }
              func_0x0c5966b0(uVar9,0xc89011d);
              func_0x0c5962d0(uVar9,0);
              if (uVar17 != 0) {
                if (iVar11 < (int)((uVar17 ^ uVar6) - uVar6)) goto LAB_0c8924fa;
LAB_0c892586:
                func_0x0c595d30(auStack_a8);
                fStack_80 = (float)(longlong)(int)uVar17;
                uStack_7c = 0xcf000000;
                fStack_78 = 0.0;
                iVar8 = *(int *)(iVar7 + 0xb0);
                uStack_74 = *(undefined4 *)(iVar8 + 0x2c);
                auStack_a8[1] = 0xc890135;
                auStack_a8[0] = uVar9;
                FUN_0c38ee18(*(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),0,
                             0x3f000000,auStack_a8);
                uStack_74 = 1000;
                uStack_88 = 0xc89014d;
                func_0x0c597680(auStack_a8);
                iVar8 = *(int *)(iVar7 + 0x90);
                goto LAB_0c892510;
              }
            }
            iVar8 = *(int *)(iVar7 + 0x90);
          }
LAB_0c892510:
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar8);
      }
      else {
        do {
          uVar9 = *(uint *)(*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + iVar14 * 4);
          if (uVar9 != 0) {
            uVar6 = func_0x0c596100(uVar9,0,8);
            auStack_a8[0] = uVar6;
            auStack_a8[0] = func_0x0c596100(uVar9,0,9);
            uVar16 = *(int *)(iVar4 + 4 + iVar14 * 8) - auStack_a8[0];
            uVar6 = *(int *)(iVar4 + iVar14 * 8) - uVar6;
            if (uVar6 != 0) {
              if (iVar11 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
                func_0x0c5966b0(uVar9,0xc890135);
                func_0x0c5976e8(uVar9,0);
              }
              else {
                func_0x0c595d30(auStack_a8);
                fStack_80 = (float)(longlong)(int)uVar6;
                uStack_7c = 0xcf000000;
                fStack_78 = 0.0;
                iVar8 = *(int *)(iVar7 + 0xb0);
                uStack_74 = *(undefined4 *)(iVar8 + 0x2c);
                auStack_a8[1] = 0xc890135;
                auStack_a8[0] = uVar9;
                FUN_0c38ee18(*(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),0,
                             0x3f000000,auStack_a8);
                uStack_74 = 1000;
                uStack_88 = 0xc89014d;
                func_0x0c597680(auStack_a8);
              }
            }
            if (uVar16 != 0) {
              if (iVar11 < (int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f))) {
                func_0x0c5966b0(uVar9,0xc89011d);
                func_0x0c5962d0(uVar9,0);
                iVar8 = *(int *)(iVar7 + 0x90);
                goto LAB_0c8923d2;
              }
              func_0x0c595d30(auStack_a8);
              fStack_80 = (float)(longlong)(int)uVar16;
              uStack_7c = 0xcf000000;
              fStack_78 = 0.0;
              iVar8 = *(int *)(iVar7 + 0xb0);
              uStack_74 = *(undefined4 *)(iVar8 + 0x2c);
              auStack_a8[1] = 0xc89011d;
              auStack_a8[0] = uVar9;
              FUN_0c38ee18(*(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),0,0x3f000000,
                           auStack_a8);
              uStack_74 = 1000;
              uStack_88 = 0xc89014d;
              func_0x0c597680(auStack_a8);
            }
            iVar8 = *(int *)(iVar7 + 0x90);
          }
LAB_0c8923d2:
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar8);
      }
    }
    (*(code *)0x1c066089)(iVar4);
    return;
  }
  iVar8 = func_0x0c596908(param_1);
  if (iVar8 == 0) {
    return;
  }
  FUN_0c89054c(iVar7);
  iVar8 = *(int *)(iVar8 + 0x54);
  if (iVar8 < 0) {
    iVar8 = (iVar8 + -1) - (iVar8 + -1 >> 0x1f);
  }
  else {
    if (iVar8 == 0) {
      return;
    }
    iVar8 = iVar8 + 1;
  }
  if (*(char *)(iVar7 + 0x94) == '\x01') {
    iVar11 = func_0x0c596fa0(*(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0xe0));
  }
  else {
    iVar11 = func_0x0c596de8();
  }
  if (iVar11 < 1) {
    return;
  }
  iVar11 = FUN_0c890ee8(iVar7);
  if (iVar11 < 1) {
    return;
  }
  iVar11 = ((iVar8 >> 1) * -1000) / iVar11;
  if (iVar11 == 0) {
    return;
  }
  iVar8 = *(int *)(iVar7 + 0xb0);
  *(byte *)(iVar7 + 0xae) = *(byte *)(iVar7 + 0xae) | 8;
  if (*(char *)(iVar8 + 0x114) == '\0') {
LAB_0c8931f6:
    iVar4 = *(int *)(iVar8 + 0x110);
  }
  else {
    iVar4 = *(int *)(iVar8 + 0x110);
    if (0 < iVar4 != 0 < iVar11) {
      *(undefined1 *)(iVar8 + 0x114) = 0;
      *(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0x110) = 0;
      iVar8 = *(int *)(iVar7 + 0xb0);
      goto LAB_0c8931f6;
    }
  }
  *(int *)(iVar8 + 0x110) = iVar11 + iVar4;
  iVar11 = *(int *)(iVar7 + 0xb0);
  iVar8 = *(int *)(iVar11 + 0x110);
  if (iVar8 + 0x7cU < 0xf9) {
    iVar8 = func_0x0c597818(*(undefined4 *)(iVar11 + 0xe0),0xc892169);
  }
  else {
    if (iVar8 < 1) {
      iVar4 = -1;
    }
    else {
      iVar4 = 1;
    }
    iVar14 = *(int *)(iVar7 + 0x84);
    *(undefined4 *)(iVar11 + 0x110) = 0;
    uVar9 = iVar4 + iVar14;
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
    if (iVar8 < 1) {
      uVar5 = 0xffffff83;
    }
    else {
      uVar5 = 0x7d;
    }
    if (*(int *)(iVar7 + 0x90) <= (int)uVar9) {
      uVar9 = *(int *)(iVar7 + 0x90) - 1;
    }
    if (*(uint *)(iVar7 + 0x84) != uVar9) {
      *(undefined1 *)(*(int *)(iVar7 + 0xb0) + 0x114) = 0;
      *(uint *)(iVar7 + 0x84) = uVar9;
      FUN_0c8921a0(iVar7,uVar9,1);
      FUN_0c8fb0e8(&stack0xffffffd4);
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar7 + 0xb0) + 0xd4);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c89328c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar7,uVar9);
      return;
    }
    *(undefined1 *)(*(int *)(iVar7 + 0xb0) + 0x114) = 1;
    *(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0x110) = uVar5;
    iVar8 = func_0x0c597818(*(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0xe0),0xc892169);
  }
  if (iVar8 != 0) {
    return;
  }
  iVar8 = *(int *)(iVar7 + 0xb0);
  if (*(char *)(iVar8 + 0x114) == '\0') {
    iVar11 = *(int *)(iVar8 + 0x110) << 1;
  }
  else if (*(int *)(iVar8 + 0x110) < 1) {
    iVar11 = -0xfa;
  }
  else {
    iVar11 = 0xfa;
  }
  iVar11 = *(int *)(iVar7 + 0x84) * 1000 + iVar11;
  if (iVar11 == *(int *)(iVar8 + 0x10c)) {
    return;
  }
  *(int *)(iVar8 + 0x10c) = iVar11;
  iVar8 = *(int *)(iVar7 + 0xb0);
  if ((iVar8 == 0) || (*(int *)(iVar8 + 0xe4) == 0)) {
    return;
  }
  iStack_44 = *(int *)(iVar8 + 0xe0);
  if (((iStack_44 == 0) || (1 < *(byte *)(iVar8 + 0x140))) ||
     (uStack_34 = *(uint *)(iVar7 + 0x90), (int)uStack_34 < 1)) {
    return;
  }
  uStack_3c = (uint)*(byte *)(iVar7 + 0x94);
  if (uStack_3c == 1) {
    iStack_38 = func_0x0c596fa0(iStack_44);
  }
  else {
    iStack_38 = func_0x0c596de8();
  }
  uVar9 = uStack_34;
  if (iStack_38 < 1) {
    return;
  }
  piVar10 = *(int **)(iVar7 + 0xb0);
  uVar6 = -iVar11;
  uVar16 = 0;
  iVar8 = piVar10[0x39];
  do {
    iVar4 = *(int *)(iVar8 + uVar16 * 4);
    if (iVar4 != 0) {
      iVar8 = func_0x0c597818(iVar4,0xc89306d);
      if (iVar8 == 0) {
        iVar8 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
        iVar14 = (*(int **)(iVar7 + 0xb0))[1];
        if (iVar8 < 1000) {
          if (iVar8 < 0x21b) {
            uVar17 = (uint)(iVar8 * 0x217) / 0x21a;
          }
          else {
            uVar17 = (uint)((iVar8 + -0x21a) * 0x1d1) / 0x1ce + 0x217;
          }
          iVar8 = **(int **)(iVar7 + 0xb0);
          iVar14 = (int)(uVar17 * (iVar14 - iVar8)) / 1000 + iVar8;
        }
        iVar8 = func_0x0c596100(iVar4,0,0x6c);
        if (iVar8 != iVar14) {
          func_0x0c596340(iVar4,iVar14,0);
          func_0x0c596a80(iVar4,iVar14,0);
        }
      }
      piVar10 = *(int **)(iVar7 + 0xb0);
      iVar8 = piVar10[0x39];
    }
    iVar4 = iStack_38;
    uVar16 = uVar16 + 1;
    uVar6 = uVar6 + 1000;
  } while (uVar9 != uVar16);
  uVar9 = iVar11 / 1000;
  if ((iVar11 != uVar9 * 1000) && (iVar11 < 0)) {
    uVar9 = uVar9 - 1;
  }
  if (*(int *)(iVar7 + 0x90) + -1 <= (int)uVar9) {
    uVar9 = *(int *)(iVar7 + 0x90) - 2;
  }
  uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  piVar2 = piVar10 + 5;
  if (*(char *)(iVar7 + 0x94) == '\x01') {
    piVar2 = piVar10 + 6;
  }
  iVar15 = *piVar2;
  iVar14 = iStack_38 >> 1;
  uStack_40 = uVar9;
  if (uStack_34 == 1) {
    iVar12 = *piVar10 * iStack_38;
    iStack_38 = piVar10[1] * iStack_38;
    if (iVar12 < 0) {
      iVar12 = iVar12 + 0x1ff;
    }
    if (iStack_38 < 0) {
      iStack_38 = iStack_38 + 0x1ff;
    }
    iVar13 = piVar10[3] + (iVar12 >> 9) + (iStack_38 >> 9);
    iVar12 = uVar9 << 2;
    iStack_38 = iVar14;
  }
  else {
    iStack_38 = iVar14;
    iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + uVar9 * 4),0,0x6c);
    iVar8 = iVar8 * iVar4;
    iVar13 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xc);
    if (iVar8 < 0) {
      iVar8 = iVar8 + 0x1ff;
    }
    iVar12 = uVar9 * 4;
    iVar3 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + iVar12 + 4),0,
                            0x6c);
    iVar3 = iVar3 * iVar4;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 0x1ff;
    }
    iVar13 = iVar13 + (iVar8 >> 9) + (iVar3 >> 9);
    iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
  }
  iVar11 = uStack_40 * -1000 + iVar11;
  uVar9 = (iVar15 + iVar14) - (iVar11 * iVar13) / 1000;
  bVar18 = uStack_3c == 1;
  uStack_3c = uVar9;
  if (bVar18) {
    while( true ) {
      if (*(int *)(iVar8 + iVar12) != 0) {
        func_0x0c595e38(*(int *)(iVar8 + iVar12),0,uVar9 - iStack_38);
        iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
      }
      if (iVar12 == 0) break;
      iVar14 = func_0x0c596100(*(undefined4 *)(iVar8 + iVar12 + -4),0,0x6c);
      iVar14 = iVar14 * iVar4;
      iVar15 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xc);
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0x1ff;
      }
      iVar13 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + iVar12),0,
                               0x6c);
      iVar13 = iVar13 * iVar4;
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x1ff;
      }
      iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
      uVar9 = uVar9 - (iVar15 + (iVar14 >> 9) + (iVar13 >> 9));
      iVar12 = iVar12 + -4;
    }
    uVar16 = uStack_40 + 1;
    uVar9 = uStack_3c;
    uVar6 = uVar16;
    if ((int)uStack_34 <= (int)uVar16) goto LAB_0c89213a;
    do {
      uStack_3c = uVar6;
      iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + uVar16 * 4 + -4),0,0x6c);
      iVar8 = iVar8 * iVar4;
      iVar14 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xc);
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x1ff;
      }
      iVar15 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + uVar16 * 4)
                               ,0,0x6c);
      iVar15 = iVar15 * iVar4;
      if (iVar15 < 0) {
        iVar15 = iVar15 + 0x1ff;
      }
      uVar9 = uVar9 + iVar14 + (iVar8 >> 9) + (iVar15 >> 9);
      iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
      iVar14 = *(int *)(iVar8 + uVar16 * 4);
      if (iVar14 != 0) {
        func_0x0c595e38(iVar14,0,uVar9 - iStack_38);
        iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
      }
      uVar16 = uVar16 + 1;
      uVar6 = uStack_3c;
    } while (uStack_34 != uVar16);
LAB_0c891f18:
    if (999 < iVar11 * 2) goto LAB_0c891f2e;
LAB_0c891f1e:
    uVar6 = uStack_40;
    if ((int)uStack_40 < (int)uStack_34) goto LAB_0c891f2e;
  }
  else {
    while( true ) {
      if (*(int *)(iVar8 + iVar12) != 0) {
        func_0x0c595e38(*(int *)(iVar8 + iVar12),uVar9 - iStack_38,0);
        iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
      }
      if (iVar12 == 0) break;
      iVar14 = func_0x0c596100(*(undefined4 *)(iVar8 + iVar12 + -4),0,0x6c);
      iVar14 = iVar14 * iVar4;
      iVar15 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xc);
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0x1ff;
      }
      iVar13 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + iVar12),0,
                               0x6c);
      iVar13 = iVar13 * iVar4;
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x1ff;
      }
      iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
      uVar9 = uVar9 - (iVar15 + (iVar14 >> 9) + (iVar13 >> 9));
      iVar12 = iVar12 + -4;
    }
    uVar16 = uStack_40 + 1;
    uVar9 = uVar16;
    if ((int)uVar16 < (int)uStack_34) {
      do {
        uStack_48 = uVar9;
        iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + uVar16 * 4 + -4),0,0x6c);
        iVar8 = iVar8 * iVar4;
        iVar14 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xc);
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x1ff;
        }
        iVar15 = func_0x0c596100(*(undefined4 *)
                                  (*(int *)(*(int *)(iVar7 + 0xb0) + 0xe4) + uVar16 * 4),0,0x6c);
        iVar15 = iVar15 * iVar4;
        if (iVar15 < 0) {
          iVar15 = iVar15 + 0x1ff;
        }
        uStack_3c = uStack_3c + iVar14 + (iVar8 >> 9) + (iVar15 >> 9);
        iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
        iVar14 = *(int *)(iVar8 + uVar16 * 4);
        if (iVar14 != 0) {
          func_0x0c595e38(iVar14,uStack_3c - iStack_38,0);
          iVar8 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
        }
        uVar16 = uVar16 + 1;
        uVar6 = uStack_48;
        uVar9 = uStack_48;
      } while (uVar16 != uStack_34);
      goto LAB_0c891f18;
    }
LAB_0c89213a:
    if (iVar11 * 2 < 1000) goto LAB_0c891f1e;
  }
  uVar6 = uStack_34 - 1;
LAB_0c891f2e:
  iVar7 = *(int *)(iVar8 + uVar6 * 4);
  if (((iVar7 != 0) && (iVar8 = func_0x0c596478(iStack_44), iVar8 != 0)) &&
     (iVar11 = func_0x0c597550(iVar7), iVar11 != iVar8 + -1)) {
    iVar8 = func_0x0c597298(iVar7);
    if (iVar8 == 0) {
      uStack_50 = 0x2cbda5e4;
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
    }
    else {
      iVar8 = func_0x0c596478();
      func_0x0c5973a8(iVar7,iVar8 + -1);
    }
  }
  (*(code *)0x1c02cdb5)(iStack_44);
  return;
}


