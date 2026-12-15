// FUN_0c73d358 @ 0xc73d358  (thumb)

void FUN_0c73d358(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 != 0) {
      func_0x0c597748();
      func_0x0c5972e8(*(undefined4 *)(iVar1 + 0x24));
      func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x24),1);
      func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x28),1);
      if (iRam2010cc10 != 0) {
        FUN_0c5f7a48(iRam2010cc10,0);
        iRam2010cc10 = 0;
      }
    }
    return;
  }
  return;
}


