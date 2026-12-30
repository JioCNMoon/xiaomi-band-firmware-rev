// FUN_0c5f3878 @ 0xc5f3878  (thumb)

undefined4 FUN_0c5f3878(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uRam20124d64 = 0;
  uRam200de728 = 1;
  cRam20124d60 = '\0';
  if (iRam20124cb4 == 0) {
    iRam20124cb4 = report_screen_on_count_power_event(0x270);
    FUN_0c21c9a0();
  }
  if (iRam20124cb0 == 0) {
    iRam20124cb0 = report_screen_on_count_power_event(0x88);
    FUN_0c223994(iRam20124cb4);
  }
  FUN_0c223b84(iRam20124cb0,&UNK_0c6b39d1,1000,0,500,0);
  iVar1 = FUN_0c2264f4(iRam20124cb4,0x20124cb8,0x2ccf2f44,0,&UNK_0c6b3985);
  if (iVar1 < 0) {
    FUN_0c5ed29c(0x2cbfdf70);
  }
  else {
    FUN_0c21b9a4(iRam20124cb4,0);
    if (cRam20124d60 == '\x03') {
      uVar3 = FUN_0c67ddfc(uRam20124d64);
      uVar2 = 1;
      FUN_0c130d20(6,0x2cbfdfb4,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      *param_1 = uRam20124d64;
      goto LAB_0c5f3914;
    }
    uRam200de728 = 0;
    FUN_0c5ed29c(0x2cbfdf9c);
  }
  uVar2 = 0;
LAB_0c5f3914:
  FUN_0c2266f8(0x20124cb8);
  uRam20124d6c = 0;
  return uVar2;
}


