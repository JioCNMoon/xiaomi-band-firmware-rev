// FUN_0c8921a0 @ 0xc8921a0  (thumb)

void FUN_0c8921a0(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  float fVar18;
  uint uStack_a8;
  undefined *puStack_a4;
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
  
  if (*(int *)(param_1 + 0xb0) == 0) {
    return;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe0);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1cf0,0x2ccbe4d8,0x2cdfa82c);
    return;
  }
  iVar9 = *(int *)(param_1 + 0x90);
  if (iVar9 < 1) {
    return;
  }
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  if (iVar9 <= (int)param_2) {
    param_2 = iVar9 - 1;
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    if (*(char *)(param_1 + 0x97) == '\x01') {
      uStack_a8 = func_0x0c596100(param_1,0,0x27);
      bVar17 = (uStack_a8 & 0xff) == 1;
      uVar14 = 0;
      if (bVar17) {
        uVar14 = *(uint *)(param_1 + 0x90);
      }
      if (bVar17) {
        uVar14 = uVar14 - 1;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe0);
      if (param_2 == uVar14) goto LAB_0c8921e4;
    }
    func_0x0c5964b8(iVar4,0x8000);
  }
  else {
LAB_0c8921e4:
    func_0x0c596cf0(iVar4,0x8000);
  }
  iVar4 = param_2 * 1000;
  FUN_0ca4ef40(6,0,0x2ccc1d20,0x2ccbe4d8,0x2cdfa82c,param_2,param_3,*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x10c));
  func_0x0c5966b0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xe0),0xc892169);
  if (param_3 != 0) {
    cVar1 = *(char *)(param_1 + 0x94);
    if (cVar1 == '\x01') {
      iVar9 = func_0x0c596fa0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xe0));
    }
    else {
      iVar9 = func_0x0c596de8();
    }
    iVar5 = func_0x0c596660(*(int *)(param_1 + 0x90) << 3);
    if ((iVar5 != 0) && (0 < *(int *)(param_1 + 0x90))) {
      iVar13 = iVar5 + 4;
      iVar12 = 0;
      if (cVar1 == '\x01') {
        do {
          while (iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar12 * 4),
                iVar10 == 0) {
            *(undefined4 *)(iVar5 + iVar12 * 8) = 0;
            *(undefined4 *)(iVar13 + iVar12 * 8) = 0;
            iVar12 = iVar12 + 1;
            if (*(int *)(param_1 + 0x90) <= iVar12) goto LAB_0c8922a6;
          }
          uVar6 = func_0x0c597850(iVar10);
          *(undefined4 *)(iVar5 + iVar12 * 8) = uVar6;
          uVar6 = func_0x0c5967c8(iVar10);
          *(undefined4 *)(iVar13 + iVar12 * 8) = uVar6;
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(param_1 + 0x90));
      }
      else {
        do {
          while (iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar12 * 4),
                iVar10 == 0) {
            *(undefined4 *)(iVar5 + iVar12 * 8) = 0;
            *(undefined4 *)(iVar13 + iVar12 * 8) = 0;
            iVar12 = iVar12 + 1;
            if (*(int *)(param_1 + 0x90) <= iVar12) goto LAB_0c8922a6;
          }
          uVar6 = func_0x0c5967c8(iVar10);
          *(undefined4 *)(iVar5 + iVar12 * 8) = uVar6;
          uVar6 = func_0x0c597850(iVar10);
          *(undefined4 *)(iVar13 + iVar12 * 8) = uVar6;
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(param_1 + 0x90));
      }
    }
