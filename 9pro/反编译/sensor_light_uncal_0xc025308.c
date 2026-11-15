// sensor_light_uncal @ 0xc025308  (thumb)

void sensor_light_uncal(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  longlong lVar2;
  ushort uVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  short *psVar19;
  int *piStack_50;
  short sStack_48;
  short sStack_46;
  short sStack_44;
  short sStack_42;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  iVar17 = *(int *)(param_1 + 0x90c);
  if (iVar17 != *(int *)(param_1 + 0x103c)) {
    iVar15 = *(int *)(param_1 + 0x924);
    if (0 < iVar15) {
      iVar7 = 0;
      iVar10 = 0;
      do {
        iVar13 = iVar10 * 2;
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + 0x7fff / (iVar15 + 1);
        *(short *)(param_1 + iVar13 + 0xfd4) = (short)iVar7;
      } while (iVar10 < iVar15);
    }
    *(int *)(param_1 + 0x103c) = iVar17;
    *(undefined4 *)(param_1 + 0x1034) = 0;
    *(undefined4 *)(param_1 + 0x1038) = 0x307880;
  }
  if (*(int *)(param_1 + 0x1040) == 0) {
    if (*(int *)(param_1 + 0x1044) != 0) {
LAB_0c025726:
      (*(code *)0x27674d)(param_1 + 0xff4,0,*(int *)(param_1 + 0x924) << 2);
      return;
    }
    if (0 < *(int *)(param_1 + 0x924)) {
      psVar4 = (short *)(param_1 + 0x926);
      psVar18 = psVar4 + *(int *)(param_1 + 0x924);
      psVar19 = (short *)(param_1 + 0xfd2);
      do {
        psVar19 = psVar19 + 1;
        psVar4 = psVar4 + 1;
        *psVar19 = (short)((ulonglong)((longlong)((int)*psVar4 - (int)*psVar19) * 0x3fdc) >> 0x10) +
                   *psVar19;
      } while (psVar18 != psVar4);
    }
    iVar17 = *(int *)(param_1 + 0x914);
    if (iVar17 < 1) {
      iVar15 = *(int *)(param_1 + 0x91c);
      iVar7 = param_1 + 0xad4;
      func_0x0c034bdc(iVar7 + iVar15 * 4,iVar7,iVar15 * (iVar17 + -1) * 4);
      func_0x0c034bec(iVar7,param_1 + 4,iVar15 << 2);
    }
    else {
      iVar15 = 0;
      piVar14 = (int *)(param_2 + 0xc);
      iVar7 = 0;
      iVar10 = 0;
      piVar8 = piVar14;
      do {
        piVar8 = piVar8 + 1;
        iVar13 = *piVar8;
        if (iVar15 < iVar13) {
          iVar7 = iVar10;
        }
        iVar10 = iVar10 + 1;
        if (iVar15 < iVar13) {
          iVar15 = iVar13;
        }
      } while (iVar17 != iVar10);
      iVar15 = *(int *)(param_1 + 0x91c);
      iVar10 = param_1 + 0xad4;
      func_0x0c034bdc(iVar10 + iVar15 * 4,iVar10,iVar15 * (iVar17 + -1) * 4);
      func_0x0c034bec(iVar10,param_1 + (iVar15 * iVar7 + 1) * 4,iVar15 << 2);
      iVar7 = *(int *)(param_1 + 0x1034);
      iVar15 = 0;
      do {
        piVar14 = piVar14 + 1;
        iVar15 = iVar15 + 1;
        iVar7 = iVar7 + (int)((ulonglong)((longlong)(*piVar14 - iVar7) * 0x121a) >> 0x10);
        *(int *)(param_1 + 0x1034) = iVar7;
      } while (iVar15 != iVar17);
    }
    if (*(int *)(param_1 + 0x1040) == 0) goto LAB_0c025726;
  }
  lVar2 = (longlong)(int)*(short *)(param_1 + 0x1084) * (longlong)*(int *)(param_1 + 0x1098);
  iVar17 = (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + ((uint)lVar2 >> 0x10);
  piVar8 = (int *)((-param_5 & 3U) + param_5);
  if (iVar17 < 0x200000) {
    iVar15 = *(int *)(param_1 + 0x1034);
    if (0x800000 < iVar15) goto LAB_0c02538a;
    uVar11 = (int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) * 0x10000 +
             ((uint)((longlong)iVar15 * (longlong)iVar15) >> 0x10) +
             ((int)((ulonglong)((longlong)iVar17 * (longlong)iVar17) >> 0x20) * 0x10000 +
             ((uint)((longlong)iVar17 * (longlong)iVar17) >> 0x10)) * -0x20;
    if ((int)uVar11 < 1) goto LAB_0c025800;
    uVar6 = LZCOUNT(uVar11);
    uVar9 = 0x18 - uVar6;
    if (uVar9 == 0) {
      iVar17 = 0xb486;
      uVar3 = (ushort)uVar11;
    }
    else {
      if ((int)uVar9 < 0) {
        uVar9 = 0x38 - uVar6;
      }
      uVar3 = (ushort)(uVar11 >> (uVar9 & 0x1f)) | (ushort)(uVar11 << 0x20 - (uVar9 & 0x1f));
      iVar17 = 0xb486;
      if ((uVar6 & 1) != 0) {
        iVar17 = 0x8000;
      }
    }
    iVar17 = iVar17 >> ((int)uVar6 >> 1);
    iVar17 = ((int)((uint6)((int6)iVar17 * (int6)(short)((uVar3 & 0x7f) * 0xd5) +
                           (int6)iVar17 * 0x10000) >> 0x10) << 8) >> 6;
  }
  else {
    iVar15 = *(int *)(param_1 + 0x1034);
LAB_0c02538a:
    sVar5 = (short)((uint)iVar17 >> 0x10);
    sVar1 = (short)((uint)iVar15 >> 0x10);
    uVar11 = (int)sVar1 * (int)sVar1 + (int)sVar5 * (int)sVar5 * -0x20;
    if ((int)uVar11 < 1) {
LAB_0c025800:
      iVar17 = 0;
    }
    else {
      uVar9 = LZCOUNT(uVar11);
      uVar6 = 0x18 - uVar9;
      if (uVar6 == 0) {
        iVar17 = 0xb486;
        uVar3 = (ushort)uVar11;
      }
      else {
        if ((int)uVar6 < 0) {
          uVar6 = 0x38 - uVar9;
        }
        iVar17 = 0xb486;
        if ((uVar9 & 1) != 0) {
          iVar17 = 0x8000;
        }
        uVar3 = (ushort)(uVar11 >> (uVar6 & 0x1f)) | (ushort)(uVar11 << 0x20 - (uVar6 & 0x1f));
      }
      iVar17 = iVar17 >> ((int)uVar9 >> 1);
      iVar17 = ((int)((uint6)((int6)iVar17 * (int6)(short)((uVar3 & 0x7f) * 0xd5) +
                             (int6)iVar17 * 0x10000) >> 0x10) << 0x10) >> 6;
    }
  }
  uVar11 = 0xff;
  if (param_4 < 0xff) {
    do {
      uVar11 = (int)uVar11 >> 1;
    } while (param_4 < (int)uVar11);
    iVar15 = *(int *)(param_1 + 0x1038);
    if (param_4 < 1) {
      func_0x0c02f968(&sStack_48,param_1 + 0xfd4,*(undefined4 *)(param_1 + 0x924),
                      *(undefined4 *)(param_1 + 0x1048));
      piVar12 = (int *)(param_1 + 0xff4);
      piVar14 = piVar8;
      do {
        iVar10 = *piVar12;
        iVar7 = piVar12[1];
        iVar17 = piVar12[2];
        iVar15 = piVar12[3];
        piVar12 = piVar12 + 4;
        *piVar14 = iVar10;
        piVar14[1] = iVar7;
        piVar14[2] = iVar17;
        piVar14[3] = iVar15;
        piVar14 = piVar14 + 4;
      } while (piVar12 != (int *)(param_1 + 0x1034));
      goto LAB_0c025636;
    }
  }
  else {
    iVar15 = *(int *)(param_1 + 0x1038);
  }
  iVar7 = 0;
  piVar14 = piVar8 + 0xf;
  do {
    iVar15 = iVar15 * 0xbb38435 + 0x3619636b;
    iVar7 = iVar7 + 1;
    piVar14 = piVar14 + 1;
    *piVar14 = *(int *)(param_1 + 0xad4 + (uVar11 & iVar15 >> 0x18) * 4);
  } while (param_4 != iVar7);
  *(int *)(param_1 + 0x1038) = iVar15;
  func_0x0c02f968(&sStack_48,param_1 + 0xfd4,*(undefined4 *)(param_1 + 0x924),
                  *(undefined4 *)(param_1 + 0x1048));
  piVar12 = (int *)(param_1 + 0xff4);
  piVar14 = piVar8;
  do {
    iVar16 = *piVar12;
    iVar13 = piVar12[1];
    iVar15 = piVar12[2];
    iVar10 = piVar12[3];
    piVar12 = piVar12 + 4;
    *piVar14 = iVar16;
    piVar14[1] = iVar13;
    piVar14[2] = iVar15;
    piVar14[3] = iVar10;
    piVar14 = piVar14 + 4;
  } while (piVar12 != (int *)(param_1 + 0x1034));
  psVar19 = (short *)(param_3 + -2);
  psVar4 = psVar19 + iVar7;
  piVar14 = piVar8;
  do {
    while( true ) {
      iVar15 = (int)((uint6)((int6)piVar14[6] * (int6)sStack_36 +
                            (int6)(int)((uint6)((int6)piVar14[7] * (int6)sStack_38 +
                                               (int6)(int)((uint6)((int6)piVar14[8] *
                                                                   (int6)sStack_3a +
                                                                  (int6)(int)((uint6)((int6)piVar14[
                                                  9] * (int6)sStack_3c +
                                                  (int6)(int)((uint6)((int6)piVar14[10] *
                                                                      (int6)sStack_3e +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar14[0xb] * (int6)sStack_40 +
                                                  (int6)(int)((uint6)((int6)piVar14[0xc] *
                                                                      (int6)sStack_42 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar14[0xd] * (int6)sStack_44 +
                                                  (int6)(int)((uint6)((int6)piVar14[0xe] *
                                                                      (int6)sStack_46 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar14[0xf] * (int6)sStack_48 +
                                                  (int6)(*(int *)(param_1 + 0x924) >> 1) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                               0x10000) >> 0x10) * 0x10000) >> 0x10);
      if (*(int *)(param_1 + 0x924) == 0x10) {
        iVar15 = (int)((uint6)((int6)*piVar14 * (int6)sStack_2a +
                              (int6)(int)((uint6)((int6)piVar14[1] * (int6)sStack_2c +
                                                 (int6)(int)((uint6)((int6)piVar14[2] *
                                                                     (int6)sStack_2e +
                                                                    (int6)(int)((uint6)((int6)
                                                  piVar14[3] * (int6)sStack_30 +
                                                  (int6)(int)((uint6)((int6)piVar14[4] *
                                                                      (int6)sStack_32 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar14[5] * (int6)sStack_34 +
                                                  (int6)iVar15 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                 0x10000) >> 0x10) * 0x10000) >> 0x10);
      }
      if (iVar15 < 0x8000000) {
        if (iVar15 < -0x8000000) {
          iVar15 = -0x80000000;
        }
        else {
          iVar15 = iVar15 << 4;
        }
      }
      else {
        iVar15 = 0x7ffffff0;
      }
      iVar15 = SignedSaturate(piVar14[0x10] + iVar15,0x20);
      SignedDoesSaturate(iVar15,0x20);
      piVar14[0x10] = iVar15;
      iVar7 = (int)psVar19[1];
      if (0xffff < ((int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >> 0x20) * 0x10000)
                   >> 7) + 1) break;
      iVar10 = (int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >> 0x20) * 0x10000) >> 7;
      if ((iVar10 + 0x10001 < 0 != SCARRY4(iVar10 + 1,0x10000)) ||
         ((((int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                 (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >> 0x20) * 0x10000) >> 7) +
           1 >> 1) + iVar7 < 0x8000)) goto LAB_0c0255de;
LAB_0c025500:
      sVar5 = 0x7fff;
LAB_0c025504:
      psVar19 = psVar19 + 1;
      *psVar19 = sVar5;
      piVar14 = piVar14 + 1;
      if (psVar19 == psVar4) goto LAB_0c025636;
    }
    if (0x7fff < iVar7 + 0x7fff) goto LAB_0c025500;
LAB_0c0255de:
    if (0xffff < ((int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >> 0x20) * 0x10000) >>
                 7) + 1) {
LAB_0c0257ae:
      if (((int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >> 0x20) * 0x10000) >> 7) + 1
          < 0x10000) {
        iVar7 = (int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                     (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >> 0x20) * 0x10000) >> 7
        ;
        if (iVar7 + 0x10001 < 0 == SCARRY4(iVar7 + 1,0x10000)) {
          sVar5 = (short)((uint)((((int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                                        (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >>
                                             0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
        }
        else {
          sVar5 = -0x8000;
        }
      }
      else {
        sVar5 = 0x7fff;
      }
      sVar5 = psVar19[1] + sVar5;
      goto LAB_0c025504;
    }
    iVar10 = (int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >> 0x20) * 0x10000) >> 7;
    if (iVar10 + 0x10001 < 0 == SCARRY4(iVar10 + 1,0x10000)) {
      iVar10 = ((int)(((uint)((longlong)iVar15 * (longlong)iVar17) >> 0x10) +
                     (int)((ulonglong)((longlong)iVar15 * (longlong)iVar17) >> 0x20) * 0x10000) >> 7
               ) + 1 >> 1;
    }
    else {
      iVar10 = -0x8000;
    }
    if (iVar10 + iVar7 + 0x8000 < 0 == SCARRY4(iVar10 + iVar7,0x8000)) goto LAB_0c0257ae;
    piVar14 = piVar14 + 1;
    psVar19 = psVar19 + 1;
    *psVar19 = -0x8000;
  } while (psVar19 != psVar4);
LAB_0c025636:
  piStack_50 = (int *)(param_1 + 0xff4);
  piVar8 = piVar8 + param_4;
  piVar14 = piVar8 + 0x10;
  do {
    iVar10 = *piVar8;
    iVar17 = piVar8[1];
    iVar15 = piVar8[2];
    iVar7 = piVar8[3];
    piVar8 = piVar8 + 4;
    *piStack_50 = iVar10;
    piStack_50[1] = iVar17;
    piStack_50[2] = iVar15;
    piStack_50[3] = iVar7;
    piStack_50 = piStack_50 + 4;
  } while (piVar8 != piVar14);
  return;
}


