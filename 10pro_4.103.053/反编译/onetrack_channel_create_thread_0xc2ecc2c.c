// onetrack_channel_create_thread @ 0xc2ecc2c  (thumb)

uint onetrack_channel_create_thread(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  switch(param_2) {
  case 0:
    return param_1 + 0xa0;
  case 1:
    return param_1 + 0x104;
  case 2:
    if (*(short *)(param_1 + 0x174) != -1) {
      return param_1 + 0x174;
    }
  default:
    uVar1 = 0;
    break;
  case 3:
    return param_1 + 0xd8;
  case 4:
    uVar1 = (uint)*(byte *)(param_1 + 0x124);
    if (uVar1 != 0) {
      uVar1 = param_1 + 0x128;
    }
    break;
  case 5:
    return param_1 + 0x1dc;
  case 6:
    uVar1 = *(uint *)(param_1 + 0x238);
    if (uVar1 != 0) {
      uVar1 = param_1 + 0x238;
    }
  }
  return uVar1;
}


