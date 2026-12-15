// fs_read_file_at @ 0xc8ff398  (thumb)

undefined1 * fs_read_file_at(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 *unaff_r5;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 unaff_r8;
  undefined4 uVar15;
  int iVar16;
  undefined4 unaff_r9;
  uint uVar17;
  undefined4 unaff_r10;
  int iVar18;
  undefined4 unaff_r11;
  undefined4 *puVar19;
  
  uVar8 = unaff_r7[1];
  uVar10 = unaff_r7[2];
  uVar11 = unaff_r7[3];
  uVar12 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  unaff_r7[2] = uVar12;
  unaff_r7[1] = uVar11;
  *unaff_r7 = uVar10;
  puVar19 = unaff_r7 + -1;
  *puVar19 = uVar8;
  cVar3 = unaff_r5[0x11];
  puVar1 = unaff_r7 + -6;
  unaff_r7[-5] = 0;
  unaff_r7[-4] = 0;
  *(undefined1 *)puVar1 = 0;
  if (cVar3 == '\x02') {
    unaff_r7[-8] = 0x2cdec61c;
    *(undefined1 *)puVar1 = 1;
    FUN_0ca4ef40(3,0,0x2ccb014c,0x2ccb1358);
    puVar13 = (undefined1 *)FUN_0c81f520(puVar1,0);
    return puVar13;
  }
  if (cVar3 != '\0') {
    return unaff_r5;
  }
  FUN_0ca46938(0x2011537c,0x100,0x2cbcdb0c,0x2cbcd8a0);
  iVar7 = 0xb;
  puVar13 = unaff_r5 + 0x10;
  do {
    unaff_r5 = unaff_r5 + 1;
    iVar4 = FUN_0ca46938(iVar7 + 0x2011537c,0x100 - iVar7,0x2cce93bc,*unaff_r5);
    iVar7 = iVar7 + iVar4;
  } while (unaff_r5 != puVar13);
  unaff_r7[-8] = 0x2cdec61c;
  unaff_r7[-7] = 0x2011537c;
  FUN_0ca4ef40(6,0,0x2ccb0180,0x2ccb1358);
  uVar8 = *puVar19;
  uVar10 = *unaff_r7;
  uVar11 = unaff_r7[1];
  uVar12 = unaff_r7[2];
  uVar14 = unaff_r7[3];
  uVar15 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r11;
  unaff_r7[3] = unaff_r10;
  unaff_r7[2] = uVar15;
  unaff_r7[1] = uVar14;
  *unaff_r7 = uVar12;
  *puVar19 = uVar11;
  unaff_r7[-2] = uVar10;
  unaff_r7[-3] = uVar8;
  piVar2 = unaff_r7 + -0x14;
  unaff_r7[-0x16] = (uint)bRam20115515;
  unaff_r7[-0x17] = (uint)bRam20115514;
  unaff_r7[-0x18] = 0x2cdec88c;
  unaff_r7[-0x11] = 1;
  FUN_0ca4ef40(6,0,0x2ccb0ffc,0x2ccb1358);
  iVar7 = iRam20115528;
  if (bRam20115514 != 0) {
    unaff_r7[-0xe] = 0;
    unaff_r7[-0xd] = 0;
    unaff_r7[-0xc] = 0;
    if (((iVar7 == 0) || (uRam20115518 == 0)) || (uRam20115524 == 0)) {
      unaff_r7[-0x18] = 0x2cdec874;
      FUN_0ca4ef40(3,0,0x2ccb1030,0x2ccb1358);
LAB_0c8231a0:
      unaff_r7[-0xd] = 0x201154c0;
      *(undefined1 *)(unaff_r7 + -0xe) = 1;
      FUN_0c81f520(unaff_r7 + -0xe,0);
      FUN_0c820228();
      uRam20115518 = 0;
      iRam2011551c = 0;
      return (undefined1 *)0x0;
    }
    iVar7 = FUN_0ca4eed4(0x2011537c,0x2f);
    uVar5 = uRam20115520;
    if (iVar7 == 0) {
      unaff_r7[-0x18] = 0x2cdec874;
      unaff_r7[-0x17] = 0x2011537c;
      FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358);
      goto LAB_0c8231a0;
    }
    iVar16 = iRam20115528 + uRam20115520 * 0x14;
    iVar7 = iVar7 + 1;
    unaff_r7[-0x12] = iRam20115528;
    uVar8 = *(undefined4 *)(iVar16 + 4);
    unaff_r7[-0x13] = uVar5 * 0x14;
    iVar4 = func_0x0c597140(uVar8,iVar7);
    if (iVar4 == 0) {
      *piVar2 = 0;
      iRam2011551c = iRam2011551c + 1;
      unaff_r7[-0x12] = *(undefined4 *)(unaff_r7[-0x12] + unaff_r7[-0x13]);
    }
    else {
      iVar4 = *(int *)(iVar16 + 8);
      if (iVar4 == 0) {
        uVar5 = uRam20115520 + 1;
        uRam20115520 = uVar5;
        if (uRam20115524 <= uVar5) {
          unaff_r7[-0x16] = uRam20115524;
          unaff_r7[-0x18] = 0x2cdec874;
          unaff_r7[-0x17] = uVar5;
          FUN_0ca4ef40(3,0,0x2ccb1078,0x2ccb1358);
          goto LAB_0c8231a0;
        }
        iVar16 = iRam20115528 + uVar5 * 0x14;
        uVar8 = *(undefined4 *)(iVar16 + 4);
        unaff_r7[-0x13] = iRam20115528;
        unaff_r7[-0x12] = uVar5 * 0x14;
        iVar4 = func_0x0c597140(uVar8,iVar7);
        if (iVar4 != 0) {
          uVar8 = *(undefined4 *)(iVar16 + 4);
          unaff_r7[-0x17] = iVar7;
          unaff_r7[-0x15] = uVar8;
          unaff_r7[-0x16] = uRam20115520;
          unaff_r7[-0x18] = 0x2cdec874;
          FUN_0ca4ef40(3,0,0x2ccb10a8,0x2ccb1358);
          goto LAB_0c8231a0;
        }
        *piVar2 = 0;
        iRam2011551c = iRam2011551c + 1;
        unaff_r7[-0x12] = *(undefined4 *)(unaff_r7[-0x13] + unaff_r7[-0x12]);
      }
      else {
        unaff_r7[-0x12] = unaff_r7[-0x12];
        iVar4 = func_0x0c597140(iVar4,iVar7);
        if (iVar4 != 0) {
          uVar8 = *(undefined4 *)(iVar16 + 8);
          unaff_r7[-0x17] = iVar7;
          unaff_r7[-0x15] = uVar8;
          unaff_r7[-0x16] = uRam20115520;
          unaff_r7[-0x18] = 0x2cdec874;
          FUN_0ca4ef40(3,0,0x2ccb10d8,0x2ccb1358);
          goto LAB_0c8231a0;
        }
        uRam20115520 = uRam20115520 + 1;
        iRam2011551c = iRam2011551c + 1;
        unaff_r7[-0x12] = *(undefined4 *)(unaff_r7[-0x12] + unaff_r7[-0x13]);
        *piVar2 = 1;
      }
    }
    unaff_r7[-0x18] = 0x2cdec874;
    unaff_r7[-0x17] = 0x2011537c;
    FUN_0ca4ef40(6,0,0x2ccb1108,0x2ccb1358);
    FUN_0c874aec();
    uVar8 = FUN_0c874aec();
    unaff_r7[-0x17] = iVar16;
    unaff_r7[-0x16] = uVar8;
    unaff_r7[-0x18] = *piVar2;
    iVar4 = FUN_0c8d2f3c(0x201154c0,0x2011537c,unaff_r7[-0x12],iVar7);
    if (iVar4 < 0) {
      unaff_r7[-0x18] = 0x2cdec874;
      FUN_0ca4ef40(3,0,0x2ccb1134,0x2ccb1358);
      goto LAB_0c8231a0;
    }
    unaff_r7[-0xd] = 0x201154c0;
    unaff_r7[-0xc] = iVar7;
    *(undefined1 *)(unaff_r7 + -0xe) = 0;
    FUN_0c81f520(unaff_r7 + -0xe,0);
    if (iRam2011551c + 1U <= uRam20115518) {
      return (undefined1 *)0x0;
    }
    if ((uRam2011550c < 2) || (iRam20115510 == 0)) goto LAB_0c823474;
    iVar7 = FUN_0c8d2c38(0x201154c0);
    if (iVar7 == 0) {
      unaff_r7[-0x18] = 0x2cdec860;
      FUN_0ca4ef40(3,0,0x2ccb02fc,0x2ccb1358);
      goto LAB_0c823474;
    }
    uVar5 = *(uint *)(iVar7 + 0x34);
    unaff_r7[-0x12] = uVar5;
    if ((1 < uVar5) &&
       (iVar4 = *(int *)(iVar7 + 0x30), *piVar2 = iVar4, uVar5 = uRam2011550c, iVar4 != 0)) {
      iVar4 = ps_record_2(uRam2011550c,0x14);
      unaff_r7[-0x13] = iVar4;
      if (iVar4 != 0) {
        iVar4 = *piVar2;
        uVar6 = unaff_r7[-0x12];
        if (uVar5 != 0) {
          uVar17 = 0;
          unaff_r7[-0x12] = 0;
          do {
            if (uVar6 != 0) {
              uVar9 = 0;
              do {
                iVar16 = *(int *)(iVar4 + uVar9 * 0x14);
                iVar18 = uVar9 * 0x14;
                if (iVar16 != 0) {
                  iVar4 = func_0x0c597140(iVar16,*(undefined4 *)(iRam20115510 + uVar17 * 4));
                  if (iVar4 == 0) {
                    iVar4 = unaff_r7[-0x12];
                    iVar16 = unaff_r7[-0x13];
                    *(undefined4 *)(iVar16 + iVar4 * 0x14) =
                         *(undefined4 *)(*(int *)(iVar7 + 0x30) + uVar9 * 0x14);
                    iVar16 = iVar16 + iVar4 * 0x14;
                    *(undefined4 *)(*(int *)(iVar7 + 0x30) + uVar9 * 0x14) = 0;
                    *(undefined4 *)(iVar16 + 4) =
                         *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar18 + 4);
                    *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar18 + 4) = 0;
                    *(undefined4 *)(iVar16 + 8) =
                         *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar18 + 8);
                    *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar18 + 8) = 0;
                    *(undefined1 *)(iVar16 + 0xc) =
                         *(undefined1 *)(*(int *)(iVar7 + 0x30) + iVar18 + 0xc);
                    iVar4 = *(int *)(iVar7 + 0x30);
                    if (*(char *)(iVar4 + iVar18 + 0xd) != '\0') {
                      *(undefined1 *)(iVar16 + 0xd) = 1;
                      *(undefined4 *)(iVar16 + 0x10) =
                           *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar18 + 0x10);
                      iVar4 = *(int *)(iVar7 + 0x30);
                    }
                    uVar5 = uRam2011550c;
                    unaff_r7[-0x12] = unaff_r7[-0x12] + 1;
                    break;
                  }
                  iVar4 = *(int *)(iVar7 + 0x30);
                  uVar6 = *(uint *)(iVar7 + 0x34);
                }
                uVar9 = uVar9 + 1;
                uVar5 = uRam2011550c;
              } while (uVar9 < uVar6);
            }
            uVar17 = uVar17 + 1;
            if (uVar5 <= uVar17) goto LAB_0c8233e6;
            uVar6 = *(uint *)(iVar7 + 0x34);
          } while( true );
        }
        unaff_r7[-0x12] = 0;
        goto LAB_0c8233ee;
      }
      unaff_r7[-0x18] = 0x2cdec860;
      FUN_0ca4ef40(3,0,0x2ccb0324,0x2ccb1358);
    }
    goto LAB_0c82346e;
  }
  if (bRam20115515 == 0) {
    if ((iRam20115508 != 0) && (uRam20115504 != 0)) {
      return (undefined1 *)0x0;
    }
    unaff_r7[-0x18] = 0x2cdec81c;
    unaff_r7[-0xb] = 0;
    unaff_r7[-10] = 0;
    unaff_r7[-9] = 0;
    *(undefined1 *)(unaff_r7 + -0xb) = 1;
    FUN_0ca4ef40(3,0,0x2ccb1280,0x2ccb1358);
    unaff_r7[-10] = 0x201154c0;
    FUN_0c81f520(unaff_r7 + -0xb,0);
    if (uRam20115504 == 0) {
      return (undefined1 *)0x0;
    }
    uRam20115500 = uRam20115500 + 1;
    if (uRam20115500 < uRam20115504) {
      return (undefined1 *)0x0;
    }
    goto LAB_0c822e8e;
  }
  unaff_r7[-0xe] = 0;
  unaff_r7[-0xd] = 0;
  unaff_r7[-0xc] = 0;
  if (((iRam20115528 == 0) || (uRam20115518 == 0)) || (uRam20115524 == 0)) {
    unaff_r7[-0x18] = 0x2cdec848;
    FUN_0ca4ef40(6,0,0x2ccb11b8,0x2ccb1358);
LAB_0c823642:
    unaff_r7[-0xd] = 0x201154c0;
    *(undefined1 *)(unaff_r7 + -0xe) = 1;
    FUN_0c81f520(unaff_r7 + -0xe,0);
    FUN_0c820228();
    uRam20115518 = 0;
    iRam2011551c = 0;
    return (undefined1 *)0xffffffff;
  }
  iVar4 = FUN_0ca4eed4(0x2011537c,0x2f);
  iVar7 = iRam20115528;
  uVar5 = uRam20115520;
  if (iVar4 == 0) {
    unaff_r7[-0x18] = 0x2cdec848;
    unaff_r7[-0x17] = 0x2011537c;
    FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358);
    goto LAB_0c823642;
  }
  unaff_r7[-0x12] = iVar4 + 1;
  iVar4 = iVar7 + uVar5 * 0x14;
  uVar8 = *(undefined4 *)(iVar4 + 4);
  *piVar2 = iVar7;
  unaff_r7[-0x13] = iVar4;
  iVar4 = func_0x0c597140(uVar8);
  iVar7 = iRam20115528;
  iVar16 = uVar5 * 0x14;
  if (iVar4 == 0) {
    iRam2011551c = iRam2011551c + 1;
    uVar10 = *(undefined4 *)(*piVar2 + iVar16);
    uVar8 = 0;
  }
  else {
    iVar4 = *(int *)(unaff_r7[-0x13] + 8);
    if (iVar4 == 0) {
      uVar5 = uRam20115520 + 1;
      uRam20115520 = uVar5;
      if (uRam20115524 <= uVar5) {
        unaff_r7[-0x16] = uRam20115524;
        unaff_r7[-0x18] = 0x2cdec848;
        unaff_r7[-0x17] = uVar5;
        FUN_0ca4ef40(3,0,0x2ccb1078,0x2ccb1358);
        goto LAB_0c823642;
      }
      iVar4 = iRam20115528 + uVar5 * 0x14;
      uVar8 = *(undefined4 *)(iVar4 + 4);
      unaff_r7[-0x13] = iVar4;
      iVar4 = func_0x0c597140(uVar8,unaff_r7[-0x12]);
      if (iVar4 != 0) {
        unaff_r7[-0x15] = *(undefined4 *)(unaff_r7[-0x13] + 4);
        unaff_r7[-0x17] = unaff_r7[-0x12];
        unaff_r7[-0x16] = uRam20115520;
        unaff_r7[-0x18] = 0x2cdec848;
        FUN_0ca4ef40(3,0,0x2ccb10a8,0x2ccb1358);
        goto LAB_0c823642;
      }
      iRam2011551c = iRam2011551c + 1;
      uVar10 = *(undefined4 *)(iVar7 + uVar5 * 0x14);
      uVar8 = 0;
    }
    else {
      *piVar2 = *piVar2;
      iVar7 = func_0x0c597140(iVar4,unaff_r7[-0x12]);
      if (iVar7 != 0) {
        unaff_r7[-0x15] = *(undefined4 *)(unaff_r7[-0x13] + 8);
        unaff_r7[-0x17] = unaff_r7[-0x12];
        unaff_r7[-0x16] = uRam20115520;
        unaff_r7[-0x18] = 0x2cdec848;
        FUN_0ca4ef40(3,0,0x2ccb10d8,0x2ccb1358);
        goto LAB_0c823642;
      }
      uVar8 = 1;
      uRam20115520 = uRam20115520 + 1;
      iRam2011551c = iRam2011551c + 1;
      uVar10 = *(undefined4 *)(*piVar2 + iVar16);
    }
  }
  unaff_r7[-0x17] = 0x2011537c;
  unaff_r7[-0x18] = 0x2cdec848;
  FUN_0ca4ef40(6,0,0x2ccb11dc,0x2ccb1358);
  unaff_r7[-0x18] = uVar8;
  unaff_r7[-0x17] = unaff_r7[-0x13];
  unaff_r7[-0x16] = 0;
  iVar7 = FUN_0c8d4578(0x201154c0,0x2011537c,uVar10,unaff_r7[-0x12]);
  if (iVar7 < 0) {
    unaff_r7[-0x18] = 0x2cdec848;
    FUN_0ca4ef40(3,0,0x2ccb1208,0x2ccb1358);
    goto LAB_0c823642;
  }
  *(undefined1 *)(unaff_r7 + -0xe) = 0;
  unaff_r7[-0xc] = unaff_r7[-0x12];
  unaff_r7[-0xd] = 0x201154c0;
  FUN_0c81f520(unaff_r7 + -0xe,0);
  if (iRam2011551c + 1U <= uRam20115518) {
    return (undefined1 *)0x0;
  }
  if ((1 < uRam2011550c) && (iRam20115510 != 0)) {
    iVar7 = FUN_0c8d2c38(0x201154c0);
    if (iVar7 != 0) {
      uVar5 = *(uint *)(iVar7 + 0x3c);
      unaff_r7[-0x12] = uVar5;
      if ((1 < uVar5) &&
         (iVar4 = *(int *)(iVar7 + 0x38), *piVar2 = iVar4, uVar5 = uRam2011550c, iVar4 != 0)) {
        iVar4 = ps_record_2(uRam2011550c,0x14);
        unaff_r7[-0x13] = iVar4;
        if (iVar4 != 0) {
          iVar4 = *piVar2;
          uVar6 = unaff_r7[-0x12];
          if (uVar5 != 0) {
            uVar17 = 0;
            unaff_r7[-0x12] = 0;
            do {
              if (uVar6 != 0) {
                uVar9 = 0;
                do {
                  iVar16 = *(int *)(iVar4 + uVar9 * 0x14);
                  iVar18 = uVar9 * 0x14;
                  if (iVar16 != 0) {
                    iVar4 = func_0x0c597140(iVar16,*(undefined4 *)(iRam20115510 + uVar17 * 4));
                    if (iVar4 == 0) {
                      iVar4 = unaff_r7[-0x12];
                      iVar16 = unaff_r7[-0x13];
                      *(undefined4 *)(iVar16 + iVar4 * 0x14) =
                           *(undefined4 *)(*(int *)(iVar7 + 0x38) + uVar9 * 0x14);
                      iVar16 = iVar16 + iVar4 * 0x14;
                      *(undefined4 *)(*(int *)(iVar7 + 0x38) + uVar9 * 0x14) = 0;
                      *(undefined4 *)(iVar16 + 4) =
                           *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar18 + 4);
                      *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar18 + 4) = 0;
                      *(undefined4 *)(iVar16 + 8) =
                           *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar18 + 8);
                      *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar18 + 8) = 0;
                      *(undefined1 *)(iVar16 + 0xc) =
                           *(undefined1 *)(*(int *)(iVar7 + 0x38) + iVar18 + 0xc);
                      iVar4 = *(int *)(iVar7 + 0x38);
                      if (*(char *)(iVar4 + iVar18 + 0xd) != '\0') {
                        *(undefined1 *)(iVar16 + 0xd) = 1;
                        *(undefined4 *)(iVar16 + 0x10) =
                             *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar18 + 0x10);
                        iVar4 = *(int *)(iVar7 + 0x38);
                      }
                      uVar5 = uRam2011550c;
                      unaff_r7[-0x12] = unaff_r7[-0x12] + 1;
                      break;
                    }
                    iVar4 = *(int *)(iVar7 + 0x38);
                    uVar6 = *(uint *)(iVar7 + 0x3c);
                  }
                  uVar9 = uVar9 + 1;
                  uVar5 = uRam2011550c;
                } while (uVar9 < uVar6);
              }
              uVar17 = uVar17 + 1;
              if (uVar5 <= uVar17) goto LAB_0c8231c8;
              uVar6 = *(uint *)(iVar7 + 0x3c);
            } while( true );
          }
          unaff_r7[-0x12] = 0;
          goto LAB_0c8231ca;
        }
        unaff_r7[-0x18] = 0x2cdec834;
        FUN_0ca4ef40(3,0,0x2ccb0324,0x2ccb1358);
      }
      goto LAB_0c823250;
    }
    unaff_r7[-0x18] = 0x2cdec834;
    FUN_0ca4ef40(3,0,0x2ccb02fc,0x2ccb1358);
  }
