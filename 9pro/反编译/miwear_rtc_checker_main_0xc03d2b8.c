// miwear_rtc_checker_main @ 0xc03d2b8  (thumb)

undefined4 miwear_rtc_checker_main(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = iRam200b11d0;
  if (param_1 < 0) {
    uVar2 = 0xffffffda;
  }
  else if (param_2 < 0x20) {
    FUN_0c03bacc();
    uStack_2a = 4;
    uStack_24 = *(undefined4 *)(iVar1 + 0xc);
    uStack_20 = 0;
    uStack_2c = (undefined1)param_2;
    uStack_2b = 0;
    uStack_28 = 0;
    uVar2 = FUN_0c03d290(param_1,&uStack_2c);
    FUN_0c03b900();
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


