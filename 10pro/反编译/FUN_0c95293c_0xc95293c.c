// FUN_0c95293c @ 0xc95293c  (thumb)

void FUN_0c95293c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x2c7) == '\0') ||
     (uVar3 = *(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268), uVar3 < 9)) {
    if (*(int *)(param_1 + 0x26c) != *(int *)(param_1 + 0x268)) {
      iVar1 = notifications_free_focus_data(param_1);
      iVar1 = *(int *)(*(int *)(param_1 + 0x268) + iVar1 * 4);
      if (*(char *)(param_1 + 0x2cc) == '\0') {
        iVar2 = func_0x0ca00400(*(undefined4 *)(param_1 + 0x25c));
        FUN_0c9525b8(param_1,(*(int *)(iVar1 + 0xb4) - *(int *)(param_1 + 0x2f4)) - iVar2,0,param_2)
        ;
        return;
      }
      iVar2 = func_0x0ca007b8();
      FUN_0c9525b8(param_1,0,(*(int *)(iVar1 + 0xb8) - *(int *)(param_1 + 0x2f4)) - iVar2,param_2);
    }
    return;
  }
  iVar1 = (int)uVar3 >> 2;
  if (iVar1 != 0) {
    if (-1 < iVar1 << 0x1f) {
      iVar1 = iVar1 + -1;
    }
    if (*(char *)(param_1 + 0x2cc) == '\0') {
      iVar2 = func_0x0ca00400(*(undefined4 *)(param_1 + 0x25c));
      iVar1 = iVar2 - ((uint)(iVar1 * *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2ec)) >> 1);
    }
    else {
      iVar2 = func_0x0ca007b8();
      iVar1 = iVar2 - ((uint)(iVar1 * *(int *)(param_1 + 0x300) - *(int *)(param_1 + 0x2f0)) >> 1);
    }
  }
  if (*(char *)(param_1 + 0x2cc) != '\0') {
    FUN_0c9525b8(param_1,0,
                 ((*(int *)(param_1 + 0x2f0) - *(int *)(param_1 + 0x300)) / 2 -
                 *(int *)(param_1 + 0x2f4)) - iVar1,param_2);
    return;
  }
  FUN_0c9525b8(param_1,((*(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2fc)) / 2 -
                       *(int *)(param_1 + 0x2f4)) - iVar1,0,param_2);
  return;
}


