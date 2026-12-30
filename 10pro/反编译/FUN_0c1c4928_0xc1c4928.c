// FUN_0c1c4928 @ 0xc1c4928  (thumb)

int * FUN_0c1c4928(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int *piVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  if (*(char *)(param_2 + 0x58) != '\0') {
    return (int *)0x0;
  }
  if (*(char *)(param_2 + 0x57) != '\0') {
    if (*(char *)(param_2 + 0x59) == '\0') {
      return (int *)0x0;
    }
    piVar2 = *(int **)(param_2 + 0x60);
    uVar6 = *(uint *)(param_2 + 100);
    if (0xfffffff4 < uVar6) {
      *piVar2 = *piVar2 + 1;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if ((0xfffffff4 < *(uint *)(iVar1 + 0x84)) &&
       (iVar3 = **(int **)(iVar1 + 0x80) + -1, **(int **)(iVar1 + 0x80) = iVar3, iVar3 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    *(int **)(iVar1 + 0x80) = piVar2;
    *(uint *)(iVar1 + 0x84) = uVar6;
    return (int *)0x0;
  }
  iVar4 = *(int *)(param_2 + 0x14);
  *(undefined1 *)(param_2 + 0x58) = 1;
  iVar1 = 0;
  iVar3 = param_2;
  if (0 < iVar4) {
    do {
      while (iVar3 = *(int *)(*(int *)(param_2 + 0x10) + iVar1 * 8 + 4),
            *(char *)(iVar3 + 0x58) != '\0') {
        iVar1 = iVar1 + 1;
        if (iVar4 <= iVar1) goto LAB_0c1c498c;
      }
      uVar7 = FUN_0c1c4928(param_1);
      iVar3 = (int)(uVar7 >> 0x20);
      piVar2 = (int *)uVar7;
      if (iVar3 == 6) {
        *(undefined1 *)(param_2 + 0x58) = 0;
        return piVar2;
      }
      if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar2,iVar3);
        iVar3 = extraout_r1;
      }
      iVar4 = *(int *)(param_2 + 0x14);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar4);
  }
LAB_0c1c498c:
  if (*(code **)(param_2 + 0x50) == (code *)0x0) {
    uVar8 = FUN_0c1c48b8(param_1,iVar3,*(undefined4 *)(param_2 + 0x48),
                         *(undefined4 *)(param_2 + 0x4c),0,3,0,0);
    piVar2 = (int *)uVar8;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 3;
    if ((int)((ulonglong)uVar8 >> 0x20) != 6) goto LAB_0c1c49a2;
  }
  else {
    iVar1 = (**(code **)(param_2 + 0x50))(param_1,param_2);
    piVar2 = (int *)0x0;
    if (-1 < iVar1) goto LAB_0c1c49a2;
  }
  *(undefined1 *)(param_2 + 0x59) = 1;
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x80);
  uVar6 = *(uint *)(*(int *)(param_1 + 0x10) + 0x84);
  if (0xfffffff4 < uVar6) {
    *piVar5 = *piVar5 + 1;
  }
  *(int **)(param_2 + 0x60) = piVar5;
  *(uint *)(param_2 + 100) = uVar6;
LAB_0c1c49a2:
  *(undefined2 *)(param_2 + 0x57) = 1;
  return piVar2;
}


