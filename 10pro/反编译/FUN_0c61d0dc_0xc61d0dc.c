// FUN_0c61d0dc @ 0xc61d0dc  (thumb)

int FUN_0c61d0dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(int *)(param_1 + 0x14) = param_1 + 0x34;
  *(undefined1 *)(*(int *)(param_1 + 0x20) + 8) = 0;
  *(undefined2 *)(param_1 + 0x56) = 2;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x20);
  iVar1 = FUN_0c614648(param_1,*(undefined4 *)(param_1 + 0x20),0xfffffffe,2,param_4);
  if (iVar1 == -2) {
    *(undefined1 *)(param_1 + 6) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x20) + 0x10;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x20) + 0x150;
    return 0;
  }
  FUN_0c6122a4(param_1,iVar1,*(int *)(param_1 + 0x20) + 0x10);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0xc) + 0x140;
  *(char *)(param_1 + 6) = (char)iVar1;
  return iVar1;
}