LAB_0c823256:
  FUN_0c8d2cf0(0x201154c0);
  unaff_r7[-0xf] = unaff_r7 + -0xb;
  unaff_r7[-0xb] = 0x201154c0;
  unaff_r7[-10] = 0;
  unaff_r7[-9] = 0;
  unaff_r7[-8] = 0;
  unaff_r7[-7] = 0;
  unaff_r7[-6] = 0;
  unaff_r7[-5] = 0;
  unaff_r7[-0x10] = 0xd;
  FUN_0c8f7474(0x20001,unaff_r7 + -0x10,1);
  if (unaff_r7[-0x11] != 0) {
    FUN_0c8da45c(0x2ccb1224,0xd);
  }
  iVar7 = FUN_0c8d2b94(0x201154c0);
  if ((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0xc4), iVar7 != 0)) {
    uVar8 = *(undefined4 *)(iVar7 + 0x3c);
    unaff_r7[-0x17] = 0x201154c0;
    unaff_r7[-0x16] = uVar8;
    unaff_r7[-0x18] = 0x2cdec848;
    FUN_0ca4ef40(6,0,0x2ccb1240,0x2ccb1358);
    if (*(int *)(iVar7 + 0x3c) != 0) {
      iVar4 = 0;
      uVar5 = 0;
      do {
        uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar4);
        unaff_r7[-0x17] = uVar5;
        unaff_r7[-0x16] = uVar8;
        unaff_r7[-0x18] = 0x2cdec848;
        FUN_0ca4ef40(6,0,0x2ccb1268,0x2ccb1358);
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x14;
      } while (uVar5 < *(uint *)(iVar7 + 0x3c));
    }
  }
