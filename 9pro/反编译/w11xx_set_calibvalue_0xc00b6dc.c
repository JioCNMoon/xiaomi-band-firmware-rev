// w11xx_set_calibvalue @ 0xc00b6dc  (thumb)

undefined4 w11xx_set_calibvalue(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 4) {
    uVar1 = *(undefined4 *)(param_1 * 4 + 0x40080024);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


