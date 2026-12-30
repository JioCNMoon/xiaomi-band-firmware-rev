// FUN_0c1c9a6c @ 0xc1c9a6c  (thumb)

void FUN_0c1c9a6c(uint param_1,byte *param_2,byte *param_3,int param_4)

{
  ushort uVar1;
  char *pcVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  byte *unaff_r4;
  int unaff_r5;
  undefined4 uVar10;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  int iVar11;
  uint uVar12;
  undefined1 in_ZR;
  undefined1 in_CY;
  ulonglong uVar13;
  undefined8 uVar14;
  
code_r0x0c1c9a6c:
  if (!(bool)in_CY || (bool)in_ZR) goto LAB_0c1c9918;
  pbVar8 = unaff_r4 + 1;
  uVar5 = param_3[param_4] & 0x7f;
  if ((param_3[param_4] & 0x80) != 0) {
    if (param_2 <= pbVar8) goto LAB_0c1c9918;
    pbVar8 = unaff_r4 + 2;
    uVar5 = uVar5 | (unaff_r4[1] & 0x7f) << 7;
    if ((unaff_r4[1] & 0x80) != 0) {
      if (param_2 <= pbVar8) goto LAB_0c1c9918;
      pbVar8 = unaff_r4 + 3;
      uVar5 = uVar5 | (unaff_r4[2] & 0x7f) << 0xe;
      if ((unaff_r4[2] & 0x80) != 0) {
        if (param_2 <= pbVar8) goto LAB_0c1c9918;
        pbVar8 = unaff_r4 + 4;
        uVar5 = uVar5 | (unaff_r4[3] & 0x7f) << 0x15;
        if ((unaff_r4[3] & 0x80) != 0) {
          if (param_2 <= pbVar8) goto LAB_0c1c9918;
          if ((char)unaff_r4[4] < '\0') goto LAB_0c1c9918;
          uVar5 = uVar5 | (uint)unaff_r4[4] << 0x1c;
          pbVar8 = unaff_r4 + 5;
        }
      }
    }
  }
  iVar6 = ((int)(uVar5 << 0x1f) >> 0x1f ^ uVar5 >> 1) + unaff_r5;
  iVar7 = unaff_r5;
  do {
    unaff_r5 = iVar6;
    if (unaff_r6 < param_1) goto LAB_0c1c997c;
LAB_0c1c988c:
    iVar7 = unaff_r5;
    if (param_2 <= pbVar8) {
LAB_0c1c997c:
      uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 4) = iVar7;
      piVar9 = *(int **)(unaff_r7 + 0x10);
      uVar5 = *(uint *)(unaff_r7 + 0x14);
      goto LAB_0c1c991e;
    }
    param_3 = pbVar8 + 1;
    if (*pbVar8 == 0) {
      if (param_2 <= param_3) {
LAB_0c1c9918:
        piVar9 = *(int **)(unaff_r7 + 0x10);
        uVar5 = *(uint *)(unaff_r7 + 0x14);
        uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c1c991e:
        uVar13 = FUN_0c1d4e28();
        iVar7 = (int)(uVar13 >> 0x20);
        if (iVar7 != 6) {
          *(int *)(unaff_r7 + 0x14) = (int)uVar13;
          uVar14 = FUN_0c1d460c();
          iVar6 = (int)uVar14;
          if (0xfffffff4ffffffff < uVar13) {
            piVar4 = *(int **)(unaff_r7 + 0x14);
            iVar11 = *piVar4;
            *piVar4 = iVar11 + -1;
            if (iVar11 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),(int)((ulonglong)uVar14 >> 0x20),piVar4
                           ,iVar7);
            }
          }
          if (iVar6 != 0) {
            FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae64,iVar6);
            iVar7 = *(int *)(iVar6 + -0x10) + -1;
            *(int *)(iVar6 + -0x10) = iVar7;
            if (iVar7 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),extraout_r1_01,iVar6 + -0x10,0xfffffff9
                          );
            }
            iVar7 = *(int *)(unaff_r7 + 4);
            goto joined_r0x0c1c9a36;
          }
        }
        FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae64,0x2cb3a488);
        iVar7 = *(int *)(unaff_r7 + 4);
joined_r0x0c1c9a36:
        if (iVar7 == -1) {
          FUN_0c21a21c(unaff_r7 + 0x18,0x29);
        }
        else {
          FUN_0c21a26c(unaff_r7 + 0x18,0x2cb718bc,iVar7);
          FUN_0c21a21c(unaff_r7 + 0x18,0x29);
        }