LAB_0c8922a6:
    piVar8 = *(int **)(param_1 + 0xb0);
    iVar12 = piVar8[0x43];
    if (iVar12 == iVar4) {
      iVar12 = *(int *)(param_1 + 0x90);
      if (0 < iVar12) {
        param_2 = param_2 * -1000;
        iVar13 = 0;
        do {
          uVar14 = *(uint *)(piVar8[0x39] + iVar13 * 4);
          if (uVar14 != 0) {
            iVar12 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
            uVar7 = piVar8[1];
            if (iVar12 < 1000) {
              if (iVar12 < 0x21b) {
                uVar15 = (uint)(iVar12 * 0x217) / 0x21a;
              }
              else {
                uVar15 = (uint)((iVar12 + -0x21a) * 0x1d1) / 0x1ce + 0x217;
              }
              uVar7 = (int)(uVar15 * (uVar7 - *piVar8)) / 1000 + *piVar8;
            }
            uVar15 = func_0x0c596100(uVar14,0,0x6c);
            uStack_a8 = uVar15;
            if (uVar15 != uVar7) {
              func_0x0c595d30(&uStack_a8);
              fStack_80 = (float)(longlong)(int)uVar15;
              fStack_78 = (float)(longlong)(int)uVar7;
              uStack_7c = 0xcf000000;
              iVar12 = *(int *)(param_1 + 0xb0);
              uStack_74 = *(undefined4 *)(iVar12 + 0x2c);
              puStack_a4 = &UNK_0c89306d;
              uStack_a8 = uVar14;
              FUN_0c38ee18(*(undefined4 *)(iVar12 + 0x34),*(undefined4 *)(iVar12 + 0x38),0,
                           0x3f000000,&uStack_a8);
              uStack_74 = 1000;
              uStack_88 = 0xc89014d;
              func_0x0c597680(&uStack_a8);
            }
            iVar12 = *(int *)(param_1 + 0x90);
            piVar8 = *(int **)(param_1 + 0xb0);
          }
          iVar13 = iVar13 + 1;
          param_2 = param_2 + 1000;
        } while (iVar13 < iVar12);
      }
      piVar8[0x43] = iVar4;
      FUN_0c891c74(param_1,iVar4);
    }
    else {
      uVar14 = piVar8[0x38];
      func_0x0c595d30(&uStack_a8);
      fStack_80 = (float)(longlong)iVar12;
      fStack_78 = (float)(longlong)iVar4;
      iVar4 = *(int *)(param_1 + 0xb0);
      uStack_7c = 0xcf000000;
      uStack_74 = *(undefined4 *)(iVar4 + 0x2c);
      puStack_a4 = (undefined *)0xc892169;
      fVar18 = *(float *)(iVar4 + 0x3c);
      if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
        fVar18 = 0.6;
      }
      uStack_a8 = uVar14;
      FUN_0c38ee18(*(undefined4 *)(iVar4 + 0x34),fVar18,0,0x3f000000,&uStack_a8);
      uStack_74 = 1000;
      uStack_88 = 0xc89014d;
      func_0x0c597680(&uStack_a8);
    }
    if (iVar5 == 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x90);
    if (0 < iVar4) {
      iVar12 = 0;
      if (cVar1 == '\x01') {
        do {
          uVar14 = *(uint *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar12 * 4);
          if (uVar14 != 0) {
            uVar15 = func_0x0c596100(uVar14,0,9);
            uStack_a8 = uVar15;
            uStack_a8 = func_0x0c596100(uVar14,0,8);
            uVar16 = *(int *)(iVar5 + 4 + iVar12 * 8) - uStack_a8;
            uVar15 = *(int *)(iVar5 + iVar12 * 8) - uVar15;
            uVar7 = (int)uVar16 >> 0x1f;
            if (uVar15 == 0) {
LAB_0c8924e8:
              if (uVar16 != 0) {
                if ((int)((uVar16 ^ uVar7) - uVar7) <= iVar9) goto LAB_0c892586;
LAB_0c8924fa:
                func_0x0c5966b0(uVar14,0xc890135);
                func_0x0c5976e8(uVar14,0);
              }
            }
            else {
              if ((int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) <= iVar9) {
                func_0x0c595d30(&uStack_a8);
                fStack_80 = (float)(longlong)(int)uVar15;
                uStack_7c = 0xcf000000;
                fStack_78 = 0.0;
                iVar4 = *(int *)(param_1 + 0xb0);
                uStack_74 = *(undefined4 *)(iVar4 + 0x2c);
                puStack_a4 = (undefined *)0xc89011d;
                uStack_a8 = uVar14;
                FUN_0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),0,
                             0x3f000000,&uStack_a8);
                uStack_74 = 1000;
                uStack_88 = 0xc89014d;
                func_0x0c597680(&uStack_a8);
                goto LAB_0c8924e8;
              }
              func_0x0c5966b0(uVar14,0xc89011d);
              func_0x0c5962d0(uVar14,0);
              if (uVar16 != 0) {
                if (iVar9 < (int)((uVar16 ^ uVar7) - uVar7)) goto LAB_0c8924fa;
LAB_0c892586:
                func_0x0c595d30(&uStack_a8);
                fStack_80 = (float)(longlong)(int)uVar16;
                uStack_7c = 0xcf000000;
                fStack_78 = 0.0;
                iVar4 = *(int *)(param_1 + 0xb0);
                uStack_74 = *(undefined4 *)(iVar4 + 0x2c);
                puStack_a4 = (undefined *)0xc890135;
                uStack_a8 = uVar14;
                FUN_0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),0,
                             0x3f000000,&uStack_a8);
                uStack_74 = 1000;
                uStack_88 = 0xc89014d;
                func_0x0c597680(&uStack_a8);
                iVar4 = *(int *)(param_1 + 0x90);
                goto LAB_0c892510;
              }
            }
            iVar4 = *(int *)(param_1 + 0x90);
          }
