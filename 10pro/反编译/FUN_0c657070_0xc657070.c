// FUN_0c657070 @ 0xc657070  (thumb)

undefined4 FUN_0c657070(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam201272b4 != '\x03') {
    iVar1 = FUN_0c65ab04();
    FUN_0c65634c(*(undefined4 *)(iVar1 + 4));
    if (cRam2012755a != '\0') {
      cRam2012755a = '\0';
    }
    cRam201272b4 = 2;
    if (*(int *)(iRam2012760c + 0x38) == 0) {
      uVar2 = 0xff;
    }
    else {
      uRam2012724c = 0x412;
      uRam20127250 = 0;
      uRam20127254 = 0;
      FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
      FUN_0c6561b0(uRam20127554);
      FUN_0c65a2cc();
      FUN_0c65a2e8();
      if (iRam200e08a8 != 0) {
        FUN_0c656650();
        FUN_0c6566bc(iRam200e08a8);
        iRam200e08a8 = 0;
      }
      uVar2 = FUN_0c65a198();
      resample_en(uRam201272b8);
      FUN_0c656004(0x201272c8);
      uRam201272c8 = 0;
      FUN_0c6562c4(0x20127554);
      FUN_0c6560fc(0x201272b4,0,0x2a4);
      if (iRam201272a4 != 0) {
        FUN_0c6560e0();
        iRam201272a4 = 0;
      }
    }
    cRam201272b4 = 3;
    iVar1 = FUN_0c65ab04();
    FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
    FUN_0c65aa60();
    return uVar2;
  }
  return 0;
}