LAB_0c822e8e:
  FUN_0c820228();
  return (undefined1 *)0x0;
LAB_0c8231c8:
  if (iVar4 != 0) {
LAB_0c8231ca:
    if (*(int *)(iVar7 + 0x34) != 0) {
      uVar5 = 0;
      do {
        while( true ) {
          iVar18 = uVar5 * 0x14;
          iVar16 = iVar4 + uVar5 * 0x14;
          if (*(int *)(iVar4 + uVar5 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar7 + 0x38) + uVar5 * 0x14) = 0;
            iVar4 = *(int *)(iVar7 + 0x38);
            iVar16 = iVar4 + iVar18;
          }
          if (*(int *)(iVar16 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar18 + 4) = 0;
            iVar4 = *(int *)(iVar7 + 0x38);
            iVar16 = iVar4 + iVar18;
          }
          if (*(int *)(iVar16 + 8) == 0) break;
          func_0x0c596b38();
          uVar5 = uVar5 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar18 + 8) = 0;
          iVar4 = *(int *)(iVar7 + 0x38);
          if (*(uint *)(iVar7 + 0x34) <= uVar5) goto LAB_0c823234;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(iVar7 + 0x34));
LAB_0c823234:
      if (iVar4 == 0) goto LAB_0c82323c;
    }
    func_0x0c596b38(iVar4);
  }
