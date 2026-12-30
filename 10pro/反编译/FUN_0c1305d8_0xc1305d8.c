// FUN_0c1305d8 @ 0xc1305d8  (thumb)

undefined4 FUN_0c1305d8(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 < 0xb) {
    if ((0x2f < param_1) && (param_1 <= param_2 + 0x2f)) {
      uVar1 = param_1 - 0x30;
      goto LAB_0c1305f8;
    }
  }
  else if (param_2 < 0x25) {
    uVar1 = param_1 - 0x30;
    if (uVar1 < 10) {
LAB_0c1305f8:
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar1;
      }
      return 1;
    }
    if (param_1 < 0x61) {
      if ((0x40 < param_1) && (param_1 <= param_2 + 0x36)) {
        uVar1 = param_1 - 0x37;
        goto LAB_0c1305f8;
      }
    }
    else if (param_1 <= param_2 + 0x56) {
      uVar1 = param_1 - 0x57;
      goto LAB_0c1305f8;
    }
  }
  return 0;
}


