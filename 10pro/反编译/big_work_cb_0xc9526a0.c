// big_work_cb @ 0xc9526a0  (FUN_0c3a2658)

void big_work_cb(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 2;
  if (iVar3 == 0) {
    iVar3 = 0;
    uVar4 = 0;
  }
  else {
    if (-1 < iVar3 << 0x1f) {
      iVar3 = iVar3 + -1;
    }
    if (*(char *)(param_1 + 0x2cc) != '\0') {
      iVar2 = func_0x0ca007b8(*(undefined4 *)(param_1 + 0x25c));
      uVar4 = iVar2 - ((uint)(iVar3 * *(int *)(param_1 + 0x300) - *(int *)(param_1 + 0x2f0)) >> 1);
      cVar1 = *(char *)(param_1 + 0x2cc);
      iVar3 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
      goto joined_r0x0c9526e6;
    }
    iVar2 = func_0x0ca00400();
    uVar4 = iVar2 - ((uint)(*(int *)(param_1 + 0x2fc) * iVar3 - *(int *)(param_1 + 0x2ec)) >> 1);
    iVar3 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  }
  cVar1 = *(char *)(param_1 + 0x2cc);
joined_r0x0c9526e6:
  if (cVar1 == '\0') {
    iVar2 = *(int *)(param_1 + 0x2fc) - (*(int *)(param_1 + 0x2fc) >> 0x1f);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x300) - (*(int *)(param_1 + 0x300) >> 0x1f);
  }
  if (iVar3 <= iVar2 >> 1) {
    return;
  }
  notifications_set_focus_v2_data(param_1,(int)uVar4 < 1);
  if (*(char *)(param_1 + 0x2cc) != '\0') {
    iVar3 = *(int *)(param_1 + 0x300);
    if (0 < (int)uVar4) {
      iVar3 = -iVar3;
    }
    *(int *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) + iVar3;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x2fc);
  if (0 < (int)uVar4) {
    iVar3 = -iVar3;
  }
  *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + iVar3;
  return;
}


