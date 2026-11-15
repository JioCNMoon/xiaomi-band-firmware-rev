// notifications_free_focus_data @ 0xc95239c  (FUN_0c3a2658)

int notifications_free_focus_data(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0x27c);
  if (uVar3 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x2cc) == '\0') {
    iVar4 = *(int *)(param_1 + 0x2fc);
    iVar1 = func_0x0ca00400(*(undefined4 *)(param_1 + 0x25c));
    if (iVar4 < 1) goto LAB_0c9523e0;
    iVar4 = (iVar1 + *(int *)(param_1 + 0x2ec) / 2) / iVar4;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x300);
    iVar1 = func_0x0ca007b8();
    if (iVar4 < 1) {
LAB_0c9523e0:
      piVar2 = *(int **)(param_1 + 0x278);
      goto LAB_0c9523e4;
    }
    iVar4 = (iVar1 + *(int *)(param_1 + 0x2f0) / 2) / iVar4;
  }
  piVar2 = *(int **)(param_1 + 0x278);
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
LAB_0c9523e4:
  return piVar2[2] - uVar3 * ((uint)piVar2[2] / uVar3);
}


