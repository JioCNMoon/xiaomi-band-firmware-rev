// startup_timer_timeout_handler @ 0xc16082c  (thumb)

uint startup_timer_timeout_handler(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_1 + param_2 + 1) == '=') {
    uVar1 = (uint)*(byte *)(param_1 + param_2);
    if (0x1d < uVar1) {
      return (uint)(uVar1 == 0xb1);
    }
    if (0x15 < uVar1) {
      return 0x22400000U >> uVar1 & 1;
    }
  }
  return 0;
}


