// FUN_0c3db7de @ 0xc3db7de  (thumb)

uint FUN_0c3db7de(uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 == 0x40) {
    return 2;
  }
  if (param_1 < 0x41) {
    if (param_1 == 1) {
      return 4;
    }
    uVar1 = param_1 - 2 & 0xffff;
    if (0x1e < uVar1) {
      return 0;
    }
    if ((1 << (param_1 - 2 & 0xff) & 0x4045U) == 0) {
      bVar2 = uVar1 == 0x1e;
LAB_0c3db802:
      return (uint)bVar2 << 1;
    }
  }
  else if (param_1 != 0x400) {
    if (param_1 < 0x401) {
      if (param_1 != 0x100) {
        if (param_1 == 0x200) {
          return 1;
        }
        bVar2 = param_1 == 0x80;
LAB_0c3db822:
        return (uint)bVar2;
      }
    }
    else if (param_1 != 0x2000) {
      if (param_1 < 0x2001) {
        if (param_1 == 0x800) {
          return 3;
        }
        bVar2 = param_1 == 0x1000;
        goto LAB_0c3db802;
      }
      bVar2 = param_1 == 0x4000;
      goto LAB_0c3db822;
    }
    return 2;
  }
  return 3;
}


