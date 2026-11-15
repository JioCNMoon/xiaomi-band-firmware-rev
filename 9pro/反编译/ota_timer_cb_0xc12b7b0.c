// ota_timer_cb @ 0xc12b7b0  (thumb)

undefined4 ota_timer_cb(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  param_2 = param_2 & param_1[2] & *param_1;
  if ((int)(param_2 << 0x1d) < 0) {
    uVar1 = 4;
  }
  else if ((int)(param_2 << 0x19) < 0) {
    uVar1 = 0x40;
  }
  else if ((int)(param_2 << 0x1e) < 0) {
    uVar1 = 2;
  }
  else if ((int)(param_2 << 0x1c) < 0) {
    uVar1 = 8;
  }
  else if ((int)(param_2 << 0x1a) < 0) {
    uVar1 = 0x20;
  }
  else {
    uVar1 = param_2 & 1;
    if (uVar1 == 0) {
      if ((param_2 & 0x80) == 0) {
        uVar1 = 0x40000000;
        uVar2 = 0;
      }
      else {
        uVar1 = 0x80;
        uVar2 = 1;
      }
      goto LAB_0c12b7e8;
    }
  }
  uVar2 = 1;
LAB_0c12b7e8:
  param_1[1] = uVar1;
  param_1[2] = 0;
  return uVar2;
}


