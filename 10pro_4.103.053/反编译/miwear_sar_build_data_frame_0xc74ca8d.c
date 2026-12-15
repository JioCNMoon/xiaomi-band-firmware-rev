// miwear_sar_build_data_frame @ 0xc74ca8d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_build_data_frame
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *_DAT_0c74caec;
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74cb00,_DAT_0c74cafc,_DAT_0c74caf8,_DAT_0c74caf4,_DAT_0c74caf0);
  }
  else if (param_3 < *(int *)(iVar1 + 8)) {
    func_0x0c74c8f0(param_2,param_3 * 0x14 + 0xc + iVar1,param_4);
    iVar1 = iVar1 + param_3 * 0x14;
    func_0x0c5f7534(param_2,0,*(undefined4 *)(iVar1 + 0xc),0,0,*(undefined1 *)(iVar1 + 0x18));
  }
  return;
}


