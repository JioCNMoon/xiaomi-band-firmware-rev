// FUN_0c161f66 @ 0xc161f66  (thumb)

undefined4 FUN_0c161f66(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (*(char *)(param_2 + 0x58) != '\0') {
    return 0;
  }
  if (*(char *)(param_2 + 0x57) != '\0') {
    if (*(char *)(param_2 + 0x59) == '\0') {
      return 0;
    }
    if (0xfffffff4 < *(uint *)(param_2 + 100)) {
      **(int **)(param_2 + 0x60) = **(int **)(param_2 + 0x60) + 1;
    }
    uVar1 = FUN_0c14c184(param_1);
    return uVar1;
  }
  *(undefined1 *)(param_2 + 0x58) = 1;
  iVar3 = param_2;
  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x14); iVar2 = iVar2 + 1) {
    iVar3 = *(int *)(*(int *)(param_2 + 0x10) + iVar2 * 8 + 4);
    if (*(char *)(iVar3 + 0x58) == '\0') {
      uVar6 = FUN_0c161f66(param_1);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      if (iVar3 == 6) {
        *(undefined1 *)(param_2 + 0x58) = 0;
        return (int)uVar6;
      }
      FUN_0c14c0d0(param_1,iVar3,(int)uVar6,iVar3);
      iVar3 = extraout_r1;
    }
  }
  if (*(code **)(param_2 + 0x50) == (code *)0x0) {
    uVar6 = sports_stats_stop(param_1,iVar3,*(undefined4 *)(param_2 + 0x48),
                              *(undefined4 *)(param_2 + 0x4c),0,3,0,0);
    uVar1 = (undefined4)uVar6;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 3;
    if ((int)((ulonglong)uVar6 >> 0x20) != 6) goto LAB_0c161fc8;
  }
  else {
    iVar2 = (**(code **)(param_2 + 0x50))(param_1,param_2);
    uVar1 = 0;
    if (-1 < iVar2) goto LAB_0c161fc8;
  }
  *(undefined1 *)(param_2 + 0x59) = 1;
  piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x80);
  uVar5 = *(uint *)(*(int *)(param_1 + 0x18) + 0x84);
  if (0xfffffff4 < uVar5) {
    *piVar4 = *piVar4 + 1;
  }
  *(int **)(param_2 + 0x60) = piVar4;
  *(uint *)(param_2 + 100) = uVar5;
LAB_0c161fc8:
  *(undefined1 *)(param_2 + 0x58) = 0;
  *(undefined1 *)(param_2 + 0x57) = 1;
  return uVar1;
}


