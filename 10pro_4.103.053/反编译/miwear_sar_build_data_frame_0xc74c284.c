// miwear_sar_build_data_frame @ 0xc74c284  (thumb)

void miwear_sar_build_data_frame(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = iRam2010d240;
  if (iRam2010d240 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda070,0x2cc8786c,0x2cc52434);
  }
  else if (param_3 < 7) {
    FUN_0c74bd04(param_2,param_3,param_3 * 0x14 + 8 + iRam2010d240);
    iVar1 = iVar1 + param_3 * 0x14;
    FUN_0c5f7534(param_2,0,*(undefined4 *)(iVar1 + 8),0,0,*(undefined1 *)(iVar1 + 0x10));
  }
  return;
}


