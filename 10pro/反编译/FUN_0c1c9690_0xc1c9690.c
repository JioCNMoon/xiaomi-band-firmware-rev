// FUN_0c1c9690 @ 0xc1c9690  (thumb)

void FUN_0c1c9690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar15;
  uint unaff_r10;
  int unaff_r11;
  int iVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined4 uStack00000000;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  
  uStack0000000c = 0;
  uStack00000018 = 0;
  uStack0000001c = 3;
  uStack00000010 = 0;
  uStack00000014 = 3;
  uStack00000000 = param_4;
  uStack00000020 = param_3;
  FUN_0c1c86a8();
  if ((((unaff_r10 & 2) == 0) &&
      (piVar15 = *(int **)(*(int *)(unaff_r11 + 0x10) + 0x8c), piVar15 != (int *)0x0)) &&
     (((unaff_r10 & 1) == 0 || (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)))) {
    *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
    do {
      if (piVar15[3] == -1) {
        iVar7 = *(int *)(piVar15[2] + 0x10);
        uVar8 = *(uint *)(iVar7 + ((*(uint *)(iVar7 + 0x18) & 0x38) + 1) * -4);
        while (uVar8 != 0) {
          iVar9 = uVar8 + 0x1fffffff;
          iVar16 = iVar7 + 0x30 + iVar9 * 8;
          if (*(int *)(iVar16 + 4) == 0x38) {
            if ((*(byte *)(iVar16 + 3) < 0x40) &&
               (*(int *)(iVar9 * 8 + *(int *)(piVar15[2] + 0x14) + 4) == -7)) {
              uStack00000000 = 0;
              pcVar3 = (char *)FUN_0c1d460c();
              if (pcVar3 != (char *)0x0) {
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
                if (iVar7 + -1 < 1) {
                  FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),uVar5,pcVar3 + -0x10,0xfffffff9);
                }
                goto LAB_0c1c9780;
              }
            }
            break;
          }
          uVar8 = *(uint *)(iVar7 + 0x30 + iVar9 * 8) & 0x3ffffff;
        }
      }
      FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,0x2cb3ae4c);
