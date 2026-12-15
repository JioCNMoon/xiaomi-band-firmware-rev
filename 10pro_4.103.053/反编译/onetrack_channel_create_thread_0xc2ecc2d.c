// onetrack_channel_create_thread @ 0xc2ecc2d  (thumb)

int onetrack_channel_create_thread(int param_1,undefined4 param_2)

{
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
    break;
  case 3:
    return param_1 + 0xd8;
  case 4:
    if (*(char *)(param_1 + 0x124) != '\0') {
      return param_1 + 0x128;
    }
    break;
  case 5:
    return param_1 + 0x1dc;
  case 6:
    if (*(int *)(param_1 + 0x238) != 0) {
      return param_1 + 0x238;
    }
  }
  return 0;
}