LAB_0c892510:
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar4);
      }
      else {
        do {
          uVar14 = *(uint *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar12 * 4);
          if (uVar14 != 0) {
            uVar7 = func_0x0c596100(uVar14,0,8);
            uStack_a8 = uVar7;
            uStack_a8 = func_0x0c596100(uVar14,0,9);
            uVar15 = *(int *)(iVar5 + 4 + iVar12 * 8) - uStack_a8;
            uVar7 = *(int *)(iVar5 + iVar12 * 8) - uVar7;
            if (uVar7 != 0) {
              if (iVar9 < (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f))) {
                func_0x0c5966b0(uVar14,0xc890135);
                func_0x0c5976e8(uVar14,0);
              }
              else {
                func_0x0c595d30(&uStack_a8);
                fStack_80 = (float)(longlong)(int)uVar7;
                uStack_7c = 0xcf000000;
                fStack_78 = 0.0;
                iVar4 = *(int *)(param_1 + 0xb0);
                uStack_74 = *(undefined4 *)(iVar4 + 0x2c);
                puStack_a4 = (undefined *)0xc890135;
                uStack_a8 = uVar14;
                FUN_0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),0,
                             0x3f000000,&uStack_a8);
                uStack_74 = 1000;
                uStack_88 = 0xc89014d;
                func_0x0c597680(&uStack_a8);
              }
            }
            if (uVar15 != 0) {
              if (iVar9 < (int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f))) {
                func_0x0c5966b0(uVar14,0xc89011d);
                func_0x0c5962d0(uVar14,0);
                iVar4 = *(int *)(param_1 + 0x90);
                goto LAB_0c8923d2;
              }
              func_0x0c595d30(&uStack_a8);
              fStack_80 = (float)(longlong)(int)uVar15;
              uStack_7c = 0xcf000000;
              fStack_78 = 0.0;
              iVar4 = *(int *)(param_1 + 0xb0);
              uStack_74 = *(undefined4 *)(iVar4 + 0x2c);
              puStack_a4 = (undefined *)0xc89011d;
              uStack_a8 = uVar14;
              FUN_0c38ee18(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),0,0x3f000000,
                           &uStack_a8);
              uStack_74 = 1000;
              uStack_88 = 0xc89014d;
              func_0x0c597680(&uStack_a8);
            }
            iVar4 = *(int *)(param_1 + 0x90);
          }