LAB_0c1c9780:
      uVar1 = *(ushort *)(piVar15[2] + 6);
      if (uVar1 == 0x2d) {
LAB_0c1c978e:
        iVar7 = *(int *)(piVar15[2] + 0x20);
        uVar8 = ((uint)*(byte *)(iVar7 + 0x12) << 0x1c) >> 0x1f;
        if ((int)((uint)*(byte *)(iVar7 + 0x12) << 0x1d) < 0) {
          iVar16 = piVar15[8];
          iVar9 = *(int *)(iVar7 + 0x14);
          pbVar14 = *(byte **)(iVar7 + 0x50);
          if (pbVar14 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 4) = 0xffffffff;
          }
          else {
            iVar10 = *(int *)(iVar7 + 0x44);
            iVar7 = *(int *)(iVar7 + 0x4c);
            *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
            uVar4 = 0;
            *(int **)(unaff_r7 + 0x10) = piVar15;
            *(uint *)(unaff_r7 + 0x14) = uVar8;
            pbVar6 = pbVar14 + iVar7;
            *(int *)(unaff_r7 + 4) = iVar10;
            do {
              iVar7 = iVar10;
              if (pbVar6 <= pbVar14) break;
              pbVar11 = pbVar14 + 1;
              if (*pbVar14 == 0) {
                if (pbVar11 < pbVar6) {
                  uVar8 = pbVar14[1] & 0x7f;
                  if ((pbVar14[1] & 0x80) == 0) {
                    iVar10 = 1;
                  }
                  else {
                    if (pbVar6 <= pbVar14 + 2) goto LAB_0c1c9918;
                    uVar8 = uVar8 | (pbVar14[2] & 0x7f) << 7;
                    if ((pbVar14[2] & 0x80) == 0) {
                      iVar10 = 2;
                    }
                    else {
                      if (pbVar6 <= pbVar14 + 3) goto LAB_0c1c9918;
                      uVar8 = uVar8 | (pbVar14[3] & 0x7f) << 0xe;
                      if ((pbVar14[3] & 0x80) == 0) {
                        iVar10 = 3;
                      }
                      else {
                        if (pbVar6 <= pbVar14 + 4) goto LAB_0c1c9918;
                        uVar8 = uVar8 | (pbVar14[4] & 0x7f) << 0x15;
                        if ((pbVar14[4] & 0x80) == 0) {
                          iVar10 = 4;
                        }
                        else {
                          if ((pbVar6 <= pbVar14 + 5) || ((char)pbVar14[5] < '\0'))
                          goto LAB_0c1c9918;
                          uVar8 = uVar8 | (uint)pbVar14[5] << 0x1c;
                          iVar10 = 5;
                        }
                      }
                    }
                  }
                  pbVar14 = pbVar11 + iVar10;
                  if (pbVar14 < pbVar6) {
                    pbVar2 = pbVar11 + iVar10;
                    pbVar11 = pbVar14 + 1;
                    uVar13 = *pbVar2 & 0x7f;
                    if ((*pbVar2 & 0x80) != 0) {
                      if (pbVar6 <= pbVar11) goto LAB_0c1c9918;
                      pbVar11 = pbVar14 + 2;
                      uVar13 = uVar13 | (pbVar14[1] & 0x7f) << 7;
                      if ((pbVar14[1] & 0x80) != 0) {
                        if (pbVar6 <= pbVar11) goto LAB_0c1c9918;
                        pbVar11 = pbVar14 + 3;
                        uVar13 = uVar13 | (pbVar14[2] & 0x7f) << 0xe;
                        if ((pbVar14[2] & 0x80) != 0) {
                          if (pbVar6 <= pbVar11) goto LAB_0c1c9918;
                          pbVar11 = pbVar14 + 4;
                          uVar13 = uVar13 | (pbVar14[3] & 0x7f) << 0x15;
                          if ((pbVar14[3] & 0x80) != 0) {
                            if ((pbVar6 <= pbVar11) || ((char)pbVar14[4] < '\0')) goto LAB_0c1c9918;
                            uVar13 = uVar13 | (uint)pbVar14[4] << 0x1c;
                            pbVar11 = pbVar14 + 5;
                          }
                        }
                      }
                    }
                    iVar10 = ((int)(uVar13 << 0x1f) >> 0x1f ^ uVar13 >> 1) + iVar7;
                    goto LAB_0c1c9886;
                  }
                }
LAB_0c1c9918:
                piVar15 = *(int **)(unaff_r7 + 0x10);
                uVar8 = *(uint *)(unaff_r7 + 0x14);
                unaff_r6 = *(undefined4 *)(unaff_r7 + 0xc);
                goto LAB_0c1c991e;
              }
              uVar13 = *pbVar14 - 1;
              uVar8 = uVar13 / 5;
              iVar10 = iVar7 + -1 +
                       (uVar13 - (((uint)((ulonglong)uVar13 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                                 uVar13 / 5));
LAB_0c1c9886:
              uVar4 = uVar4 + uVar8;
              pbVar14 = pbVar11;
            } while (uVar4 <= (iVar16 - iVar9) - 1U);
            unaff_r6 = *(undefined4 *)(unaff_r7 + 0xc);
            *(int *)(unaff_r7 + 4) = iVar7;
            piVar15 = *(int **)(unaff_r7 + 0x10);
            uVar8 = *(uint *)(unaff_r7 + 0x14);
          }
LAB_0c1c991e:
          uVar18 = FUN_0c1d4e28();
          iVar7 = (int)(uVar18 >> 0x20);
          if (iVar7 == 6) {
LAB_0c1c9a26:
            FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae64,0x2cb3a488);
            iVar7 = *(int *)(unaff_r7 + 4);
          }
          else {
            *(int *)(unaff_r7 + 0x14) = (int)uVar18;
            uStack00000000 = 0;
            uVar17 = FUN_0c1d460c();
            iVar9 = (int)uVar17;
            if (0xfffffff4ffffffff < uVar18) {
              piVar12 = *(int **)(unaff_r7 + 0x14);
              iVar16 = *piVar12;
              *piVar12 = iVar16 + -1;
              if (iVar16 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),(int)((ulonglong)uVar17 >> 0x20),
                             piVar12,iVar7);
              }
            }
            if (iVar9 == 0) goto LAB_0c1c9a26;
            FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae64,iVar9);
            iVar7 = *(int *)(iVar9 + -0x10) + -1;
            *(int *)(iVar9 + -0x10) = iVar7;
            if (iVar7 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),extraout_r1_01,iVar9 + -0x10,0xfffffff9
                          );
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
        if (uVar8 != 0) break;
      }
      else {
        if (uVar1 < 0x2e) {
          if ((uVar1 == 0xd) || (uVar1 == 0x10)) goto LAB_0c1c978e;
        }
        else if (uVar1 == 0x31) goto LAB_0c1c978e;
        FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae58);
        FUN_0c21a21c(unaff_r7 + 0x18,10);
      }
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  FUN_0c21a21c(unaff_r7 + 0x18,0);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x18));
    uVar18 = FUN_0c1d4b50();
    uVar5 = (undefined4)(uVar18 >> 0x20);
    piVar15 = (int *)uVar18;
    FUN_0c21a344(unaff_r7 + 0x18);
    uStack00000000 = 0x37;
    uStack00000018 = 0;
    uStack0000001c = 3;
    uStack00000010 = 0;
    uStack00000014 = 3;
    uStack00000020 = 0x2703;
    uStack0000000c = uVar5;
    FUN_0c1c86a8();
    if ((0xfffffff4ffffffff < uVar18) && (iVar7 = *piVar15, *piVar15 = iVar7 + -1, iVar7 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),extraout_r1_02,piVar15,uVar5);
      return;
    }
  }
  else {
    FUN_0c21a344(unaff_r7 + 0x18);
    uStack00000018 = 0;
    uStack0000001c = 3;
    uStack00000010 = 0;
    uStack00000014 = 3;
    uStack00000000 = 0x37;
    uStack0000000c = 2;
    uStack00000020 = 0x2703;
    FUN_0c1c86a8();
  }
  return;
}