LAB_0c1c979e:
        FUN_0c21a21c(unaff_r7 + 0x18,10);
        if (uVar5 != 0) {
LAB_0c1c97ae:
          FUN_0c21a21c(unaff_r7 + 0x18,0);
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x18));
            uVar13 = FUN_0c1d4b50();
            piVar9 = (int *)uVar13;
            FUN_0c21a344(unaff_r7 + 0x18);
            FUN_0c1c86a8();
            if ((0xfffffff4ffffffff < uVar13) &&
               (iVar7 = *piVar9, *piVar9 = iVar7 + -1, iVar7 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),extraout_r1_02,piVar9,
                           (int)(uVar13 >> 0x20));
              return;
            }
          }
          else {
            FUN_0c21a344(unaff_r7 + 0x18);
            FUN_0c1c86a8();
          }
          return;
        }
        do {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0c1c97ae;
          if (piVar9[3] == -1) {
            iVar7 = *(int *)(piVar9[2] + 0x10);
            uVar5 = *(uint *)(iVar7 + ((*(uint *)(iVar7 + 0x18) & 0x38) + 1) * -4);
            while (uVar5 != 0) {
              iVar6 = uVar5 + 0x1fffffff;
              iVar11 = iVar7 + 0x30 + iVar6 * 8;
              if (*(int *)(iVar11 + 4) == 0x38) {
                if (((*(byte *)(iVar11 + 3) < 0x40) &&
                    (*(int *)(iVar6 * 8 + *(int *)(piVar9[2] + 0x14) + 4) == -7)) &&
                   (pcVar2 = (char *)FUN_0c1d460c(), pcVar2 != (char *)0x0)) {
                  if (*pcVar2 == '\0') {
                    FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,0x2cb3ae4c);
                    uVar3 = extraout_r1_00;
                  }
                  else {
                    FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,pcVar2);
                    uVar3 = extraout_r1;
                  }
                  iVar7 = *(int *)(pcVar2 + -0x10);
                  *(int *)(pcVar2 + -0x10) = iVar7 + -1;
                  if (iVar7 + -1 < 1) {
                    FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),uVar3,pcVar2 + -0x10,0xfffffff9);
                  }
                  goto LAB_0c1c9780;
                }
                break;
              }
              uVar5 = *(uint *)(iVar7 + 0x30 + iVar6 * 8) & 0x3ffffff;
            }
          }
          FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,0x2cb3ae4c);
LAB_0c1c9780:
          uVar1 = *(ushort *)(piVar9[2] + 6);
          if (uVar1 == 0x2d) goto LAB_0c1c978e;
          if (uVar1 < 0x2e) {
            if ((uVar1 == 0xd) || (uVar1 == 0x10)) goto LAB_0c1c978e;
          }
          else if (uVar1 == 0x31) goto LAB_0c1c978e;
          FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae58);
          FUN_0c21a21c(unaff_r7 + 0x18,10);
        } while( true );
      }
      uVar5 = pbVar8[1] & 0x7f;
      if ((pbVar8[1] & 0x80) == 0) {
        param_4 = 1;
      }
      else {
        if (param_2 <= pbVar8 + 2) goto LAB_0c1c9918;
        uVar5 = uVar5 | (pbVar8[2] & 0x7f) << 7;
        if ((pbVar8[2] & 0x80) == 0) {
          param_4 = 2;
        }
        else {
          if (param_2 <= pbVar8 + 3) goto LAB_0c1c9918;
          uVar5 = uVar5 | (pbVar8[3] & 0x7f) << 0xe;
          if ((pbVar8[3] & 0x80) == 0) {
            param_4 = 3;
          }
          else {
            if (param_2 <= pbVar8 + 4) goto LAB_0c1c9918;
            uVar5 = uVar5 | (pbVar8[4] & 0x7f) << 0x15;
            if ((pbVar8[4] & 0x80) == 0) {
              param_4 = 4;
            }
            else {
              if ((param_2 <= pbVar8 + 5) || ((char)pbVar8[5] < '\0')) goto LAB_0c1c9918;
              uVar5 = uVar5 | (uint)pbVar8[5] << 0x1c;
              param_4 = 5;
            }
          }
        }
      }
      param_1 = param_1 + uVar5;
      unaff_r4 = param_3 + param_4;
      in_CY = unaff_r4 <= param_2;
      in_ZR = param_2 == unaff_r4;
      goto code_r0x0c1c9a6c;
    }
    uVar5 = *pbVar8 - 1;
    uVar12 = (uint)((ulonglong)unaff_r8 * (ulonglong)uVar5 >> 0x20);
    param_1 = param_1 + (uVar12 >> 2);
    iVar6 = unaff_r5 + -1 + (uVar5 - ((uVar12 & 0xfffffffc) + (uVar12 >> 2)));
    pbVar8 = param_3;
  } while( true );
LAB_0c1c978e:
  iVar7 = *(int *)(piVar9[2] + 0x20);
  uVar5 = ((uint)*(byte *)(iVar7 + 0x12) << 0x1c) >> 0x1f;
  if ((int)((uint)*(byte *)(iVar7 + 0x12) << 0x1d) < 0) goto LAB_0c1c9822;
  goto LAB_0c1c979e;
LAB_0c1c9822:
  unaff_r6 = (piVar9[8] - *(int *)(iVar7 + 0x14)) - 1;
  pbVar8 = *(byte **)(iVar7 + 0x50);
  if (pbVar8 != (byte *)0x0) goto code_r0x0c1c9838;
  *(undefined4 *)(unaff_r7 + 4) = 0xffffffff;
  goto LAB_0c1c991e;
code_r0x0c1c9838:
  unaff_r5 = *(int *)(iVar7 + 0x44);
  iVar7 = *(int *)(iVar7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
  param_1 = 0;
  *(int **)(unaff_r7 + 0x10) = piVar9;
  *(uint *)(unaff_r7 + 0x14) = uVar5;
  unaff_r8 = 0xcccccccd;
  param_2 = pbVar8 + iVar7;
  *(int *)(unaff_r7 + 4) = unaff_r5;
  goto LAB_0c1c988c;
}


