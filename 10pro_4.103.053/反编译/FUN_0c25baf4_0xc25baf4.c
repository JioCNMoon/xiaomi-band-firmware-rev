// FUN_0c25baf4 @ 0xc25baf4  (thumb)

int * FUN_0c25baf4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  if (*(char *)(param_2 + 0x58) != '\0') {
    return (int *)0x0;
  }
  if (*(char *)(param_2 + 0x57) != '\0') {
    if (*(char *)(param_2 + 0x59) != '\0') {
      piVar6 = *(int **)(param_2 + 0x60);
      uVar5 = *(uint *)(param_2 + 100);
      if (0xfffffff4 < uVar5) {
        *piVar6 = *piVar6 + 1;
      }
      iVar1 = *(int *)(param_1 + 0x10);
      if ((0xfffffff4 < *(uint *)(iVar1 + 0x84)) &&
         (iVar2 = **(int **)(iVar1 + 0x80) + -1, **(int **)(iVar1 + 0x80) = iVar2, iVar2 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      }
      *(int **)(iVar1 + 0x80) = piVar6;
      *(uint *)(iVar1 + 0x84) = uVar5;
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  *(undefined1 *)(param_2 + 0x58) = 1;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      while (*(char *)(*(int *)(*(int *)(param_2 + 0x10) + iVar1 * 8 + 4) + 0x58) != '\0') {
        iVar1 = iVar1 + 1;
        if (iVar2 <= iVar1) goto LAB_0c25bb5a;
      }
      uVar7 = FUN_0c25baf4(param_1);
      iVar2 = (int)(uVar7 >> 0x20);
      piVar6 = (int *)uVar7;
      if (iVar2 == 6) {
        *(undefined1 *)(param_2 + 0x58) = 0;
        return piVar6;
      }
      if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar6,iVar2);
      }
      iVar2 = *(int *)(param_2 + 0x14);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
LAB_0c25bb5a:
  if (*(code **)(param_2 + 0x50) == (code *)0x0) {
    piVar3 = *(int **)(param_2 + 0x48);
    uVar5 = *(uint *)(param_2 + 0x4c);
    uVar8 = FUN_0c21b9d8(param_1,3,piVar3,uVar5,0,3,0,3,0,0,2);
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    piVar6 = (int *)uVar8;
    if ((0xfffffff4 < uVar5) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar3,uVar5);
    }
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 3;
    if (iVar1 != 6) goto LAB_0c25bb70;
  }
  else {
    iVar1 = (**(code **)(param_2 + 0x50))(param_1,param_2);
    piVar6 = (int *)0x0;
    if (-1 < iVar1) goto LAB_0c25bb70;
  }
  *(undefined1 *)(param_2 + 0x59) = 1;
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x80);
  uVar5 = *(uint *)(*(int *)(param_1 + 0x10) + 0x84);
  if (0xfffffff4 < uVar5) {
    *piVar3 = *piVar3 + 1;
  }
  *(int **)(param_2 + 0x60) = piVar3;
  *(uint *)(param_2 + 100) = uVar5;
LAB_0c25bb70:
  *(undefined2 *)(param_2 + 0x57) = 1;
  return piVar6;
}


