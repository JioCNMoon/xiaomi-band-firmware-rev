// FUN_0c644de0 @ 0xc644de0  (thumb)

undefined4 FUN_0c644de0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x7f8) == '\0') {
    return 1;
  }
  if ((*(byte *)(param_1 + 0x7f9) & 0xfb) != 0) {
    if (*(int *)(param_1 + 0x7f4) != 0) {
LAB_0c644e44:
      *(undefined1 *)(param_1 + 0x7fa) = 1;
      *(undefined4 *)(param_1 + 0x7fc) = 0;
      return 1;
    }
    iVar2 = *(int *)(param_1 + 0x7f0) + 1;
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x7f0) = iVar2;
    piVar1 = (int *)FUN_0ca57fd4(8);
    *(int **)(param_1 + 0x7ec) = piVar1;
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc52a98,0x2cc5265c,0x2cdc98a4);
    }
    else {
      *piVar1 = param_1;
      piVar1[1] = iVar2;
      iVar2 = FUN_0c8f7330(0x61,0xc644b95,param_1,piVar1);
      *(int *)(param_1 + 0x7e8) = iVar2;
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x7f9) = 2;
        *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x7f0);
        goto LAB_0c644e44;
      }
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
      *(undefined4 *)(param_1 + 0x7ec) = 0;
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      FUN_0ca4ef40(3,0,0x2cc52ac0,0x2cc5265c,0x2cdc98a4);
    }
  }
  return 0;
}


