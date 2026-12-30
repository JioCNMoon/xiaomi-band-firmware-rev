// FUN_0c2f56a8 @ 0xc2f56a8  (thumb)

int FUN_0c2f56a8(uint param_1,uint param_2)

{
  int iVar1;
  
  FUN_0c129b1c(0x20103c64);
  if (cRam20103c80 == '\x04') {
    if ((bRam20103b40 == param_1) && (bRam20103b41 == param_2)) {
      iVar1 = 0;
    }
    else {
      iVar1 = adapter_update_whitelist(param_1,param_2);
      if (iVar1 == 0) {
        bRam20103b40 = (byte)param_1;
        bRam20103b41 = (byte)param_2;
      }
    }
    FUN_0c144f08(0x20103c64);
    return iVar1;
  }
  FUN_0c144f08(0x20103c64);
  return 2;
}


