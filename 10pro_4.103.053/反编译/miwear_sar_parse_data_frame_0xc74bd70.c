// miwear_sar_parse_data_frame @ 0xc74bd70  (thumb)

undefined4 miwear_sar_parse_data_frame(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam2010d240;
  if (iRam2010d240 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda070,0x2cc8786c,0x2cc52434);
  }
  else if (param_2 < 7) {
    uVar1 = FUN_0c5f6ed4();
    iVar3 = iVar2 + param_2 * 0x14;
    FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + 8),0,0,*(undefined1 *)(iVar3 + 0x10),
                 *(undefined1 *)(iVar3 + 0x14));
    FUN_0c74bd04(uVar1,param_2,param_2 * 0x14 + 8 + iVar2);
    iVar2 = FUN_0c5f77ac(uVar1);
    if (iVar2 != 0) {
      FUN_0c909364(iVar2,0x20119f80,0xff,0);
    }
    iVar2 = FUN_0c5f78a4(uVar1);
    if (iVar2 == 0) {
      return uVar1;
    }
    FUN_0c909364(iVar2,0x20119f68,0x66,0);
    return uVar1;
  }
  return 0;
}


