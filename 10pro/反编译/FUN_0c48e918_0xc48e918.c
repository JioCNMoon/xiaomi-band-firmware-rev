// FUN_0c48e918 @ 0xc48e918  (thumb)

void FUN_0c48e918(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*param_1 == 0xb) {
    if (*(char *)param_1[2] == '\0') {
      iVar1 = FUN_0c31ae94(0x2cba9664);
      uRam20111d96 = iVar1 != 0;
      if ((bool)uRam20111d96) {
        FUN_0c31ae44(0x2cb87bfc,1);
      }
      FUN_0c981584(0x160014,0,1);
      scroll_by();
      iVar1 = FUN_0c31ae94(0x2cba967c,1);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      cRam20111d95 = (char)iVar1;
      FUN_0c9b290c();
      FUN_0c981584(0x16000b,0,1);
      bRam20111d94 = FUN_0c31afe0(0x2cba9690,1);
      if (((bRam20111d94 == 0) || (bRam20111d94 == 2)) || (bRam20111d94 == 1)) {
        FUN_0c9b22f4();
      }
      FUN_0c981584(0x16000d,0,1);
      FUN_0c981584(0x16000b,0,1);
      iRam20111d90 = FUN_0c31afe0(0x2cba96a4,1);
      if (((iRam20111d90 == 0) || (iRam20111d90 == 2)) || (iRam20111d90 == 1)) {
        FUN_0c9b2494();
      }
      FUN_0c981584(0x16000b,0,1);
      iVar1 = FUN_0c31ae94(0x2cba96bc,1);
      cRam20111d84 = iVar1 != 0;
      if ((bool)cRam20111d84) {
        FUN_0c9b2970(1);
        FUN_0c130d20(3,0x2cba96f4,0x2cb8629c,0x2cd2463c);
      }
      else {
        uRam20111d88 = FUN_0c31afe0(0x2cba96d8,1);
        FUN_0c9b29e4();
      }
      FUN_0c981584(0x16000b,0,1);
      uVar2 = FUN_0c31afe0(0x2cba970c,1);
      uRam20111d8c = uVar2;
    }
    else {
      iVar1 = FUN_0c31ae94(0x2cb87bfc,0,param_3,(char *)param_1[2],param_4);
      uRam20111d96 = iVar1 != 0;
      if ((bool)uRam20111d96) {
        FUN_0c31ae44(0x2cba9664,1);
        FUN_0c31ae44(0x2cb87bfc,0);
      }
      else {
        FUN_0c31ae44(0x2cba9664);
      }
      FUN_0c981584(0x160014,0,1);
      scroll_by();
      cRam20111d95 = FUN_0c9b2958();
      FUN_0c31ae44(0x2cba967c,(int)cRam20111d95);
      FUN_0c9b290c(0);
      FUN_0c981584(0x16000b,0,1);
      uVar3 = FUN_0c9b2398();
      if (((uVar3 == 0) || (uVar3 = FUN_0c9b2398(), uVar3 == 2)) ||
         (uVar3 = FUN_0c9b2398(), uVar3 == 1)) {
        bRam20111d94 = (byte)uVar3;
      }
      else {
        uVar3 = (uint)bRam20111d94;
      }
      FUN_0c31af80(0x2cba9690,uVar3);
      FUN_0c9b22f4(0);
      FUN_0c981584(0x16000d,0,1);
      FUN_0c981584(0x16000b,0,1);
      iVar1 = FUN_0c9b2544();
      if (((iVar1 != 0) && (iVar1 = FUN_0c9b2544(), iVar1 != 1)) &&
         (iVar1 = FUN_0c9b2544(), iVar1 != 2)) {
        iVar1 = iRam20111d90;
      }
      iRam20111d90 = iVar1;
      FUN_0c31af80(0x2cba96a4,iRam20111d90);
      FUN_0c9b2494(0);
      FUN_0c981584(0x16000b,0,1);
      cRam20111d84 = FUN_0c9b29bc();
      FUN_0c31ae44(0x2cba96bc,(int)cRam20111d84);
      if (cRam20111d84 == '\0') {
        uRam20111d88 = FUN_0c9b2a3c();
        FUN_0c31af80(0x2cba96d8);
        FUN_0c9b29e4(0x3c);
      }
      else {
        FUN_0c9b2970(0);
        FUN_0c130d20(3,0x2cba9724,0x2cb8629c,0x2cd2462c);
        FUN_0c9b29e4(0x3c);
      }
      FUN_0c981584(0x16000b,0,1);
      uRam20111d8c = FUN_0c9b22dc();
      FUN_0c31af80(0x2cba970c);
      uVar2 = 3000;
    }
    FUN_0c9b2288(uVar2);
    FUN_0c981584(0x16000e,0,1);
    FUN_0c981584(0x16000b,0,1);
  }
  return;
}


