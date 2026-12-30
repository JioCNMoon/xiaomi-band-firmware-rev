// FUN_0c2f57c0 @ 0xc2f57c0  (thumb)

int FUN_0c2f57c0(int param_1)

{
  int iVar1;
  undefined1 auStack_6c [68];
  undefined4 uStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  FUN_0c129b1c(0x20103c64);
  if (cRam20103c80 == '\x04') {
    if (iRam20103b3c == param_1) {
      iVar1 = 0;
    }
    else {
      iVar1 = adapter_on_whitelist_update(param_1);
      if (iVar1 == 0) {
        iRam20103b3c = param_1;
        FUN_0c130ab8(auStack_6c,0x20103af0,0x40);
        uStack_20 = (uint)bRam20103b40;
        uStack_1c = (uint)bRam20103b41;
        uStack_28 = uRam20103b38;
        iStack_24 = iRam20103b3c;
        FUN_0c2f1bec(auStack_6c);
      }
    }
  }
  else {
    iVar1 = 2;
  }
  FUN_0c144f08(0x20103c64);
  return iVar1;
}


