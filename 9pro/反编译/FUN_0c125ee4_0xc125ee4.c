// FUN_0c125ee4 @ 0xc125ee4  (thumb)

void FUN_0c125ee4(int param_1,undefined1 param_2)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     ((iVar1 = *(int *)(param_1 + 0x70), iVar1 != 0 ||
      (iVar1 = *(int *)(param_1 + 0x6c), iVar1 != 0)))) {
    *(undefined1 *)(iVar1 + 0xe6) = param_2;
  }
  return;
}


