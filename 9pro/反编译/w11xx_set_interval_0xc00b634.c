// w11xx_set_interval @ 0xc00b634  (thumb)

undefined4 w11xx_set_interval(int param_1)

{
  uint *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (uint *)0x7ffa000;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    puVar1 = (uint *)0x7ffc000;
  }
  *puVar1 = *puVar1 | 2;
  return 0;
}


