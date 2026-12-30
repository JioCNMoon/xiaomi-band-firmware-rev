// FUN_0c2f54e8 @ 0xc2f54e8  (thumb)

undefined4 FUN_0c2f54e8(void)

{
  undefined4 uVar1;
  
  FUN_0c129b1c(0x20103c64);
  if (cRam20103c80 != '\x04') {
    FUN_0c144f08(0x20103c64);
    return 2;
  }
  if (cRam20103c81 != '\0') {
    uVar1 = adapter_on_le_addr_update();
    cRam20103c81 = 0;
    FUN_0c144f08(0x20103c64);
    return uVar1;
  }
  FUN_0c144f08(0x20103c64);
  return 1;
}


