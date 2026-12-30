// FUN_0c1c98ec @ 0xc1c98ec  (thumb)

void FUN_0c1c98ec(uint param_1,byte *param_2,byte *param_3,byte *param_4)

{
  ushort uVar1;
  char *pcVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint unaff_r4;
  int *piVar7;
  byte *pbVar8;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar9;
  int unaff_r7;
  uint unaff_r8;
  uint uVar10;
  int unaff_r11;
  int iVar11;
  uint uVar12;
  undefined1 in_ZR;
  undefined1 in_CY;
  ulonglong uVar13;
  undefined8 uVar14;
  
code_r0x0c1c98ec:
  if ((bool)in_CY && !(bool)in_ZR) {
    unaff_r4 = unaff_r4 | (param_4[4] & 0x7f) << 0x15;
    if ((param_4[4] & 0x80) == 0) {
      iVar6 = 4;
      goto LAB_0c1c9a66;
    }
    if ((param_4 + 5 < param_2) && (-1 < (char)param_4[5])) {
      unaff_r4 = unaff_r4 | (uint)param_4[5] << 0x1c;
      iVar6 = 5;
      goto LAB_0c1c9a66;
    }
  }
LAB_0c1c9918:
  piVar7 = *(int **)(unaff_r7 + 0x10);
  uVar10 = *(uint *)(unaff_r7 + 0x14);
  uVar9 = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c1c991e:
  uVar13 = FUN_0c1d4e28();
  iVar6 = (int)(uVar13 >> 0x20);
  if (iVar6 != 6) {
    *(int *)(unaff_r7 + 0x14) = (int)uVar13;
    uVar14 = FUN_0c1d460c();
    iVar4 = (int)uVar14;
    if (0xfffffff4ffffffff < uVar13) {
      piVar5 = *(int **)(unaff_r7 + 0x14);
      iVar11 = *piVar5;
      *piVar5 = iVar11 + -1;
      if (iVar11 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),(int)((ulonglong)uVar14 >> 0x20),piVar5,iVar6
                    );
      }
    }
    if (iVar4 != 0) {
      FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae64,iVar4);
      iVar6 = *(int *)(iVar4 + -0x10) + -1;
      *(int *)(iVar4 + -0x10) = iVar6;
      if (iVar6 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),extraout_r1_01,iVar4 + -0x10,0xfffffff9);
      }
      iVar6 = *(int *)(unaff_r7 + 4);
      goto joined_r0x0c1c9a36;
    }
  }
  FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae64,0x2cb3a488);
  iVar6 = *(int *)(unaff_r7 + 4);
joined_r0x0c1c9a36:
  if (iVar6 == -1) {
    FUN_0c21a21c(unaff_r7 + 0x18,0x29);
  }
  else {
    FUN_0c21a26c(unaff_r7 + 0x18,0x2cb718bc,iVar6);
    FUN_0c21a21c(unaff_r7 + 0x18,0x29);
  }
LAB_0c1c979e:
  FUN_0c21a21c(unaff_r7 + 0x18,10);
  if (uVar10 != 0) {
LAB_0c1c97ae:
    FUN_0c21a21c(unaff_r7 + 0x18,0);
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x18));
      uVar13 = FUN_0c1d4b50();
      piVar7 = (int *)uVar13;
      FUN_0c21a344(unaff_r7 + 0x18);
      FUN_0c1c86a8();
      if ((0xfffffff4ffffffff < uVar13) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),extraout_r1_02,piVar7,(int)(uVar13 >> 0x20));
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
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) goto LAB_0c1c97ae;
    if (piVar7[3] == -1) {
      iVar6 = *(int *)(piVar7[2] + 0x10);
      uVar10 = *(uint *)(iVar6 + ((*(uint *)(iVar6 + 0x18) & 0x38) + 1) * -4);
      while (uVar10 != 0) {
        iVar4 = uVar10 + 0x1fffffff;
        iVar11 = iVar6 + 0x30 + iVar4 * 8;
        if (*(int *)(iVar11 + 4) == 0x38) {
          if (((*(byte *)(iVar11 + 3) < 0x40) &&
              (*(int *)(iVar4 * 8 + *(int *)(piVar7[2] + 0x14) + 4) == -7)) &&
             (pcVar2 = (char *)FUN_0c1d460c(), pcVar2 != (char *)0x0)) {
            if (*pcVar2 == '\0') {
              FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,0x2cb3ae4c);
              uVar3 = extraout_r1_00;
            }
            else {
              FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,pcVar2);
              uVar3 = extraout_r1;
            }
            iVar6 = *(int *)(pcVar2 + -0x10);
            *(int *)(pcVar2 + -0x10) = iVar6 + -1;
            if (iVar6 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),uVar3,pcVar2 + -0x10,0xfffffff9);
            }
            goto LAB_0c1c9780;
          }
          break;
        }
        uVar10 = *(uint *)(iVar6 + 0x30 + iVar4 * 8) & 0x3ffffff;
      }
    }
    FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae40,0x2cb3ae4c);
