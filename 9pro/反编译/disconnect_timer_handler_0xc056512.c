// disconnect_timer_handler @ 0xc056512  (thumb)

uint disconnect_timer_handler(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x200b49d4;
  while ((*pcVar1 == '\0' || (param_1 != (byte)pcVar1[2] >> 2))) {
    param_4 = param_4 + 1;
    pcVar1 = pcVar1 + 0xc;
    if (param_4 == 8) {
      return 0;
    }
  }
  return param_4 & 0xff;
}


