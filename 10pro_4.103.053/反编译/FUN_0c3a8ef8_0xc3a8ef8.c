// FUN_0c3a8ef8 @ 0xc3a8ef8  (thumb)

undefined4 FUN_0c3a8ef8(uint param_1,undefined1 *param_2)

{
  uint uVar1;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
    if (param_1 != 0xe) {
      if (param_1 < 0xf) goto LAB_0c3a8f08;
      if (param_1 == 0xf) {
        *param_2 = 1;
        return 8;
      }
      if (param_1 != 0x10) {
        return 0;
      }
    }
    *param_2 = 1;
    return 4;
  }
  if (param_1 == 0xe) {
    return 4;
  }
  if (0xe < param_1) {
    if (param_1 == 0xf) {
      return 8;
    }
    if (param_1 != 0x10) {
      return 0;
    }
    return 4;
  }
LAB_0c3a8f08:
  uVar1 = 1 << (param_1 & 0xff);
  if ((uVar1 & 0x24c7) != 0) {
    return 4;
  }
  if ((uVar1 & 0xb38) != 0) {
    return 8;
  }
  return 1;
}


