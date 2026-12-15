// miwear_sar_build_data_frame_2 @ 0xc74ca8c  (thumb)

void miwear_sar_build_data_frame_2
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = iRam2010d244;
  if (iRam2010d244 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda1ac,0x2cc878a8,0x2cc52434);
  }
  else if (param_3 < *(int *)(iRam2010d244 + 8)) {
    FUN_0c74c8f0(param_2,param_3 * 0x14 + 0xc + iRam2010d244,param_4);
    iVar1 = iVar1 + param_3 * 0x14;
    FUN_0c5f7534(param_2,0,*(undefined4 *)(iVar1 + 0xc),0,0,*(undefined1 *)(iVar1 + 0x18));
  }
  return;
}


