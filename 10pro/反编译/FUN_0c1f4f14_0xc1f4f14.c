// FUN_0c1f4f14 @ 0xc1f4f14  (thumb)

int * FUN_0c1f4f14(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  *(int **)(unaff_r7 + 8) = param_1;
  *(int *)(unaff_r7 + 0xc) = param_2;
  if (in_ZR != '\0') {
    return param_1;
  }
  if (unaff_r6 == -1) {
    if (((param_2 != -1) || (*(short *)((int)param_1 + 6) != 0x2a)) || (param_1[8] == 0))
    goto LAB_0c1f4f84;
    uVar10 = FUN_0c1c7794();
    iVar1 = (int)((ulonglong)uVar10 >> 0x20);
    piVar7 = (int *)uVar10;
    if (iVar1 == 6) {
      piVar5 = *(int **)(unaff_r7 + 8);
      uVar3 = *(uint *)(unaff_r7 + 0xc);
    }
    else {
      *(int *)(unaff_r7 + 4) = iVar1;
      iVar1 = FUN_0c1b9850();
      uVar3 = *(uint *)(unaff_r7 + 4);
      if ((0xfffffff4 < uVar3) && (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar3,piVar7,uVar3);
        if (iVar1 == 0) goto LAB_0c1f4f84;
LAB_0c1f519a:
        piVar7 = *(int **)(unaff_r7 + 8);
        uVar11 = *(ulonglong *)(unaff_r7 + 8);
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
          *piVar7 = *piVar7 + 1;
          piVar7 = *(int **)(unaff_r7 + 8);
          uVar3 = *(uint *)(unaff_r7 + 0xc);
          goto LAB_0c1f5016;
        }
        goto LAB_0c1f5028;
      }
      if (iVar1 != 0) goto LAB_0c1f519a;
LAB_0c1f4f84:
      uVar11 = FUN_0c1f4c34();
      iVar1 = (int)(uVar11 >> 0x20);
      piVar7 = (int *)uVar11;
      if (iVar1 != 6) {
        uVar3 = *(uint *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x10);
        uVar12 = FUN_0c1bf0a8();
        iVar8 = (int)(uVar12 >> 0x20);
        piVar5 = (int *)uVar12;
        if (0xfffffff4 < uVar3) {
          piVar6 = *(int **)(unaff_r7 + 4);
          iVar9 = *piVar6;
          *piVar6 = iVar9 + -1;
          if (iVar9 + -1 < 1) {
            *(int **)(unaff_r7 + 4) = piVar5;
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),piVar5,piVar6,uVar3);
            piVar5 = *(int **)(unaff_r7 + 4);
          }
        }
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x1c)) &&
           (iVar9 = **(int **)(unaff_r7 + 0x18) + -1, **(int **)(unaff_r7 + 0x18) = iVar9, iVar9 < 1
           )) {
          uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
          *(int **)(unaff_r7 + 4) = piVar5;
          FUN_0c1b81e0(uVar4);
          piVar5 = *(int **)(unaff_r7 + 4);
        }
        if (iVar8 == 6) {
          if ((0xfffffff4ffffffff < uVar11) &&
             (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
            uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
            *(int **)(unaff_r7 + 4) = piVar5;
            FUN_0c1b81e0(uVar4,piVar5,piVar7,iVar1);
            piVar5 = *(int **)(unaff_r7 + 4);
          }
          piVar7 = *(int **)(unaff_r7 + 8);
          uVar3 = *(uint *)(unaff_r7 + 0xc);
          uVar11 = CONCAT44(6,piVar5);
        }
        else {
          if ((0xfffffff4ffffffff < uVar12) &&
             (iVar1 = *piVar5, *piVar5 = iVar1 + -1, iVar1 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),piVar5,piVar5,iVar8);
          }
          piVar7 = *(int **)(unaff_r7 + 8);
          uVar3 = *(uint *)(unaff_r7 + 0xc);
        }
        goto LAB_0c1f5016;
      }
      piVar5 = *(int **)(unaff_r7 + 8);
      uVar3 = *(uint *)(unaff_r7 + 0xc);
    }
    if ((0xfffffff4 < uVar3) && (iVar1 = *piVar5, *piVar5 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  else {
    uVar11 = ActResBP();
    piVar7 = *(int **)(unaff_r7 + 8);
    uVar3 = *(uint *)(unaff_r7 + 0xc);
LAB_0c1f5016:
    if ((0xfffffff4 < uVar3) && (iVar1 = *piVar7, *piVar7 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
LAB_0c1f5028:
    iVar1 = (int)(uVar11 >> 0x20);
    piVar5 = (int *)uVar11;
    piVar7 = piVar5;
    if (iVar1 != 6) {
      if (*(int *)(unaff_r7 + 0x50) == 0) {
        uVar10 = FUN_0c1e9e3c();
      }
      else {
        uVar10 = FUN_0c1e9e3c();
      }
      *(undefined8 *)(unaff_r7 + 0x10) = uVar10;
      if ((int)((ulonglong)uVar10 >> 0x20) == 6) {
        piVar7 = (int *)uVar10;
        if (0xfffffff4ffffffff < uVar11) {
          iVar8 = *piVar5;
          *piVar5 = iVar8 + -1;
          if (iVar8 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,piVar5,iVar1);
          }
          piVar7 = *(int **)(unaff_r7 + 0x10);
        }
      }
      else {
        uVar12 = FUN_0c1c7794();
        iVar8 = (int)(uVar12 >> 0x20);
        piVar7 = (int *)uVar12;
        if (iVar8 == 6) {
          uVar10 = CONCAT44(6,piVar7);
        }
        else {
          uVar10 = FUN_0c1bf0a8();
          uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
          if ((0xfffffff4ffffffff < uVar12) &&
             (iVar9 = *piVar7, *piVar7 = iVar9 + -1, iVar9 + -1 < 1)) {
            uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
            *(undefined4 *)(unaff_r7 + 4) = uVar4;
            FUN_0c1b81e0(uVar2,uVar4,piVar7,iVar8);
            uVar10 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar10);
          }
        }
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        piVar7 = (int *)uVar10;
        if ((0xfffffff4ffffffff < uVar11) && (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = uVar4;
          FUN_0c1b81e0(uVar2,uVar4,piVar5,iVar1);
          uVar4 = *(undefined4 *)(unaff_r7 + 4);
        }
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
           (iVar1 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar1, iVar1 < 1
           )) {
          uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = uVar4;
          FUN_0c1b81e0(uVar2);
        }
      }
    }
  }
  return piVar7;
}


