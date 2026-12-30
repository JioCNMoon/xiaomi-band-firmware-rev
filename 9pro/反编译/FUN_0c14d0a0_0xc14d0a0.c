// FUN_0c14d0a0 @ 0xc14d0a0  (thumb)

void FUN_0c14d0a0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c14ad28(param_1,param_3,0,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0x10,param_2,param_3);
    *(undefined1 *)(param_3 + iVar1 + 0x10) = 0;
    FUN_0c14ce74(param_1,iVar1,param_4);
  }
  return;
}