LAB_0c82323c:
  *(undefined4 *)(iVar7 + 0x38) = unaff_r7[-0x13];
  *(undefined4 *)(iVar7 + 0x3c) = unaff_r7[-0x12];
  FUN_0c8d2c58(0x201154c0,iVar7);
LAB_0c823250:
  FUN_0c8d2c48(iVar7);
  goto LAB_0c823256;
LAB_0c8233e6:
  if (iVar4 != 0) {
    if (*(int *)(iVar7 + 0x34) != 0) {
LAB_0c8233ee:
      uVar5 = 0;
      do {
        while( true ) {
          iVar18 = uVar5 * 0x14;
          iVar16 = iVar4 + uVar5 * 0x14;
          if (*(int *)(iVar4 + uVar5 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar7 + 0x30) + uVar5 * 0x14) = 0;
            iVar4 = *(int *)(iVar7 + 0x30);
            iVar16 = iVar4 + iVar18;
          }
          if (*(int *)(iVar16 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar18 + 4) = 0;
            iVar4 = *(int *)(iVar7 + 0x30);
            iVar16 = iVar4 + iVar18;
          }
          if (*(int *)(iVar16 + 8) == 0) break;
          func_0x0c596b38();
          uVar5 = uVar5 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar18 + 8) = 0;
          iVar4 = *(int *)(iVar7 + 0x30);
          if (*(uint *)(iVar7 + 0x34) <= uVar5) goto LAB_0c823452;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(iVar7 + 0x34));
LAB_0c823452:
      if (iVar4 == 0) goto LAB_0c82345a;
    }
    func_0x0c596b38(iVar4);
  }
