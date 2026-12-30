// FUN_0c3a1a3a @ 0xc3a1a3a  (thumb)

int FUN_0c3a1a3a(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_1 + 0x260);
  if (uVar4 == 0) {
    return 0;
  }
  piVar3 = *(int **)(param_1 + 0x25c);
  if (*(char *)(param_1 + 0x2ac) == '\0') {
    iVar5 = *(int *)(param_1 + 0x2d4);
    if (iVar5 < 1) goto LAB_0c3a1a7a;
    iVar1 = FUN_0c1bbcc8(*(undefined4 *)(param_1 + 0x240));
    iVar2 = *(int *)(param_1 + 0x2c4);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x2d8);
    if (iVar5 < 1) goto LAB_0c3a1a7a;
    iVar1 = FUN_0c1bbd02();
    iVar2 = *(int *)(param_1 + 0x2c8);
  }
  iVar5 = (iVar1 + iVar2 / 2) / iVar5;
  if (iVar5 < 0) {
    do {
      iVar5 = iVar5 + 1;
      piVar3 = (int *)*piVar3;
    } while (iVar5 != 0);
  }
  else {
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      piVar3 = (int *)piVar3[1];
    }
  }
LAB_0c3a1a7a:
  return piVar3[2] - uVar4 * ((uint)piVar3[2] / uVar4);
}


