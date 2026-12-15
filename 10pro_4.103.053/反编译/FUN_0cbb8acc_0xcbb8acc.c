// FUN_0cbb8acc @ 0xcbb8acc  (thumb)

undefined4 FUN_0cbb8acc(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 16000;
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xa0;
    if (4 < iVar1 - 1U) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x10) = iVar1;
    iVar1 = *(int *)(param_1 + 8);
    if (0x1f < iVar1 - 1U) {
      iVar1 = 1;
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 *)(param_1 + 0x654) = 0x600100;
    *(undefined4 *)(param_1 + 0x650) = 0x2ce9dcfe;
    return 0;
  }
  return 0xffffd43f;
}


