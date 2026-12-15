// FUN_0ca5f000 @ 0xca5f000  (thumb)

undefined4 FUN_0ca5f000(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x88) == 0) && (*(int *)(param_1 + 0x34) != 0)) {
    iVar1 = FUN_0ca5bfb0(*(int *)(param_1 + 0x34));
    *(int *)(param_1 + 0x88) = iVar1;
    if (iVar1 == 0) {
      return 0xffffff9b;
    }
  }
  return 0;
}


