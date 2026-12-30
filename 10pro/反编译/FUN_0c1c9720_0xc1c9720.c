// FUN_0c1c9720 @ 0xc1c9720  (thumb)

void FUN_0c1c9720(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  byte *pbVar6;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int *unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar14;
  int unaff_r11;
  int iVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  
  do {
    iVar7 = param_3 + 0x1fffffff;
    iVar15 = param_1 + iVar7 * 8;
    if (*(int *)(iVar15 + 4) != 0x38) {
      param_3 = *(uint *)(param_1 + iVar7 * 8) & 0x3ffffff;
      goto joined_r0x0c1c9804;
    }
    if (((*(byte *)(iVar15 + 3) < 0x40) &&
        (*(int *)(iVar7 * 8 + *(int *)(param_2 + 0x14) + 4) == -7)) &&
       (pcVar3 = (char *)FUN_0c1d460c(), pcVar3 != (char *)0x0)) {
      if (*pcVar3 == '\0') {
        FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,0x2cb3ae4c);
        uVar5 = extraout_r1_00;
      }
      else {
        FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,pcVar3);
        uVar5 = extraout_r1;
      }
      iVar7 = *(int *)(pcVar3 + -0x10);
      *(int *)(pcVar3 + -0x10) = iVar7 + -1;
      if (0 < iVar7 + -1) goto LAB_0c1c9780;
      FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),uVar5,pcVar3 + -0x10,0xfffffff9);
      goto LAB_0c1c9780;
    }
    do {
      do {
        FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,0x2cb3ae4c);
LAB_0c1c9780:
        uVar1 = *(ushort *)(unaff_r4[2] + 6);
        if (uVar1 == 0x2d) {
LAB_0c1c978e:
          iVar7 = *(int *)(unaff_r4[2] + 0x20);
          uVar14 = ((uint)*(byte *)(iVar7 + 0x12) << 0x1c) >> 0x1f;
          if ((int)((uint)*(byte *)(iVar7 + 0x12) << 0x1d) < 0) {
            iVar12 = unaff_r4[8];
            iVar15 = *(int *)(iVar7 + 0x14);
            pbVar13 = *(byte **)(iVar7 + 0x50);
            if (pbVar13 == (byte *)0x0) {
              *(undefined4 *)(unaff_r7 + 4) = 0xffffffff;
            }
            else {
              iVar8 = *(int *)(iVar7 + 0x44);
              iVar7 = *(int *)(iVar7 + 0x4c);
              *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
              uVar4 = 0;
              *(int **)(unaff_r7 + 0x10) = unaff_r4;
              *(uint *)(unaff_r7 + 0x14) = uVar14;
              pbVar6 = pbVar13 + iVar7;
              *(int *)(unaff_r7 + 4) = iVar8;
              do {
                iVar7 = iVar8;
                if (pbVar6 <= pbVar13) break;
                pbVar9 = pbVar13 + 1;
                if (*pbVar13 == 0) {
                  if (pbVar9 < pbVar6) {
                    uVar14 = pbVar13[1] & 0x7f;
                    if ((pbVar13[1] & 0x80) == 0) {
                      iVar8 = 1;
                    }
                    else {
                      if (pbVar6 <= pbVar13 + 2) goto LAB_0c1c9918;
                      uVar14 = uVar14 | (pbVar13[2] & 0x7f) << 7;
                      if ((pbVar13[2] & 0x80) == 0) {
                        iVar8 = 2;
                      }
                      else {
                        if (pbVar6 <= pbVar13 + 3) goto LAB_0c1c9918;
                        uVar14 = uVar14 | (pbVar13[3] & 0x7f) << 0xe;
                        if ((pbVar13[3] & 0x80) == 0) {
                          iVar8 = 3;
                        }
                        else {
                          if (pbVar6 <= pbVar13 + 4) goto LAB_0c1c9918;
                          uVar14 = uVar14 | (pbVar13[4] & 0x7f) << 0x15;
                          if ((pbVar13[4] & 0x80) == 0) {
                            iVar8 = 4;
                          }
                          else {
                            if ((pbVar6 <= pbVar13 + 5) || ((char)pbVar13[5] < '\0'))
                            goto LAB_0c1c9918;
                            uVar14 = uVar14 | (uint)pbVar13[5] << 0x1c;
                            iVar8 = 5;
                          }
                        }
                      }
                    }
                    pbVar13 = pbVar9 + iVar8;
                    if (pbVar13 < pbVar6) {
                      pbVar2 = pbVar9 + iVar8;
                      pbVar9 = pbVar13 + 1;
                      uVar11 = *pbVar2 & 0x7f;
                      if ((*pbVar2 & 0x80) != 0) {
                        if (pbVar6 <= pbVar9) goto LAB_0c1c9918;
                        pbVar9 = pbVar13 + 2;
                        uVar11 = uVar11 | (pbVar13[1] & 0x7f) << 7;
                        if ((pbVar13[1] & 0x80) != 0) {
                          if (pbVar6 <= pbVar9) goto LAB_0c1c9918;
                          pbVar9 = pbVar13 + 3;
                          uVar11 = uVar11 | (pbVar13[2] & 0x7f) << 0xe;
                          if ((pbVar13[2] & 0x80) != 0) {
                            if (pbVar6 <= pbVar9) goto LAB_0c1c9918;
                            pbVar9 = pbVar13 + 4;
                            uVar11 = uVar11 | (pbVar13[3] & 0x7f) << 0x15;
                            if ((pbVar13[3] & 0x80) != 0) {
                              if ((pbVar6 <= pbVar9) || ((char)pbVar13[4] < '\0'))
                              goto LAB_0c1c9918;
                              uVar11 = uVar11 | (uint)pbVar13[4] << 0x1c;
                              pbVar9 = pbVar13 + 5;
                            }
                          }
                        }
                      }
                      iVar8 = ((int)(uVar11 << 0x1f) >> 0x1f ^ uVar11 >> 1) + iVar7;
                      goto LAB_0c1c9886;
                    }
                  }
LAB_0c1c9918:
                  unaff_r4 = *(int **)(unaff_r7 + 0x10);
                  uVar14 = *(uint *)(unaff_r7 + 0x14);
                  unaff_r6 = *(undefined4 *)(unaff_r7 + 0xc);
                  goto LAB_0c1c991e;
                }
                uVar11 = *pbVar13 - 1;
                uVar14 = uVar11 / 5;
                iVar8 = iVar7 + -1 +
                        (uVar11 - (((uint)((ulonglong)uVar11 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                                  uVar11 / 5));
LAB_0c1c9886:
                uVar4 = uVar4 + uVar14;
                pbVar13 = pbVar9;
              } while (uVar4 <= (iVar12 - iVar15) - 1U);
              unaff_r6 = *(undefined4 *)(unaff_r7 + 0xc);
              *(int *)(unaff_r7 + 4) = iVar7;
              unaff_r4 = *(int **)(unaff_r7 + 0x10);
              uVar14 = *(uint *)(unaff_r7 + 0x14);
            }
LAB_0c1c991e:
            uVar17 = FUN_0c1d4e28();
            iVar7 = (int)(uVar17 >> 0x20);
            if (iVar7 == 6) {
LAB_0c1c9a26:
              FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae64,0x2cb3a488);
              iVar7 = *(int *)(unaff_r7 + 4);
            }
            else {
              *(int *)(unaff_r7 + 0x14) = (int)uVar17;
              uVar16 = FUN_0c1d460c();
              iVar15 = (int)uVar16;
              if (0xfffffff4ffffffff < uVar17) {
                piVar10 = *(int **)(unaff_r7 + 0x14);
                iVar12 = *piVar10;
                *piVar10 = iVar12 + -1;
                if (iVar12 + -1 < 1) {
                  FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),(int)((ulonglong)uVar16 >> 0x20),
                               piVar10,iVar7);
                }
              }
              if (iVar15 == 0) goto LAB_0c1c9a26;
              FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae64,iVar15);
              iVar7 = *(int *)(iVar15 + -0x10) + -1;
              *(int *)(iVar15 + -0x10) = iVar7;
              if (iVar7 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),extraout_r1_01,iVar15 + -0x10,
                             0xfffffff9);
              }
              iVar7 = *(int *)(unaff_r7 + 4);
            }
            if (iVar7 == -1) {
              FUN_0c21a21c(unaff_r7 + 0x18,0x29);
            }
            else {
              FUN_0c21a26c(unaff_r7 + 0x18,0x2cb718bc,iVar7);
              FUN_0c21a21c(unaff_r7 + 0x18,0x29);
            }
          }
          FUN_0c21a21c(unaff_r7 + 0x18,10);
          if (uVar14 != 0) goto LAB_0c1c97ae;
        }
        else {
          if (uVar1 < 0x2e) {
            if ((uVar1 == 0xd) || (uVar1 == 0x10)) goto LAB_0c1c978e;
          }
          else if (uVar1 == 0x31) goto LAB_0c1c978e;
          FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae58);
          FUN_0c21a21c(unaff_r7 + 0x18,10);
        }
        unaff_r4 = (int *)*unaff_r4;
        if (unaff_r4 == (int *)0x0) {
LAB_0c1c97ae:
          FUN_0c21a21c(unaff_r7 + 0x18,0);
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x18));
            uVar17 = FUN_0c1d4b50();
            piVar10 = (int *)uVar17;
            FUN_0c21a344(unaff_r7 + 0x18);
            FUN_0c1c86a8();
            if ((0xfffffff4ffffffff < uVar17) &&
               (iVar7 = *piVar10, *piVar10 = iVar7 + -1, iVar7 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),extraout_r1_02,piVar10,
                           (int)(uVar17 >> 0x20));
              return;
            }
          }
          else {
            FUN_0c21a344(unaff_r7 + 0x18);
            FUN_0c1c86a8();
          }
          return;
        }
        param_2 = unaff_r4[2];
      } while (unaff_r4[3] != -1);
      iVar7 = *(int *)(param_2 + 0x10);
      param_1 = iVar7 + 0x30;
      param_3 = *(uint *)(iVar7 + ((*(uint *)(iVar7 + 0x18) & 0x38) + 1) * -4);
joined_r0x0c1c9804:
    } while (param_3 == 0);
  } while( true );
}


