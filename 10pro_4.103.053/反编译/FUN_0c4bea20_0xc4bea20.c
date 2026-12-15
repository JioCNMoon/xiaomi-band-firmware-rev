// FUN_0c4bea20 @ 0xc4bea20  (thumb)

void FUN_0c4bea20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0x20) = 0;
    if (iVar1 != 0) {
      func_0x0c596e20(iVar1,0xc4bea01,param_1,param_4,param_4);
      func_0x0c597060(iVar1,&UNK_0c4bea55,param_1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    return;
  }
  return;
}


