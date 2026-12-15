// FUN_0c2dc59c @ 0xc2dc59c  (thumb)

undefined4 FUN_0c2dc59c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0x22;
  }
  piVar8 = (int *)(param_1 + 0x14U) + *(int *)(param_1 + 0x10);
  piVar6 = (int *)(param_1 + 0x14U);
  do {
    piVar5 = piVar6;
    if (piVar8 <= piVar5) {
      return 0x22;
    }
    piVar6 = piVar5 + 1;
  } while ((undefined4 *)*piVar5 != param_2);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  if (piVar5 < piVar8 + -1) {
    func_0x0c595c58(piVar5,piVar5 + 1,((int)piVar8 + (-5 - (int)piVar5) & 0xfffffffcU) + 4);
  }
  piVar8[-1] = 0;
  piVar8 = (int *)*param_2;
  piVar6 = (int *)param_2[1];
  iVar7 = param_2[2];
  if (piVar6 == (int *)0x0) {
    iVar1 = *piVar8;
  }
  else {
    if (param_2 == (undefined4 *)piVar6[0x28]) {
      piVar6[0x28] = 0;
      iVar1 = *(int *)*param_2;
      if ((-1 < iVar1 << 0x1e) || (piVar6 = (int *)param_2[1], piVar6 == (int *)0x0))
      goto LAB_0c2dc60a;
    }
    else {
      iVar1 = *piVar8;
      if (-1 < iVar1 << 0x1e) goto LAB_0c2dc60a;
    }
    for (piVar5 = (int *)piVar6[0x25]; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
      if (param_2 == (undefined4 *)piVar5[2]) {
        iVar1 = *piVar6;
        if (param_2[0xd] != 0) {
          (**(code **)(*(int *)(param_2[3] + 0x38) + 0x14))();
        }
        iVar3 = *piVar5;
        piVar2 = (int *)piVar5[1];
        if (iVar3 == 0) {
          piVar6[0x25] = (int)piVar2;
        }
        else {
          *(int **)(iVar3 + 4) = piVar2;
        }
        if (piVar2 == (int *)0x0) {
          piVar6[0x26] = iVar3;
        }
        else {
          *piVar2 = iVar3;
        }
        (**(code **)(iVar1 + 8))(iVar1,piVar5);
        iVar1 = piVar6[0x25];
        while ((iVar3 = iVar1, iVar1 != 0 &&
               (iVar3 = *(int *)(iVar1 + 8), *(int *)(*(int *)(iVar1 + 8) + 0x10) != 0x6f75746c))) {
          iVar1 = *(int *)(iVar1 + 4);
        }
        piVar6[0x27] = iVar3;
        iVar1 = *(int *)*param_2;
        break;
      }
    }
  }
LAB_0c2dc60a:
  if ((iVar1 << 0x1f < 0) && (iVar1 = param_2[2], iVar1 != 0)) {
    iVar3 = param_2[4];
    while (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 4);
      FUN_0c2db13c(iVar1,*(undefined4 *)(iVar3 + 8),param_2);
      (**(code **)(iVar1 + 8))(iVar1,iVar3);
      iVar3 = iVar4;
    }
    param_2[4] = 0;
    param_2[5] = 0;
  }
  if ((code *)piVar8[7] != (code *)0x0) {
    (*(code *)piVar8[7])(param_2);
  }
  (**(code **)(iVar7 + 8))(iVar7,param_2);
  return 0;
}