LAB_0c82345a:
  *(undefined4 *)(iVar7 + 0x30) = unaff_r7[-0x13];
  *(undefined4 *)(iVar7 + 0x34) = unaff_r7[-0x12];
  FUN_0c8d2c58(0x201154c0,iVar7);
LAB_0c82346e:
  FUN_0c8d2c48(iVar7);
LAB_0c823474:
  unaff_r7[-0xb] = 0x201154c0;
  unaff_r7[-10] = 0;
  unaff_r7[-9] = 0;
  unaff_r7[-8] = 0;
  unaff_r7[-7] = 0;
  unaff_r7[-6] = 0;
  unaff_r7[-5] = 0;
  FUN_0c8d2e00(0x201154c0);
  unaff_r7[-0x10] = 4;
  unaff_r7[-0xf] = unaff_r7 + -0xb;
  FUN_0c8f7474(0x20001,unaff_r7 + -0x10,1);
  if (unaff_r7[-0x11] != 0) {
    FUN_0c8da45c(0x2ccb115c,0xd);
  }
  iVar7 = FUN_0c8d2b94(0x201154c0);
  if ((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0xc4), iVar7 != 0)) {
    unaff_r7[-0x16] = *(undefined4 *)(iVar7 + 0x34);
    unaff_r7[-0x18] = 0x2cdec874;
    unaff_r7[-0x17] = 0x201154c0;
    FUN_0ca4ef40(6,0,0x2ccb1178,0x2ccb1358);
    if (*(int *)(iVar7 + 0x34) != 0) {
      iVar4 = 0;
      uVar5 = 0;
      do {
        uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar4);
        unaff_r7[-0x17] = uVar5;
        unaff_r7[-0x16] = uVar8;
        unaff_r7[-0x18] = 0x2cdec874;
        FUN_0ca4ef40(6,0,0x2ccb11a0,0x2ccb1358);
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x14;
      } while (uVar5 < *(uint *)(iVar7 + 0x34));
    }
  }
  unaff_r7[-0x10] = 8;
  unaff_r7[-0xf] = unaff_r7 + -0xb;
  FUN_0c8f7474(0x20001,unaff_r7 + -0x10,1);
  *(undefined1 *)(unaff_r7 + -0x10) = 9;
  FUN_0c8f7474(0x20001,unaff_r7 + -0x10,1);
  *(undefined1 *)(unaff_r7 + -0x10) = 2;
  FUN_0c8f7474(0x20001,unaff_r7 + -0x10,1);
  FUN_0c820228();
  return (undefined1 *)0x0;
}


