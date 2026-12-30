// subscribeAmbientTemperature @ 0xc2fcf34  (thumb)

undefined4 subscribeAmbientTemperature(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c75b8dc();
  if (iVar1 == 0) {
    FUN_0c129b1c(0x200c9f20);
    FUN_0c2e9120(iRam20104638);
    iRam20104638 = iVar1;
    FUN_0c2e9120(iRam20104634);
    iRam20104634 = iVar1;
    FUN_0c144f08(0x200c9f20);
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb55b08,0x2ccffa3c,iVar1,in_r3);
  }
  return 1;
}


