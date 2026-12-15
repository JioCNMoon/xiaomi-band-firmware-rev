// FUN_0c495cfc @ 0xc495cfc  (thumb)

int FUN_0c495cfc(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0xd0);
  if (uVar3 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x120) == '\0') {
    iVar4 = *(int *)(param_1 + 0x150);
    iVar1 = func_0x0c595f78(*(undefined4 *)(param_1 + 0xac));
    if (iVar4 < 1) goto LAB_0c495d40;
    iVar4 = (iVar1 + *(int *)(param_1 + 0x140) / 2) / iVar4;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x154);
    iVar1 = func_0x0c597318();
    if (iVar4 < 1) {
LAB_0c495d40:
      piVar2 = *(int **)(param_1 + 0xcc);
      goto LAB_0c495d44;
    }
    iVar4 = (iVar1 + *(int *)(param_1 + 0x144) / 2) / iVar4;
  }
  piVar2 = *(int **)(param_1 + 0xcc);
  if (iVar4 < 0) {
    do {
      iVar4 = iVar4 + 1;
      piVar2 = (int *)*piVar2;
    } while (iVar4 != 0);
  }
  else {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      piVar2 = (int *)piVar2[1];
    }
  }
LAB_0c495d44:
  return piVar2[2] - uVar3 * ((uint)piVar2[2] / uVar3);
}


