// FUN_0c7f10c2 @ 0xc7f10c2  (thumb)

void FUN_0c7f10c2(undefined4 param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint uVar7;
  int unaff_r9;
  uint unaff_r11;
  uint in_lr;
  
  while (piVar5 = param_2, uVar7 = param_3, param_2 = (int *)*piVar5, param_2 != (int *)0x0) {
    param_3 = param_2[1];
    if (unaff_r11 <= param_3) {
      param_3 = param_3 - unaff_r11 * (param_3 / unaff_r11);
    }
    if (param_3 != uVar7) {
      if (*(int *)(*unaff_r4 + param_3 * 4) == 0) {
        *(int **)(*unaff_r4 + param_3 * 4) = piVar5;
      }
      else {
        *piVar5 = *param_2;
        *param_2 = **(undefined4 **)(*unaff_r4 + param_3 * 4);
        **(int **)(*unaff_r4 + param_3 * 4) = (int)param_2;
        param_3 = uVar7;
        param_2 = piVar5;
      }
    }
  }
  uVar7 = unaff_r4[1];
  iVar2 = *unaff_r4;
  if ((uVar7 - 1 & uVar7) == 0) {
    in_lr = in_lr & uVar7 - 1;
  }
  else if (uVar7 <= in_lr) {
    *(uint *)(unaff_r7 + 0x1c) = (in_lr - uVar7 * (in_lr / uVar7)) * 4;
    goto LAB_0c7efe10;
  }
  *(uint *)(unaff_r7 + 0x1c) = in_lr << 2;
LAB_0c7efe10:
  piVar5 = *(int **)(iVar2 + *(int *)(unaff_r7 + 0x1c));
  if (piVar5 == (int *)0x0) {
    iVar4 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r6;
    *unaff_r6 = iVar4;
    *(int **)(iVar2 + *(int *)(unaff_r7 + 0x1c)) = unaff_r4 + 2;
    if (*unaff_r6 != 0) {
      uVar6 = *(uint *)(*unaff_r6 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar6 = uVar6 & uVar7 - 1;
      }
      else if (uVar7 <= uVar6) {
        uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
      }
      *(int **)(*unaff_r4 + uVar6 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar5;
    *piVar5 = (int)unaff_r6;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  uVar3 = **(undefined4 **)(unaff_r7 + 0x14);
  iVar2 = (*(undefined4 **)(unaff_r7 + 0x14))[1];
  if (iVar2 != 0) {
    piVar5 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  piVar5 = *(int **)(unaff_r9 + 0x10);
  *(undefined4 *)(unaff_r9 + 0xc) = uVar3;
  *(int *)(unaff_r9 + 0x10) = iVar2;
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar5 + 8))(piVar5);
    FUN_0c15ca60(piVar5);
  }
  return;
}


