// FUN_0c21fed4 @ 0xc21fed4  (thumb)

void FUN_0c21fed4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *unaff_r4;
  int unaff_r5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (-1 < *(int *)(param_1 + 0x98)) {
    unaff_r4 = *(int **)(param_1 + 0x9c);
    if ((int *)(param_1 + 0x9c) == unaff_r4) {
      return;
    }
    iVar6 = 0x20;
    iVar3 = unaff_r4[-1];
    while (param_1 == iVar3) {
      uVar1 = FUN_0c21fc5c(param_1,unaff_r4[3] + unaff_r4[2] * 8,unaff_r4[4] - unaff_r4[2],
                           unaff_r4[-2],param_4);
      if ((int)uVar1 < 0) {
        if (uVar1 != 0xfffffff5) goto LAB_0c220002;
LAB_0c21ff20:
        if (-1 < *(int *)(param_1 + 0x5c) << 0xb) {
          FUN_0c21c1b0(*(undefined4 *)(param_1 + 4),param_1 + 0x74,4);
          return;
        }
      }
      else {
        unaff_r4[-2] = 0;
        if (*(uint *)(param_1 + 0x60) < uVar1) goto LAB_0c21fff8;
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) - uVar1;
        piVar4 = (int *)(unaff_r4[3] + unaff_r4[2] * 8);
        do {
          uVar2 = piVar4[1];
          uVar8 = uVar2;
          if (uVar1 <= uVar2) {
            uVar8 = uVar1;
          }
          uVar1 = uVar1 - uVar8;
          *piVar4 = *piVar4 + uVar8;
          piVar4[1] = uVar2 - uVar8;
          piVar4 = piVar4 + (uint)(uVar2 - uVar8 == 0) * 2;
        } while (uVar1 != 0);
        iVar3 = (int)piVar4 - unaff_r4[3] >> 3;
        unaff_r4[2] = iVar3;
        if (iVar3 != unaff_r4[4]) goto LAB_0c21ff20;
        iVar3 = *unaff_r4;
        iVar7 = unaff_r4[-1];
        *(int *)unaff_r4[1] = iVar3;
        *(int *)(iVar3 + 4) = unaff_r4[1];
        if (unaff_r4[5] == 0) {
          if ((int *)unaff_r4[3] != unaff_r4 + 6) {
            cardBag();
          }
          unaff_r4[3] = 0;
        }
        *unaff_r4 = iVar7 + 0xa4;
        piVar4 = *(int **)(iVar7 + 0xa8);
        unaff_r4[1] = (int)piVar4;
        *piVar4 = (int)unaff_r4;
        *(int **)(iVar7 + 0xa8) = unaff_r4;
        FUN_0c21c4d0(*(undefined4 *)(iVar7 + 4),iVar7 + 0x74);
        if (iVar6 < 1) {
          return;
        }
        iVar6 = iVar6 + -1;
      }
      unaff_r4 = *(int **)(param_1 + 0x9c);
      if (unaff_r4 == (int *)(param_1 + 0x9c)) {
        return;
      }
      iVar3 = unaff_r4[-1];
    }
    FUN_0c124180(0x2cb3ea14,0x364,0);
    unaff_r5 = param_1;
  }
  FUN_0c124180(0x2cb3ea14,0x356,0);
  param_1 = unaff_r5;
LAB_0c21fff8:
  uVar1 = FUN_0c124180(0x2cb3ea14,0x2bf);
LAB_0c220002:
  iVar6 = *unaff_r4;
  unaff_r4[5] = uVar1;
  iVar3 = unaff_r4[-1];
  *(int *)unaff_r4[1] = iVar6;
  *(int *)(iVar6 + 4) = unaff_r4[1];
  if (unaff_r4[5] == 0) {
    if ((int *)unaff_r4[3] != unaff_r4 + 6) {
      cardBag();
    }
    unaff_r4[3] = 0;
  }
  *unaff_r4 = iVar3 + 0xa4;
  puVar5 = *(undefined4 **)(iVar3 + 0xa8);
  unaff_r4[1] = (int)puVar5;
  *puVar5 = unaff_r4;
  *(int **)(iVar3 + 0xa8) = unaff_r4;
  FUN_0c21c4d0(*(undefined4 *)(iVar3 + 4),iVar3 + 0x74);
  FUN_0c21c32c(*(undefined4 *)(param_1 + 4),param_1 + 0x74,4);
  return;
}