LAB_0c8923d2:
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar4);
      }
    }
    (*(code *)0x1c066089)(iVar5);
    return;
  }
  *(int *)(*(int *)(param_1 + 0xb0) + 0x10c) = iVar4;
  iVar9 = *(int *)(param_1 + 0xb0);
  if ((iVar9 == 0) || (*(int *)(iVar9 + 0xe4) == 0)) {
    return;
  }
  iStack_44 = *(int *)(iVar9 + 0xe0);
  if (((iStack_44 == 0) || (1 < *(byte *)(iVar9 + 0x140))) ||
     (uStack_34 = *(uint *)(param_1 + 0x90), (int)uStack_34 < 1)) {
    return;
  }
  uStack_3c = (uint)*(byte *)(param_1 + 0x94);
  if (uStack_3c == 1) {
    iStack_38 = func_0x0c596fa0(iStack_44);
  }
  else {
    iStack_38 = func_0x0c596de8();
  }
  uVar14 = uStack_34;
  if (iStack_38 < 1) {
    return;
  }
  piVar8 = *(int **)(param_1 + 0xb0);
  param_2 = param_2 * -1000;
  uVar7 = 0;
  iVar9 = piVar8[0x39];
  do {
    iVar5 = *(int *)(iVar9 + uVar7 * 4);
    if (iVar5 != 0) {
      iVar9 = func_0x0c597818(iVar5,&UNK_0c89306d);
      if (iVar9 == 0) {
        iVar9 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
        iVar12 = (*(int **)(param_1 + 0xb0))[1];
        if (iVar9 < 1000) {
          if (iVar9 < 0x21b) {
            uVar15 = (uint)(iVar9 * 0x217) / 0x21a;
          }
          else {
            uVar15 = (uint)((iVar9 + -0x21a) * 0x1d1) / 0x1ce + 0x217;
          }
          iVar9 = **(int **)(param_1 + 0xb0);
          iVar12 = (int)(uVar15 * (iVar12 - iVar9)) / 1000 + iVar9;
        }
        iVar9 = func_0x0c596100(iVar5,0,0x6c);
        if (iVar9 != iVar12) {
          func_0x0c596340(iVar5,iVar12,0);
          func_0x0c596a80(iVar5,iVar12,0);
        }
      }
      piVar8 = *(int **)(param_1 + 0xb0);
      iVar9 = piVar8[0x39];
    }
    iVar5 = iStack_38;
    uVar7 = uVar7 + 1;
    param_2 = param_2 + 1000;
  } while (uVar14 != uVar7);
  uVar14 = iVar4 / 1000;
  if ((iVar4 % 1000 != 0) && (iVar4 < 0)) {
    uVar14 = uVar14 - 1;
  }
  if (*(int *)(param_1 + 0x90) + -1 <= (int)uVar14) {
    uVar14 = *(int *)(param_1 + 0x90) - 2;
  }
  uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
  piVar2 = piVar8 + 5;
  if (*(char *)(param_1 + 0x94) == '\x01') {
    piVar2 = piVar8 + 6;
  }
  iVar13 = *piVar2;
  iVar12 = iStack_38 >> 1;
  uStack_40 = uVar14;
  if (uStack_34 == 1) {
    iVar10 = *piVar8 * iStack_38;
    iStack_38 = piVar8[1] * iStack_38;
    if (iVar10 < 0) {
      iVar10 = iVar10 + 0x1ff;
    }
    if (iStack_38 < 0) {
      iStack_38 = iStack_38 + 0x1ff;
    }
    iVar11 = piVar8[3] + (iVar10 >> 9) + (iStack_38 >> 9);
    iVar10 = uVar14 << 2;
    iStack_38 = iVar12;
  }
  else {
    iStack_38 = iVar12;
    iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + uVar14 * 4),0,0x6c);
    iVar9 = iVar9 * iVar5;
    iVar11 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
    if (iVar9 < 0) {
      iVar9 = iVar9 + 0x1ff;
    }
    iVar10 = uVar14 * 4;
    iVar3 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar10 + 4),
                            0,0x6c);
    iVar3 = iVar3 * iVar5;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 0x1ff;
    }
    iVar11 = iVar11 + (iVar9 >> 9) + (iVar3 >> 9);
    iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
  }
  iVar4 = uStack_40 * -1000 + iVar4;
  uVar14 = (iVar13 + iVar12) - (iVar4 * iVar11) / 1000;
  bVar17 = uStack_3c == 1;
  uStack_3c = uVar14;
  if (bVar17) {
    while( true ) {
      if (*(int *)(iVar9 + iVar10) != 0) {
        func_0x0c595e38(*(int *)(iVar9 + iVar10),0,uVar14 - iStack_38);
        iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      }
      if (iVar10 == 0) break;
      iVar12 = func_0x0c596100(*(undefined4 *)(iVar9 + iVar10 + -4),0,0x6c);
      iVar12 = iVar12 * iVar5;
      iVar13 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
      if (iVar12 < 0) {
        iVar12 = iVar12 + 0x1ff;
      }
      iVar11 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar10),0
                               ,0x6c);
      iVar11 = iVar11 * iVar5;
      if (iVar11 < 0) {
        iVar11 = iVar11 + 0x1ff;
      }
      iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      uVar14 = uVar14 - (iVar13 + (iVar12 >> 9) + (iVar11 >> 9));
      iVar10 = iVar10 + -4;
    }
    uVar15 = uStack_40 + 1;
    uVar14 = uStack_3c;
    uVar7 = uVar15;
    if ((int)uStack_34 <= (int)uVar15) goto LAB_0c89213a;
    do {
      uStack_3c = uVar7;
      iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + uVar15 * 4 + -4),0,0x6c);
      iVar9 = iVar9 * iVar5;
      iVar12 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x1ff;
      }
      iVar13 = func_0x0c596100(*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + uVar15 * 4),0,0x6c);
      iVar13 = iVar13 * iVar5;
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x1ff;
      }
      uVar14 = uVar14 + iVar12 + (iVar9 >> 9) + (iVar13 >> 9);
      iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      iVar12 = *(int *)(iVar9 + uVar15 * 4);
      if (iVar12 != 0) {
        func_0x0c595e38(iVar12,0,uVar14 - iStack_38);
        iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      }
      uVar15 = uVar15 + 1;
      uVar7 = uStack_3c;
    } while (uStack_34 != uVar15);
