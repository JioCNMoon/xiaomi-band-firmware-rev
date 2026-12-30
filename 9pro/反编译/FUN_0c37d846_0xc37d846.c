// FUN_0c37d846 @ 0xc37d846  (thumb)

void FUN_0c37d846(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  param_3 = param_3 * (*(int *)(param_1 + 0x14) + -1);
  piVar6 = (int *)(param_2[4] + param_3);
  if (((char)piVar6[2] == '\0') ||
     (iVar4 = piVar6[1] - *(int *)(param_2[4] + param_3), (int)(param_2[3] - param_2[2]) < iVar4)) {
LAB_0c37d874:
    *param_2 = 0xfffffc1f;
    uVar3 = 0;
  }
  else {
    for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
      iVar1 = miwear_system_reset(param_1 + 8,*(undefined1 *)(*piVar6 + iVar5));
      iVar2 = miwear_system_reset(param_1 + 8,*(undefined1 *)(param_2[2] + iVar5));
      if (iVar1 != iVar2) goto LAB_0c37d874;
    }
    *param_2 = 0xfffffc1e;
    param_2[2] = param_2[2] + iVar4;
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  param_2[10] = uVar3;
  return;
}


