// FUN_0c14ebb4 @ 0xc14ebb4  (thumb)

int FUN_0c14ebb4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 < 1) {
    iVar1 = FUN_0c14eba8(param_1,0x31);
  }
  else {
    iVar1 = FUN_0c14e8a0(param_1,param_3,0,param_4,param_4);
    if (iVar1 != 0) {
      func_0x0c4349f0(iVar1 + 0x10,param_2,param_3);
      *(undefined1 *)(param_3 + iVar1 + 0x10) = 0;
    }
  }
  return iVar1;
}


