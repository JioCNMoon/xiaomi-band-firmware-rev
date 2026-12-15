// FUN_0c70e270 @ 0xc70e270  (thumb)

char FUN_0c70e270(void)

{
  char cVar1;
  int aiStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar1 = cRam2010a118;
  if (cRam2010a118 != '\0') {
    FUN_0ca61a5c(5,aiStack_40);
    uStack_30 = 1;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c8fa7bc(0x11,&uStack_30,uRam2010a0f8,uRam2010a0fc,aiStack_40[0] - iRam2010a0e8,&uStack_30,6
                );
    FUN_0c70e190();
    cRam2010a118 = '\0';
    if (iRam2010a11c != 0) {
      (**(code **)(iRam2010a11c + 4))();
      return cVar1;
    }
  }
  return cVar1;
}


