// FUN_0c9c7fb4 @ 0xc9c7fb4  (FUN_0c3a2658)

void FUN_0c9c7fb4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x48);
  if (iVar1 != 0) {
    if (*(byte *)(iVar1 + 0xb) >> 4 == 0) {
      func_0x0c9d54f4(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x38),
                      *(undefined4 *)(param_2 + 0x3c));
    }
    else {
      func_0x0c9c0d0c(*(undefined4 *)(param_2 + 0x4c),*(undefined2 *)(iVar1 + 8),param_2,iVar1,
                      param_4);
      func_0x0c9d54f4(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x38),
                      *(undefined4 *)(param_2 + 0x3c));
    }
  }
  return;
}


