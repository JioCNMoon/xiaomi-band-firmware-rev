// FUN_0c0c37d8 @ 0xc0c37d8  (thumb)

void FUN_0c0c37d8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 * 0x18 + 0x200b8798) == '\0') {
    FUN_0c0c5038();
    do {
    } while (*(int *)(*(int *)(param_1 * 4 + 0x200a3850) + 0xc) << 0x1f < 0);
    return;
  }
  FUN_0c0c506e();
  FUN_0c0c3a68(param_1);
  if ((param_2 == 4) && (*(char *)(param_1 + 0x200b87c8) == '\0')) {
    iVar2 = *(int *)(param_1 * 4 + 0x200a3850);
    iVar1 = 4;
    do {
      *(undefined4 *)(param_1 * 900 + 0x200b87cc + iVar1) = *(undefined4 *)(iVar2 + iVar1);
      iVar1 = iVar1 + 4;
    } while (iVar1 != 900);
    *(undefined1 *)(param_1 + 0x200b87c8) = 1;
  }
  return;
}


