// subscribeAmbientTemperature @ 0xc2fcf34  (FUN_0c3a2658)

undefined4 subscribeAmbientTemperature(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c75b8dc();
  if (iVar1 == 0) {
    func_0x0c129b1c(0x200c9f20);
    func_0x0c2e9120(iRam20104638);
    iRam20104638 = iVar1;
    func_0x0c2e9120(iRam20104634);
    iRam20104634 = iVar1;
    func_0x0c144f08(0x200c9f20);
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55b08,0x2ccffa3c,iVar1,in_r3);
  }
  return 1;
}


