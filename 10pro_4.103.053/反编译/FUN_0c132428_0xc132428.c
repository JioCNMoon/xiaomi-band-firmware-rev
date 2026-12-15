// FUN_0c132428 @ 0xc132428  (thumb)

void FUN_0c132428(short *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  short sVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  uint uStack_f8;
  int iStack_f4;
  int iStack_f0;
  uint uStack_e4;
  uint uStack_e0;
  int iStack_d8;
  int iStack_d0;
  int iStack_b8;
  int *apiStack_98 [2];
  int aiStack_90 [6];
  int iStack_78;
  int iStack_74;
  int aiStack_64 [8];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  sVar6 = sRam3c086b9c;
  apiStack_98[0] = aiStack_90;
  apiStack_98[1] = aiStack_64 + 2;
  iVar10 = param_3 >> 1;
  aiStack_90[iVar10] = 0x10000;
  aiStack_64[iVar10 + 2] = 0x10000;
  piVar7 = aiStack_90 + iVar10;
  piVar8 = aiStack_64 + iVar10 + 2;
  if (iVar10 < 1) {
LAB_0c132f76:
    iStack_10c = aiStack_90[iVar10];
    iStack_d8 = iVar10 + -1;
    iStack_fc = (int)sRam3c086b9c << 4;
LAB_0c132f92:
    iStack_110 = iStack_10c;
    piVar17 = piVar7;
    if (iVar10 < 1) {
      if (iStack_10c < 0) {
        piVar17 = aiStack_64 + 2;
        *param_1 = 0;
        iStack_110 = aiStack_64[iVar10 + 2];
        uStack_e0 = 1;
        iStack_10c = iStack_110;
        goto LAB_0c1326a4;
      }
    }
    else {
      do {
        piVar17 = piVar17 + -1;
        iStack_110 = *piVar17 +
                     (int)((ulonglong)((longlong)iStack_110 * (longlong)iStack_fc) >> 0x20) *
                     0x10000 + ((uint)((longlong)iStack_110 * (longlong)iStack_fc) >> 0x10);
      } while (piVar17 != aiStack_90);
      if (iStack_110 < 0) {
        *param_1 = 0;
        iStack_10c = aiStack_64[iVar10 + 2];
        iStack_110 = iStack_10c;
        piVar4 = piVar8;
        do {
          piVar4 = piVar4 + -1;
          iStack_110 = *piVar4 + (int)((ulonglong)((longlong)iStack_110 * (longlong)iStack_fc) >>
                                      0x20) * 0x10000 +
                       ((uint)((longlong)iStack_110 * (longlong)iStack_fc) >> 0x10);
          piVar17 = aiStack_64 + 2;
        } while (piVar4 != piVar17);
        uStack_e0 = 1;
        goto LAB_0c1326a4;
      }
    }
  }
  else {
    piVar4 = param_2 + iVar10 + -1;
    piVar17 = param_2 + iVar10;
    piVar13 = aiStack_90;
    piVar14 = aiStack_64 + 2;
    do {
      piVar17 = piVar17 + -1;
      iVar11 = *piVar17;
      piVar4 = piVar4 + 1;
      iVar9 = *piVar4;
      *piVar13 = -iVar9 - iVar11;
      *piVar14 = iVar9 - iVar11;
      piVar13 = piVar13 + 1;
      piVar14 = piVar14 + 1;
    } while (piVar17 != param_2);
    iVar9 = aiStack_64[iVar10 + 2];
    iVar11 = aiStack_90[iVar10];
    piVar17 = aiStack_90 + iVar10;
    piVar4 = aiStack_64 + iVar10 + 2;
    do {
      piVar17 = piVar17 + -1;
      iVar11 = *piVar17 - iVar11;
      piVar4 = piVar4 + -1;
      iVar12 = *piVar4;
      *piVar17 = iVar11;
      iVar9 = iVar9 + iVar12;
      *piVar4 = iVar9;
    } while (piVar17 != aiStack_90);
    if (iVar10 < 2) goto LAB_0c132f76;
    if (iVar10 != 2) {
      iStack_d8 = iVar10 + -1;
      iVar15 = 3;
      iVar9 = 2;
      piVar17 = aiStack_90;
      iVar11 = iVar9;
      iVar12 = iVar10;
      piVar4 = piVar17;
      if (iStack_d8 < 4) goto LAB_0c13252e;
      do {
        iVar11 = iVar9;
        iVar12 = iVar10;
        piVar4 = piVar17;
        if (iVar9 < iVar10) {
          iVar9 = aiStack_90[iVar10 + -1];
          iVar16 = *piVar7;
          piVar17 = piVar7;
          do {
            iVar2 = iVar12 + -3;
            iVar16 = piVar17[-2] - iVar16;
            iVar9 = piVar17[-3] - iVar9;
            piVar17[-2] = iVar16;
            piVar17[-3] = iVar9;
            iVar12 = iVar12 + -2;
            piVar17 = piVar17 + -2;
          } while (iVar15 < iVar2);
        }
LAB_0c13252e:
        do {
          piVar17 = aiStack_90 + iVar12 + 0x3fffffff;
          do {
            piVar13 = piVar17 + -1;
            iVar12 = iVar12 + -1;
            *piVar13 = *piVar13 - piVar17[1];
            piVar17 = piVar13;
          } while (iVar11 < iVar12);
          piVar17 = piVar4 + 1;
          iVar9 = iVar11 + 1;
          iVar15 = iVar15 + 1;
          *piVar4 = *piVar4 + piVar4[2] * -2;
          if (iVar10 == iVar9) {
            if (iVar11 + 2 < iVar10) {
              iVar11 = aiStack_90[iVar10 + -1];
              piVar17 = aiStack_90 + iVar10;
              piVar4 = apiStack_98[iVar10];
              do {
                piVar13 = (int *)*piVar17;
                iVar12 = iVar9 + 3;
                piVar17[-2] = (int)piVar4 + (int)piVar13 * -2;
                piVar17[-1] = iVar11 + piVar17[1] * -2;
                iVar9 = iVar9 + 2;
                iVar11 = piVar17[1];
                piVar17 = piVar17 + 2;
                piVar4 = piVar13;
              } while (iVar12 < iVar10);
            }
            goto LAB_0c132574;
          }
          iVar11 = iVar9;
          iVar12 = iVar10;
          piVar4 = piVar17;
        } while (iStack_d8 <= iVar15);
      } while( true );
    }
    iStack_d8 = 1;
    iVar9 = 2;
LAB_0c132574:
    piVar17 = aiStack_90 + iVar9 + 0x7ffffffd;
    do {
      piVar4 = piVar17 + 1;
      piVar13 = piVar17 + 3;
      iVar9 = iVar9 + 1;
      piVar17 = piVar17 + 1;
      *piVar17 = *piVar4 + *piVar13 * -2;
    } while (iVar9 <= iVar10);
    if (iVar10 == 2) {
      iVar9 = 2;
    }
    else {
      iVar11 = 3;
      iVar9 = 2;
      piVar17 = aiStack_64 + 2;
      do {
        iVar12 = iVar10;
        if ((iVar11 < iStack_d8) && (iVar9 < iVar10)) {
          iVar15 = aiStack_64[iVar10 + 1];
          iVar16 = *piVar8;
          piVar4 = piVar8;
          do {
            iVar2 = iVar12 + -3;
            iVar16 = piVar4[-2] - iVar16;
            iVar15 = piVar4[-3] - iVar15;
            piVar4[-2] = iVar16;
            piVar4[-3] = iVar15;
            iVar12 = iVar12 + -2;
            piVar4 = piVar4 + -2;
          } while (iVar11 < iVar2);
        }
        piVar4 = aiStack_64 + iVar12 + 0x40000001;
        do {
          piVar13 = piVar4 + -1;
          iVar12 = iVar12 + -1;
          *piVar13 = *piVar13 - piVar4[1];
          piVar4 = piVar13;
        } while (iVar9 < iVar12);
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + 1;
        *piVar17 = *piVar17 + piVar17[2] * -2;
        piVar17 = piVar17 + 1;
      } while (iVar10 != iVar9);
    }
    iVar11 = iVar9 + 1;
    if ((iVar11 < iVar10) && (iVar9 <= iVar10)) {
      iVar12 = aiStack_64[iVar9 + 1];
      piVar17 = aiStack_64 + iVar9 + 2;
      iVar15 = aiStack_64[iVar9];
      do {
        iVar11 = iVar9;
        iVar16 = *piVar17;
        piVar17[-2] = iVar15 + iVar16 * -2;
        piVar17[-1] = iVar12 + piVar17[1] * -2;
        iVar9 = iVar11 + 2;
        iVar12 = piVar17[1];
        piVar17 = piVar17 + 2;
        iVar15 = iVar16;
      } while (iVar11 + 3 < iVar10);
      iVar11 = iVar11 + 3;
    }
    piVar17 = aiStack_64 + iVar9 + 0x7fffffff;
    while( true ) {
      piVar4 = piVar17 + 1;
      piVar13 = piVar17 + 3;
      piVar17 = piVar17 + 1;
      *piVar17 = *piVar4 + *piVar13 * -2;
      if (iVar10 < iVar11) break;
      iVar11 = iVar11 + 1;
    }
    iStack_10c = aiStack_90[iVar10];
    iStack_fc = (int)sRam3c086b9c << 4;
    if (iVar10 != 8) goto LAB_0c132f92;
    lVar1 = (longlong)
            (int)(iStack_74 +
                  (int)((ulonglong)((longlong)iStack_10c * (longlong)iStack_fc) >> 0x20) * 0x10000 +
                 ((uint)((longlong)iStack_10c * (longlong)iStack_fc) >> 0x10)) * (longlong)iStack_fc
    ;
    lVar1 = (longlong)
            (int)(iStack_78 + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
            (longlong)iStack_fc;
    lVar1 = (longlong)
            (int)(aiStack_90[5] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
            * (longlong)iStack_fc;
    lVar1 = (longlong)
            (int)(aiStack_90[4] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
            * (longlong)iStack_fc;
    lVar1 = (longlong)
            (int)(aiStack_90[3] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
            * (longlong)iStack_fc;
    lVar1 = (longlong)
            (int)(aiStack_90[2] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
            * (longlong)iStack_fc;
    lVar1 = (longlong)
            (int)(aiStack_90[1] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
            * (longlong)iStack_fc;
    iStack_110 = aiStack_90[0] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10);
    if (iStack_110 < 0) {
      *param_1 = 0;
      iStack_10c = iStack_3c;
      uStack_e0 = 1;
      lVar1 = (longlong)
              (int)(iStack_40 +
                    (int)((ulonglong)((longlong)iStack_3c * (longlong)iStack_fc) >> 0x20) * 0x10000
                   + ((uint)((longlong)iStack_3c * (longlong)iStack_fc) >> 0x10)) *
              (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(iStack_44 + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
              (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_64[7] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_64[6] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_64[5] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_64[4] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_64[3] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      iStack_110 = aiStack_64[2] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)
      ;
      piVar17 = aiStack_64 + 2;
      goto LAB_0c1326a4;
    }
  }
  piVar17 = aiStack_90;
  uStack_e0 = 0;
LAB_0c1326a4:
  iStack_b8 = (int)sVar6;
  iVar9 = (int)sRam3c086b9e;
  iVar11 = iVar9 << 4;
  iStack_100 = iStack_b8;
  iStack_108 = 1;
  uStack_f8 = 0;
  uStack_e4 = 0;
  iStack_f4 = iVar9;
LAB_0c1326e8:
  do {
    if (iVar10 != 8) goto LAB_0c13295c;
LAB_0c1326f4:
    lVar1 = (longlong)
            (int)(piVar17[7] +
                  (int)((ulonglong)((longlong)iStack_10c * (longlong)iVar11) >> 0x20) * 0x10000 +
                 ((uint)((longlong)iStack_10c * (longlong)iVar11) >> 0x10)) * (longlong)iVar11;
    lVar1 = (longlong)
            (int)(piVar17[6] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
            (longlong)iVar11;
    lVar1 = (longlong)
            (int)(piVar17[5] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
            (longlong)iVar11;
    lVar1 = (longlong)
            (int)(piVar17[4] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
            (longlong)iVar11;
    lVar1 = (longlong)
            (int)(piVar17[3] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
            (longlong)iVar11;
    lVar1 = (longlong)
            (int)(piVar17[2] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
            (longlong)iVar11;
    lVar1 = (longlong)
            (int)(piVar17[1] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
            (longlong)iVar11;
    iStack_d0 = *piVar17 + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10);
LAB_0c13276e:
    if (iStack_110 < 1) goto LAB_0c13298c;
LAB_0c132776:
    iVar12 = iStack_d0;
    iVar15 = iStack_f4;
    if (iStack_d0 <= (int)-uStack_f8) {
LAB_0c132bd0:
      iStack_f0 = -0x100;
      uVar18 = 0;
      uStack_f8 = (uint)(iStack_d0 == 0);
      iStack_104 = iStack_f4;
      break;
    }
joined_r0x0c132788:
    iStack_100 = iVar15;
    iStack_110 = iVar12;
    iStack_108 = iStack_108 + 1;
    if (iStack_108 < 0x81) {
      uStack_f8 = 0;
      iStack_f4 = (int)*(short *)(iStack_108 * 2 + 0x3c086b9c);
      iVar11 = iStack_f4 << 4;
      goto LAB_0c1326e8;
    }
    uStack_e4 = uStack_e4 + 1;
    if (0x10 < (int)uStack_e4) {
      iVar10 = 0x8000 / (param_3 + 1);
      *param_1 = (short)iVar10;
      if (param_3 < 2) {
        return;
      }
      sVar6 = (short)(iVar10 << 1);
      param_1[1] = sVar6;
      psVar5 = param_1 + 1;
      if (param_3 == 2) {
        return;
      }
      do {
        sVar6 = sVar6 + *param_1;
        psVar5 = psVar5 + 1;
        *psVar5 = sVar6;
      } while (param_1 + param_3 + -1 != psVar5);
      return;
    }
    FUN_0c12c394(param_2,param_3,0x10000 - (1 << (uStack_e4 & 0xff)));
    iStack_10c = 0x10000;
    *piVar7 = 0x10000;
    *piVar8 = 0x10000;
    if (0 < iVar10) {
      piVar4 = param_2 + iVar10 + -1;
      piVar17 = param_2 + iVar10;
      piVar13 = aiStack_90;
      piVar14 = aiStack_64 + 2;
      do {
        piVar17 = piVar17 + -1;
        iVar12 = *piVar17;
        piVar4 = piVar4 + 1;
        iVar11 = *piVar4;
        *piVar13 = -iVar11 - iVar12;
        *piVar14 = iVar11 - iVar12;
        piVar13 = piVar13 + 1;
        piVar14 = piVar14 + 1;
      } while (piVar17 != param_2);
      iVar11 = aiStack_64[iVar10 + 2];
      iVar12 = aiStack_90[iVar10];
      piVar4 = aiStack_64 + iVar10 + 2;
      piVar17 = aiStack_90 + iVar10;
      do {
        piVar17 = piVar17 + -1;
        iVar12 = *piVar17 - iVar12;
        piVar4 = piVar4 + -1;
        iVar15 = *piVar4;
        *piVar17 = iVar12;
        iVar11 = iVar11 + iVar15;
        *piVar4 = iVar11;
      } while (piVar17 != aiStack_90);
      if (iVar10 < 2) {
        iStack_10c = *piVar7;
        goto LAB_0c132e2e;
      }
      if (iVar10 != 2) {
        iVar16 = 3;
        iVar11 = 2;
        piVar17 = aiStack_90;
        iVar12 = iVar10;
        iVar15 = iVar11;
        piVar4 = piVar17;
        if (iStack_d8 < 4) goto LAB_0c132b52;
        do {
          iVar12 = iVar10;
          iVar15 = iVar11;
          piVar4 = piVar17;
          if (iVar11 < iVar10) {
            iVar11 = aiStack_90[iVar10 + -1];
            iVar2 = *piVar7;
            piVar17 = piVar7;
            do {
              iVar3 = iVar12 + -3;
              iVar2 = piVar17[-2] - iVar2;
              iVar11 = piVar17[-3] - iVar11;
              piVar17[-2] = iVar2;
              piVar17[-3] = iVar11;
              iVar12 = iVar12 + -2;
              piVar17 = piVar17 + -2;
            } while (iVar16 < iVar3);
          }
LAB_0c132b52:
          do {
            piVar17 = aiStack_90 + iVar12 + 0x3fffffff;
            do {
              piVar13 = piVar17 + -1;
              iVar12 = iVar12 + -1;
              *piVar13 = *piVar13 - piVar17[1];
              piVar17 = piVar13;
            } while (iVar15 < iVar12);
            piVar17 = piVar4 + 1;
            iVar11 = iVar15 + 1;
            iVar16 = iVar16 + 1;
            *piVar4 = *piVar4 + piVar4[2] * -2;
            if (iVar10 == iVar11) {
              if (iVar15 + 2 < iVar10) {
                piVar17 = apiStack_98[iVar10];
                piVar4 = aiStack_90 + iVar10;
                iVar12 = aiStack_90[iVar10 + -1];
                do {
                  piVar13 = piVar4 + 1;
                  iVar15 = iVar11 + 3;
                  piVar4[-2] = (int)piVar17 + *piVar4 * -2;
                  piVar4[-1] = iVar12 + *piVar13 * -2;
                  iVar11 = iVar11 + 2;
                  piVar17 = (int *)*piVar4;
                  piVar4 = piVar4 + 2;
                  iVar12 = *piVar13;
                } while (iVar15 < iVar10);
              }
              goto LAB_0c13281e;
            }
            iVar12 = iVar10;
            iVar15 = iVar11;
            piVar4 = piVar17;
          } while (iStack_d8 <= iVar16);
        } while( true );
      }
      iVar11 = 2;
LAB_0c13281e:
      piVar17 = aiStack_90 + iVar11 + 0x7ffffffd;
      do {
        piVar4 = piVar17 + 1;
        piVar13 = piVar17 + 3;
        iVar11 = iVar11 + 1;
        piVar17 = piVar17 + 1;
        *piVar17 = *piVar4 + *piVar13 * -2;
      } while (iVar11 <= iVar10);
      if (iVar10 == 2) {
        iVar11 = 2;
      }
      else {
        iVar12 = 3;
        iVar11 = 2;
        piVar17 = aiStack_64 + 2;
        do {
          iVar15 = iVar10;
          if ((iVar12 < iStack_d8) && (iVar11 < iVar10)) {
            iVar16 = aiStack_64[iVar10 + 1];
            iVar2 = *piVar8;
            piVar4 = piVar8;
            do {
              iVar3 = iVar15 + -3;
              iVar2 = piVar4[-2] - iVar2;
              iVar16 = piVar4[-3] - iVar16;
              piVar4[-2] = iVar2;
              piVar4[-3] = iVar16;
              iVar15 = iVar15 + -2;
              piVar4 = piVar4 + -2;
            } while (iVar12 < iVar3);
          }
          piVar4 = aiStack_64 + iVar15 + 0x40000001;
          do {
            piVar13 = piVar4 + -1;
            iVar15 = iVar15 + -1;
            *piVar13 = *piVar13 - piVar4[1];
            piVar4 = piVar13;
          } while (iVar11 < iVar15);
          iVar11 = iVar11 + 1;
          iVar12 = iVar12 + 1;
          *piVar17 = *piVar17 + piVar17[2] * -2;
          piVar17 = piVar17 + 1;
        } while (iVar10 != iVar11);
      }
      iVar12 = iVar11 + 1;
      if ((iVar12 < iVar10) && (iVar11 <= iVar10)) {
        iVar15 = aiStack_64[iVar11 + 1];
        piVar17 = aiStack_64 + iVar11 + 2;
        iVar16 = aiStack_64[iVar11];
        do {
          iVar12 = iVar11;
          iVar2 = *piVar17;
          piVar17[-2] = iVar16 + iVar2 * -2;
          piVar17[-1] = iVar15 + piVar17[1] * -2;
          iVar11 = iVar12 + 2;
          iVar15 = piVar17[1];
          piVar17 = piVar17 + 2;
          iVar16 = iVar2;
        } while (iVar12 + 3 < iVar10);
        iVar12 = iVar12 + 3;
      }
      piVar17 = aiStack_64 + iVar11 + 0x7fffffff;
      while( true ) {
        piVar4 = piVar17 + 1;
        piVar13 = piVar17 + 3;
        piVar17 = piVar17 + 1;
        *piVar17 = *piVar4 + *piVar13 * -2;
        if (iVar10 < iVar12) break;
        iVar12 = iVar12 + 1;
      }
      iStack_10c = *piVar7;
      if (iVar10 != 8) goto LAB_0c132e2e;
      lVar1 = (longlong)
              (int)(iStack_74 +
                    (int)((ulonglong)((longlong)iStack_10c * (longlong)iStack_fc) >> 0x20) * 0x10000
                   + ((uint)((longlong)iStack_10c * (longlong)iStack_fc) >> 0x10)) *
              (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(iStack_78 + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)) *
              (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_90[5] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_90[4] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_90[3] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_90[2] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      lVar1 = (longlong)
              (int)(aiStack_90[1] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                   ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
      iStack_110 = aiStack_90[0] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10)
      ;
      if (iStack_110 < 0) {
        *param_1 = 0;
        iStack_10c = *piVar8;
        uStack_e0 = 1;
        iStack_100 = iStack_b8;
        iStack_108 = 1;
        uStack_f8 = 0;
        iVar11 = iVar9 << 4;
        lVar1 = (longlong)
                (int)(iStack_40 +
                      (int)((ulonglong)((longlong)iStack_10c * (longlong)iStack_fc) >> 0x20) *
                      0x10000 + ((uint)((longlong)iStack_10c * (longlong)iStack_fc) >> 0x10)) *
                (longlong)iStack_fc;
        lVar1 = (longlong)
                (int)(iStack_44 + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
                * (longlong)iStack_fc;
        lVar1 = (longlong)
                (int)(aiStack_64[7] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                     ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
        lVar1 = (longlong)
                (int)(aiStack_64[6] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                     ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
        lVar1 = (longlong)
                (int)(aiStack_64[5] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                     ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
        lVar1 = (longlong)
                (int)(aiStack_64[4] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                     ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
        lVar1 = (longlong)
                (int)(aiStack_64[3] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                     ((uint)lVar1 >> 0x10)) * (longlong)iStack_fc;
        iStack_110 = aiStack_64[2] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 +
                     ((uint)lVar1 >> 0x10);
        piVar17 = aiStack_64 + 2;
        iStack_f4 = iVar9;
        goto LAB_0c1326e8;
      }
LAB_0c132936:
      iStack_100 = iStack_b8;
      uStack_f8 = 0;
      uStack_e0 = 0;
      piVar17 = aiStack_90;
      iStack_108 = 1;
      iVar11 = iVar9 << 4;
      iStack_f4 = iVar9;
      if (iVar10 == 8) goto LAB_0c1326f4;
LAB_0c13295c:
      iStack_d0 = iStack_10c;
      if (iStack_d8 < 0) goto LAB_0c13276e;
      piVar4 = piVar17 + iVar10;
      iVar12 = iStack_d8;
      do {
        piVar4 = piVar4 + -1;
        iVar12 = iVar12 + -1;
        iStack_d0 = *piVar4 + (int)((ulonglong)((longlong)iStack_d0 * (longlong)iVar11) >> 0x20) *
                              0x10000 + ((uint)((longlong)iStack_d0 * (longlong)iVar11) >> 0x10);
      } while (iVar12 != -1);
      if (0 < iStack_110) goto LAB_0c132776;
LAB_0c13298c:
      if ((int)uStack_f8 <= iStack_d0) goto LAB_0c132bd0;
      iVar12 = iStack_d0;
      iVar15 = iStack_f4;
      if (iStack_110 == 0) goto LAB_0c132776;
      goto joined_r0x0c132788;
    }
LAB_0c132e2e:
    iStack_110 = iStack_10c;
    piVar17 = piVar7;
    iVar11 = iStack_d8;
    if (iStack_d8 < 0) {
      if (iStack_10c < 0) {
        *param_1 = 0;
        iStack_110 = *piVar8;
        uStack_e0 = 1;
        iStack_100 = iStack_b8;
        piVar17 = aiStack_64 + 2;
        uStack_f8 = 0;
        iVar11 = iVar9 << 4;
        iStack_108 = 1;
        iStack_10c = iStack_110;
        iStack_f4 = iVar9;
      }
      else {
        iStack_100 = iStack_b8;
        uStack_f8 = 0;
        piVar17 = aiStack_90;
        iStack_108 = 1;
        iVar11 = iVar9 << 4;
        uStack_e0 = 0;
        iStack_f4 = iVar9;
      }
      goto LAB_0c1326e8;
    }
    do {
      iVar11 = iVar11 + -1;
      iStack_110 = piVar17[-1] +
                   (int)((ulonglong)((longlong)iStack_110 * (longlong)iStack_fc) >> 0x20) * 0x10000
                   + ((uint)((longlong)iStack_110 * (longlong)iStack_fc) >> 0x10);
      piVar17 = piVar17 + -1;
    } while (iVar11 != -1);
    if (-1 < iStack_110) goto LAB_0c132936;
    *param_1 = 0;
    iStack_10c = *piVar8;
    iStack_110 = iStack_10c;
    piVar17 = piVar8;
    iVar11 = iStack_d8;
    do {
      piVar17 = piVar17 + -1;
      iVar11 = iVar11 + -1;
      iStack_110 = *piVar17 +
                   (int)((ulonglong)((longlong)iStack_110 * (longlong)iStack_fc) >> 0x20) * 0x10000
                   + ((uint)((longlong)iStack_110 * (longlong)iStack_fc) >> 0x10);
    } while (iVar11 != -1);
    iStack_100 = iStack_b8;
    uStack_e0 = 1;
    piVar17 = aiStack_64 + 2;
    uStack_f8 = 0;
    iVar11 = iVar9 << 4;
    iStack_108 = 1;
    iStack_f4 = iVar9;
  } while( true );
  do {
    iVar15 = (iStack_100 + iStack_104 & 1U) + (iStack_100 + iStack_104 >> 1);
    iVar12 = iVar15 * 0x10;
    if (iVar10 == 8) {
      lVar1 = (longlong)
              (int)(piVar17[7] +
                    (int)((ulonglong)((longlong)iStack_10c * (longlong)iVar12) >> 0x20) * 0x10000 +
                   ((uint)((longlong)iStack_10c * (longlong)iVar12) >> 0x10)) * (longlong)iVar12;
      lVar1 = (longlong)
              (int)(piVar17[6] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
              * (longlong)iVar12;
      lVar1 = (longlong)
              (int)(piVar17[5] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
              * (longlong)iVar12;
      lVar1 = (longlong)
              (int)(piVar17[4] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
              * (longlong)iVar12;
      lVar1 = (longlong)
              (int)(piVar17[3] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
              * (longlong)iVar12;
      lVar1 = (longlong)
              (int)(piVar17[2] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
              * (longlong)iVar12;
      lVar1 = (longlong)
              (int)(piVar17[1] + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10))
              * (longlong)iVar12;
      iVar2 = *piVar17 + (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10);
    }
    else {
      piVar4 = piVar17 + iVar10;
      iVar16 = iStack_d8;
      iVar2 = iStack_10c;
      if (-1 < iStack_d8) {
        do {
          iVar16 = iVar16 + -1;
          iVar2 = piVar4[-1] +
                  (int)((ulonglong)((longlong)iVar2 * (longlong)iVar12) >> 0x20) * 0x10000 +
                  ((uint)((longlong)iVar2 * (longlong)iVar12) >> 0x10);
          piVar4 = piVar4 + -1;
        } while (iVar16 != -1);
      }
    }
    iVar12 = iVar15;
    if (iStack_110 < 1) {
      if ((iVar2 < 0) && (iStack_110 != 0)) goto LAB_0c132c92;
    }
    else if (0 < iVar2) {
LAB_0c132c92:
      iStack_f0 = iStack_f0 + (0x80 >> (uVar18 & 0xff));
      iStack_110 = iVar2;
      iVar12 = iStack_104;
      iStack_100 = iVar15;
      iVar2 = iStack_d0;
    }
    iStack_d0 = iVar2;
    iStack_104 = iVar12;
    uVar18 = uVar18 + 1;
  } while (uVar18 != 3);
  if (iStack_110 + 0xffffU < 0x1ffff) {
    iStack_d0 = iStack_110 - iStack_d0;
    if (iStack_d0 != 0) {
      iStack_f0 = iStack_f0 + ((iStack_d0 >> 1) + iStack_110 * 0x20) / iStack_d0;
    }
  }
  else {
    iStack_f0 = iStack_f0 + iStack_110 / (iStack_110 - iStack_d0 >> 5);
  }
  iStack_f0 = iStack_f0 + iStack_108 * 0x100;
  if (0x7ffe < iStack_f0) {
    iStack_f0 = 0x7fff;
  }
  param_1[uStack_e0] = (short)iStack_f0;
  uStack_e0 = uStack_e0 + 1;
  if (param_3 <= (int)uStack_e0) {
    return;
  }
  piVar17 = apiStack_98[uStack_e0 & 1];
  iStack_110 = (1 - (uStack_e0 & 2)) * 0x1000;
  iStack_100 = (int)*(short *)((iStack_108 + -1) * 2 + 0x3c086b9c);
  iStack_10c = piVar17[iVar10];
  goto LAB_0c1326e8;
}