LAB_0c891f18:
    if (999 < iVar4 * 2) goto LAB_0c891f2e;
LAB_0c891f1e:
    uVar7 = uStack_40;
    if ((int)uStack_40 < (int)uStack_34) goto LAB_0c891f2e;
  }
  else {
    while( true ) {
      if (*(int *)(iVar9 + iVar10) != 0) {
        func_0x0c595e38(*(int *)(iVar9 + iVar10),uVar14 - iStack_38,0);
        iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      }
      if (iVar10 == 0) break;
      iVar12 = func_0x0c596100(*(undefined4 *)(iVar9 + iVar10 + -4),0,0x6c);
      iVar12 = iVar12 * iVar5;
      iVar13 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
      if (iVar12 < 0) {
        iVar12 = iVar12 + 0x1ff;
      }
      iVar11 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar10),0
                               ,0x6c);
      iVar11 = iVar11 * iVar5;
      if (iVar11 < 0) {
        iVar11 = iVar11 + 0x1ff;
      }
      iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      uVar14 = uVar14 - (iVar13 + (iVar12 >> 9) + (iVar11 >> 9));
      iVar10 = iVar10 + -4;
    }
    uVar15 = uStack_40 + 1;
    uVar14 = uVar15;
    if ((int)uVar15 < (int)uStack_34) {
      do {
        uStack_48 = uVar14;
        iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + uVar15 * 4 + -4),0,0x6c);
        iVar9 = iVar9 * iVar5;
        iVar12 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
        if (iVar9 < 0) {
          iVar9 = iVar9 + 0x1ff;
        }
        iVar13 = func_0x0c596100(*(undefined4 *)
                                  (*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + uVar15 * 4),0,0x6c);
        iVar13 = iVar13 * iVar5;
        if (iVar13 < 0) {
          iVar13 = iVar13 + 0x1ff;
        }
        uStack_3c = uStack_3c + iVar12 + (iVar9 >> 9) + (iVar13 >> 9);
        iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
        iVar12 = *(int *)(iVar9 + uVar15 * 4);
        if (iVar12 != 0) {
          func_0x0c595e38(iVar12,uStack_3c - iStack_38,0);
          iVar9 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
        }
        uVar15 = uVar15 + 1;
        uVar7 = uStack_48;
        uVar14 = uStack_48;
      } while (uVar15 != uStack_34);
      goto LAB_0c891f18;
    }
LAB_0c89213a:
    if (iVar4 * 2 < 1000) goto LAB_0c891f1e;
  }
  uVar7 = uStack_34 - 1;
LAB_0c891f2e:
  iVar4 = *(int *)(iVar9 + uVar7 * 4);
  if (((iVar4 != 0) && (iVar9 = func_0x0c596478(iStack_44), iVar9 != 0)) &&
     (iVar5 = func_0x0c597550(iVar4), iVar5 != iVar9 + -1)) {
    iVar9 = func_0x0c597298(iVar4);
    if (iVar9 == 0) {
      uStack_50 = 0x2cbda5e4;
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
    }
    else {
      iVar9 = func_0x0c596478();
      func_0x0c5973a8(iVar4,iVar9 + -1);
    }
  }
  (*(code *)0x1c02cdb5)(iStack_44);
  return;
}


