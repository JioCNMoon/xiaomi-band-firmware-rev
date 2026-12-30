// FUN_0c09986c @ 0xc09986c  (thumb)

void FUN_0c09986c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (((*(int *)(param_1 + 0x28) != 0 || (*(char *)(param_1 + 0x20) == '\x14')) ||
      (*(char *)(param_1 + 0x20) == '#')))) {
    FUN_0c091e2c();
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (*(char *)(param_1 + 0x20) == ' ') {
    if (*(int **)(param_1 + 0x30) == (int *)0x0) goto LAB_0c0998d2;
    iVar1 = **(int **)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (iVar1 == 0) goto LAB_0c0998d2;
    for (; iVar2 < *(int *)(param_1 + 0x2c); iVar2 = iVar2 + 1) {
      FUN_0c091e2c(*(undefined4 *)(iVar1 + iVar2 * 8));
      *(undefined4 *)(iVar1 + iVar2 * 8) = 0;
    }
  }
  if ((*(char *)(param_1 + 0x20) == '\x16') && (iVar2 = *(int *)(param_1 + 0x30), iVar2 != 0)) {
    iVar1 = *(int *)(param_1 + 200);
    if (iVar1 == 0) goto LAB_0c0998be;
    if (iVar1 == *(int *)(param_1 + 0x2c)) goto LAB_0c0998be;
    iVar1 = iVar1 + -1;
    while( true ) {
      *(int *)(param_1 + 200) = iVar1;
LAB_0c0998be:
      if (*(uint *)(param_1 + 0x2c) <= *(uint *)(param_1 + 200)) break;
      FUN_0c070790(*(undefined4 *)(iVar2 + *(uint *)(param_1 + 200) * 4));
      iVar1 = *(int *)(param_1 + 200) + 1;
    }
    FUN_0c070790(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
LAB_0c0998d2:
  if (*(int *)(param_1 + 0xcc) != param_1 + 0x104) {
    FUN_0c091e2c();
  }
  *(undefined4 *)(param_1 + 0xcc) = 0;
  if ((*(char *)(param_1 + 0x20) != '\x1f') && (*(int *)(param_1 + 0x30) != param_1 + 0x38)) {
    FUN_0c091e2c();
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