LAB_0c1c9780:
    uVar1 = *(ushort *)(piVar7[2] + 6);
    if (uVar1 == 0x2d) break;
    if (uVar1 < 0x2e) {
      if ((uVar1 == 0xd) || (uVar1 == 0x10)) break;
    }
    else if (uVar1 == 0x31) break;
    FUN_0c21a26c(unaff_r7 + 0x18,0x2cb3ae58);
    FUN_0c21a21c(unaff_r7 + 0x18,10);
  } while( true );
  iVar6 = *(int *)(piVar7[2] + 0x20);
  uVar10 = ((uint)*(byte *)(iVar6 + 0x12) << 0x1c) >> 0x1f;
  if ((int)((uint)*(byte *)(iVar6 + 0x12) << 0x1d) < 0) goto LAB_0c1c9822;
  goto LAB_0c1c979e;
LAB_0c1c9822:
  unaff_r6 = (piVar7[8] - *(int *)(iVar6 + 0x14)) - 1;
  param_4 = *(byte **)(iVar6 + 0x50);
  if (param_4 == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 4) = 0xffffffff;
  }
  else {
    unaff_r5 = *(int *)(iVar6 + 0x44);
    iVar6 = *(int *)(iVar6 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar9;
    param_1 = 0;
    *(int **)(unaff_r7 + 0x10) = piVar7;
    *(uint *)(unaff_r7 + 0x14) = uVar10;
    unaff_r8 = 0xcccccccd;
    param_2 = param_4 + iVar6;
    *(int *)(unaff_r7 + 4) = unaff_r5;
    do {
      iVar6 = unaff_r5;
      if (param_2 <= param_4) break;
      param_3 = param_4 + 1;
      if (*param_4 == 0) {
        if (param_2 <= param_3) goto LAB_0c1c9918;
        unaff_r4 = param_4[1] & 0x7f;
        if ((param_4[1] & 0x80) == 0) {
          iVar6 = 1;
        }
        else {
          if (param_2 <= param_4 + 2) goto LAB_0c1c9918;
          unaff_r4 = unaff_r4 | (param_4[2] & 0x7f) << 7;
          if ((param_4[2] & 0x80) == 0) {
            iVar6 = 2;
          }
          else {
            if (param_2 <= param_4 + 3) goto LAB_0c1c9918;
            unaff_r4 = unaff_r4 | (param_4[3] & 0x7f) << 0xe;
            if ((param_4[3] & 0x80) != 0) {
              in_CY = param_4 + 4 <= param_2;
              in_ZR = param_2 == param_4 + 4;
              goto code_r0x0c1c98ec;
            }
            iVar6 = 3;
          }
        }
LAB_0c1c9a66:
        param_1 = param_1 + unaff_r4;
        pbVar8 = param_3 + iVar6;
        if (param_2 <= pbVar8) goto LAB_0c1c9918;
        param_4 = pbVar8 + 1;
        uVar10 = param_3[iVar6] & 0x7f;
        if ((param_3[iVar6] & 0x80) != 0) {
          if (param_2 <= param_4) goto LAB_0c1c9918;
          param_4 = pbVar8 + 2;
          uVar10 = uVar10 | (pbVar8[1] & 0x7f) << 7;
          if ((pbVar8[1] & 0x80) != 0) {
            if (param_2 <= param_4) goto LAB_0c1c9918;
            param_4 = pbVar8 + 3;
            uVar10 = uVar10 | (pbVar8[2] & 0x7f) << 0xe;
            if ((pbVar8[2] & 0x80) != 0) {
              if (param_2 <= param_4) goto LAB_0c1c9918;
              param_4 = pbVar8 + 4;
              uVar10 = uVar10 | (pbVar8[3] & 0x7f) << 0x15;
              if ((pbVar8[3] & 0x80) != 0) {
                if ((param_2 <= param_4) || ((char)pbVar8[4] < '\0')) goto LAB_0c1c9918;
                uVar10 = uVar10 | (uint)pbVar8[4] << 0x1c;
                param_4 = pbVar8 + 5;
              }
            }
          }
        }
        iVar4 = ((int)(uVar10 << 0x1f) >> 0x1f ^ uVar10 >> 1) + unaff_r5;
        iVar6 = unaff_r5;
      }
      else {
        uVar10 = *param_4 - 1;
        uVar12 = (uint)((ulonglong)unaff_r8 * (ulonglong)uVar10 >> 0x20);
        param_1 = param_1 + (uVar12 >> 2);
        iVar4 = unaff_r5 + -1 + (uVar10 - ((uVar12 & 0xfffffffc) + (uVar12 >> 2)));
        param_4 = param_3;
      }
      unaff_r5 = iVar4;
    } while (param_1 <= unaff_r6);
    uVar9 = *(undefined4 *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 4) = iVar6;
    piVar7 = *(int **)(unaff_r7 + 0x10);
    uVar10 = *(uint *)(unaff_r7 + 0x14);
  }
  goto LAB_0c1c991e;
}


