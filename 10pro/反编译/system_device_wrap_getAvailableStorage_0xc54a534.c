// system_device_wrap_getAvailableStorage @ 0xc54a534  (FUN_0c3a2658)

void system_device_wrap_getAvailableStorage(void)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  func_0x0c130d20(6,0x2cbd1b80,0x2cb2d08c,0x2cd35b60);
  func_0x0c549568(0);
  func_0x0c4c8980(auStack_34,0,0x2c);
  uStack_30 = 0x210003;
  uStack_28 = 0x200eb708;
  (*pcRam200eb6e4)(auStack_34);
  return;
}


