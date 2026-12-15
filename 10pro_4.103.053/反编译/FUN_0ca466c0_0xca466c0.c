// FUN_0ca466c0 @ 0xca466c0  (thumb)

undefined4 FUN_0ca466c0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_2 < 0)) {
    FUN_0ca3dfe4(0x2ccfd070,0x4e,0);
  }
  else {
    iVar1 = func_0x0cbbb1f8(param_3);
    iVar2 = FUN_0ca58054(iVar1 + 0x18);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = param_2;
      *(undefined4 *)(iVar2 + 0x10) = param_5;
      *(undefined4 *)(iVar2 + 0xc) = param_4;
      *(undefined1 *)(iVar2 + 4) = 3;
      FUN_0ca4ecfc(iVar2 + 0x14,param_3,iVar1 + 1);
      FUN_0ca4665c(param_1,iVar2);
      return 0;
    }
  }
  return 0xc;
}


