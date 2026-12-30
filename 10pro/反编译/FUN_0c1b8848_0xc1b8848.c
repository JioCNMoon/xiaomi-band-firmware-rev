// FUN_0c1b8848 @ 0xc1b8848  (thumb)

void FUN_0c1b8848(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + -0x10) + -1;
    *(int *)(param_2 + -0x10) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_2,param_2 + -0x10,0xfffffff9);
      return;
    }
  }
  return;
}


