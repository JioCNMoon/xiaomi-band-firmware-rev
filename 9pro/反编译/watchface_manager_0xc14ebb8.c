// watchface_manager @ 0xc14ebb8  (thumb)

int watchface_manager(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    iVar1 = FUN_0c14eba8(param_1,0x31);
  }
  else {
    iVar1 = FUN_0c14e8a0();
    if (iVar1 != 0) {
      func_0x0c4349f0(iVar1 + 0x10,param_2);
      *(undefined1 *)(unaff_r5 + iVar1 + 0x10) = 0;
    }
  }
  return iVar1;
}


