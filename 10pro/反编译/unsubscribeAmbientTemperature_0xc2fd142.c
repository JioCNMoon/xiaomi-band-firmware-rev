// unsubscribeAmbientTemperature @ 0xc2fd142  (FUN_0c3a2658)

undefined4 unsubscribeAmbientTemperature(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c75ba4c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55b40,0x2ccff9dc,iVar1,in_r3);
  }
  return 1;
}


