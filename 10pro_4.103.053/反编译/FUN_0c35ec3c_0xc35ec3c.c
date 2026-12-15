// FUN_0c35ec3c @ 0xc35ec3c  (thumb)

undefined4 FUN_0c35ec3c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_0ca57fd4(param_3 * 0x57);
    if (param_3 != 0) {
      iVar2 = iVar1 + 7;
      param_2 = param_2 + 8;
      do {
        iVar2 = func_0x0c595e30(iVar2,param_2,0x50);
        iVar2 = iVar2 + 0x57;
        param_2 = param_2 + 0x68;
      } while (iVar2 != param_3 * 0x57 + 7 + iVar1);
    }
    FUN_0cb8c05c(iVar1,param_3 & 0xff);
    FUN_0ca57f88(iVar1);
    return 0;
  }
  return 7;
}


