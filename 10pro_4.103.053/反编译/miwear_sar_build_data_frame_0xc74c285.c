// miwear_sar_build_data_frame @ 0xc74c285  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_build_data_frame(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = *_DAT_0c74c2e0;
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c74c2f4,_LAB_0c74c2f0,_DAT_0c74c2ec,_DAT_0c74c2e8,_DAT_0c74c2e4);
  }
  else if (param_3 < 7) {
    func_0x0c74bd04(param_2,param_3,param_3 * 0x14 + 8 + iVar1);
    iVar1 = iVar1 + param_3 * 0x14;
    func_0x0c5f7534(param_2,0,*(undefined4 *)(iVar1 + 8),0,0,*(undefined1 *)(iVar1 + 0x10));
  }
  return;
}


