// FUN_0c2f5480 @ 0xc2f5480  (thumb)

int FUN_0c2f5480(undefined4 param_1)

{
  int iVar1;
  
  FUN_0c129b1c(0x20103c64);
  if (cRam20103c80 != '\x04') {
    FUN_0c144f08(0x20103c64);
    return 2;
  }
  if (cRam20103c81 == '\0') {
    iVar1 = FUN_0c2fb848(param_1);
    if (iVar1 == 0) {
      cRam20103c81 = 1;
      FUN_0c144f08(0x20103c64);
      return 0;
    }
    FUN_0c144f08(0x20103c64);
    return iVar1;
  }
  FUN_0c144f08(0x20103c64);
  return 1;
}


