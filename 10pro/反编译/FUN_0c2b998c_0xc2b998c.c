// FUN_0c2b998c @ 0xc2b998c  (thumb)

void FUN_0c2b998c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  uint uVar7;
  int *unaff_r7;
  int iVar8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int *piVar9;
  int in_r12;
  int iVar10;
  
  iVar10 = unaff_r7[4];
  piVar4 = (int *)(unaff_r11 + param_1 * 4);
  *unaff_r7 = unaff_r10;
  do {
    iVar5 = unaff_r7[5];
    if (iVar5 <= unaff_r9) {
      unaff_r7[3] = unaff_r11;
      unaff_r7[1] = param_2 + unaff_r10 * 0x40;
      unaff_r7[4] = unaff_r10;
      piVar9 = piVar4;
      do {
        piVar9 = piVar9 + 1;
        iVar1 = *piVar9;
        if (unaff_r4 <= unaff_r5) {
          unaff_r7[2] = unaff_r9;
          iVar8 = unaff_r7[4];
          iVar2 = unaff_r4;
          psVar3 = (short *)(iVar1 + unaff_r7[1]);
          do {
            iVar2 = iVar2 + 1;
            if (*psVar3 != 0) {
              unaff_r11 = unaff_r7[3];
              unaff_r9 = unaff_r7[2];
              *(int *)(iVar10 + 0xc) = iVar8;
              goto LAB_0c2b9772;
            }
            psVar3 = psVar3 + 1;
          } while (iVar2 <= unaff_r5);
          unaff_r7[4] = iVar8;
          unaff_r9 = unaff_r7[2];
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 <= unaff_r9);
      unaff_r10 = unaff_r7[4];
      unaff_r11 = unaff_r7[3];
    }
    unaff_r10 = unaff_r10 + -1;
  } while (param_3 <= unaff_r10);
  iVar8 = *unaff_r7;
LAB_0c2b9772:
  if (unaff_r4 < unaff_r5) {
    iVar5 = unaff_r7[5];
    unaff_r7[1] = unaff_r4;
    unaff_r7[4] = param_3 << 6;
    do {
      iVar1 = unaff_r7[5];
      if (iVar1 <= unaff_r9) {
        piVar4 = (int *)(unaff_r11 + (iVar5 + 0x3fffffff) * 4);
        unaff_r7[2] = unaff_r7[4] + unaff_r4 * 2 + 0x40;
        do {
          piVar4 = piVar4 + 1;
          iVar2 = *piVar4;
          if (param_3 <= iVar8) {
            unaff_r7[3] = param_3;
            iVar2 = iVar2 + unaff_r7[2];
            do {
              psVar3 = (short *)(iVar2 + -0x40);
              param_3 = param_3 + 1;
              iVar2 = iVar2 + 0x40;
              if (*psVar3 != 0) {
                param_3 = unaff_r7[3];
                *(int *)(iVar10 + 0x10) = unaff_r4;
                if (unaff_r5 <= unaff_r4) goto LAB_0c2b9834;
                goto LAB_0c2b97d8;
              }
            } while (param_3 <= iVar8);
            param_3 = unaff_r7[3];
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 <= unaff_r9);
      }
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r4 <= unaff_r5);
    unaff_r4 = unaff_r7[1];
LAB_0c2b97d8:
    unaff_r7[1] = unaff_r5;
    do {
      iVar1 = unaff_r7[5];
      if (iVar1 <= unaff_r9) {
        unaff_r7[2] = unaff_r7[4] + unaff_r5 * 2 + 0x40;
        piVar4 = (int *)(unaff_r11 + (iVar5 + 0x3fffffff) * 4);
        do {
          piVar4 = piVar4 + 1;
          iVar2 = *piVar4;
          if (param_3 <= iVar8) {
            unaff_r7[3] = param_3;
            iVar2 = iVar2 + unaff_r7[2];
            do {
              psVar3 = (short *)(iVar2 + -0x40);
              param_3 = param_3 + 1;
              iVar2 = iVar2 + 0x40;
              if (*psVar3 != 0) {
                param_3 = unaff_r7[3];
                *(int *)(iVar10 + 0x14) = unaff_r5;
                goto LAB_0c2b9834;
              }
            } while (param_3 <= iVar8);
            param_3 = unaff_r7[3];
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 <= unaff_r9);
      }
      unaff_r5 = unaff_r5 + -1;
    } while (unaff_r4 <= unaff_r5);
    unaff_r5 = unaff_r7[1];
  }
LAB_0c2b9834:
  uVar7 = (uint)*(byte *)(in_r12 + 0x29);
  iVar6 = unaff_r7[5];
  iVar5 = *(int *)(*(int *)(uVar7 * 4 + 0x2ccfd148) * 4 + 0x2ccfd0f8) * (iVar8 - param_3) * 4;
  iVar1 = *(int *)(*(int *)(uVar7 * 4 + 0x2ccfd18c) * 4 + 0x2ccfd0f8) * (unaff_r9 - iVar6) * 8;
  iVar2 = *(int *)(*(int *)(uVar7 * 4 + 0x2ccfd104) * 4 + 0x2ccfd0f8) * (unaff_r5 - unaff_r4) * 8;
  *(int *)(iVar10 + 0x18) = iVar2 * iVar2 + iVar1 * iVar1 + iVar5 * iVar5;
  if (unaff_r9 < iVar6) {
    *(undefined4 *)(iVar10 + 0x1c) = 0;
    return;
  }
  unaff_r7[3] = (unaff_r4 + param_3 * 0x20) * 2;
  unaff_r7[4] = param_3;
  iVar5 = 0;
  unaff_r7[2] = iVar10;
  do {
    if (unaff_r7[4] <= iVar8) {
      iVar10 = *(int *)(unaff_r11 + iVar6 * 4);
      iVar1 = iVar10 + unaff_r7[3];
      unaff_r7[5] = iVar6;
      do {
        if (unaff_r4 <= unaff_r5) {
          psVar3 = (short *)(iVar1 + -2);
          iVar2 = unaff_r4;
          do {
            psVar3 = psVar3 + 1;
            iVar2 = iVar2 + 1;
            if (*psVar3 != 0) {
              iVar5 = iVar5 + 1;
            }
          } while (unaff_r5 + 1 != iVar2);
        }
        iVar1 = iVar1 + 0x40;
      } while (iVar1 != iVar10 + (unaff_r4 + iVar8 * 0x20) * 2 + 0x40);
      iVar6 = unaff_r7[5];
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != unaff_r9 + 1);
  *(int *)(unaff_r7[2] + 0x1c) = iVar5;
  return;
}


