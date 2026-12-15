// FUN_0c215bc4 @ 0xc215bc4  (thumb)

void FUN_0c215bc4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  
  iVar8 = *param_2;
  if (iVar8 != 0) {
    iVar7 = 0;
    iVar3 = FUN_0ca3dfe4(0x2cbe1774,0x11ad);
    if ((iVar8 == -1) && (*(short *)(iVar7 + 6) == 0x2a)) {
      iVar8 = *(int *)(iVar7 + 0x20);
      if (iVar8 != 0) {
        iVar7 = iVar8 + 4;
        do {
          iVar5 = *(int *)(*(int *)(iVar7 + 4) + 4);
          iVar2 = *(int *)(iVar7 + 4);
          while (iVar1 = iVar5, iVar2 != iVar7) {
            if ((0xfffffff4 < *(uint *)(iVar2 + 0xc)) &&
               (iVar5 = **(int **)(iVar2 + 8) + -1, **(int **)(iVar2 + 8) = iVar5, iVar5 < 1)) {
              FUN_0c2149a4(iVar3);
            }
            if ((0xfffffff4 < *(uint *)(iVar2 + 0x14)) &&
               (iVar5 = **(int **)(iVar2 + 0x10) + -1, **(int **)(iVar2 + 0x10) = iVar5, iVar5 < 1))
            {
              FUN_0c2149a4(iVar3);
            }
            if ((0xfffffff4 < *(uint *)(iVar2 + 0x1c)) &&
               (iVar5 = **(int **)(iVar2 + 0x18) + -1, **(int **)(iVar2 + 0x18) = iVar5, iVar5 < 1))
            {
              FUN_0c2149a4(iVar3);
            }
            (**(code **)(iVar3 + 4))(iVar3 + 0x10,iVar2);
            iVar5 = *(int *)(iVar1 + 4);
            iVar2 = iVar1;
          }
          iVar7 = iVar7 + 8;
        } while (iVar8 + 0x14 != iVar7);
        if ((0xfffffff4 < *(uint *)(iVar8 + 0x1c)) &&
           (iVar7 = **(int **)(iVar8 + 0x18) + -1, **(int **)(iVar8 + 0x18) = iVar7, iVar7 < 1)) {
          FUN_0c2149a4(iVar3);
        }
                    /* WARNING: Could not recover jumptable at 0x0c215d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar3 + 4))(iVar3 + 0x10,iVar8);
        return;
      }
      return;
    }
    return;
  }
  piVar4 = param_2;
  if ((char)param_2[4] != '\0') {
    piVar4 = *(int **)(param_1 + 0xd4);
    uVar9 = (uint)param_2[5] >> (0x20U - *(int *)(param_1 + 200) & 0xff);
    piVar6 = piVar4 + uVar9;
    piVar10 = (int *)piVar4[uVar9];
    if (param_2 != (int *)piVar4[uVar9]) {
      do {
        piVar6 = piVar10;
        piVar10 = (int *)piVar6[10];
      } while (param_2 != piVar10);
      piVar6 = piVar6 + 10;
    }
    *piVar6 = param_2[10];
    *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
  }
  piVar10 = (int *)param_2[0xb];
  if ((piVar10 != (int *)0x0) && (iVar8 = *piVar10, *piVar10 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(param_1,piVar4,piVar10,0xffffffff);
  }
  uVar9 = param_2[8];
  if (uVar9 != 0) {
    uVar11 = 0;
    do {
      while (0xd3 < param_2[uVar11 * 2 + 0xd]) {
        piVar4 = *(int **)(*(int *)(param_1 + 0x38) + param_2[uVar11 * 2 + 0xd] * 4);
        iVar8 = *piVar4 + -1;
        *piVar4 = iVar8;
        if (iVar8 < 1) {
          FUN_0c210220(param_1);
        }
        uVar9 = param_2[8];
        uVar11 = uVar11 + 1;
        if (uVar9 <= uVar11) goto LAB_0c215c52;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar9);
  }
LAB_0c215c52:
  iVar8 = param_2[2];
  piVar4 = (int *)param_2[3];
  *(int **)(iVar8 + 4) = piVar4;
  *piVar4 = iVar8;
  param_2[2] = 0;
  param_2[3] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c215c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_1 + 0x10,param_2 + ~param_2[6]);
  return;
}


