// FUN_0c1d85f0 @ 0xc1d85f0  (thumb)

int FUN_0c1d85f0(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 < 0x37) {
    if (param_1 < 0x22) {
      if (param_1 == 6) {
        return 0x1fff;
      }
      if (param_1 != 0x20) {
        if (param_1 == 3) {
          return 0x1fff;
        }
        return 0;
      }
      iVar1 = async_cb();
      return iVar1;
    }
    uVar2 = 1 << (param_1 - 0x22 & 0xff);
    if ((uVar2 & 0x8088) == 0) {
      if ((uVar2 & 0x104001) == 0) {
        if (param_1 == 0x33) {
          return 0xf;
        }
        return 0;
      }
LAB_0c1d8628:
      iVar1 = FUN_0c1c13a8();
      return iVar1;
    }
  }
  else {
    if (param_1 == 0x57) {
      return 0x2c681730;
    }
    if (param_1 < 0x58) {
      if (0x55 < param_1) {
        if (param_1 == 0x56) {
          return 0xff;
        }
        return 0;
      }
      uVar2 = 1 << (param_1 - 0x37 & 0xff);
      if ((uVar2 & 0x1080c001) == 0) {
        if ((uVar2 & 0x48412000) == 0) {
          return 0;
        }
        goto LAB_0c1d8628;
      }
    }
    else if (param_1 != 0x60) {
      return (uint)(param_1 == 0x6c) * 0x100;
    }
  }
  return 0xff;
}


