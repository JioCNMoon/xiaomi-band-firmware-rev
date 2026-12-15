// FUN_0c5aab64 @ 0xc5aab64  (thumb)

undefined4 FUN_0c5aab64(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc4) = 0;
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 *)(iVar1 + 0x90) = 0;
  return 1;
}


