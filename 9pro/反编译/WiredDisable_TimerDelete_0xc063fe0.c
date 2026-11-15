// WiredDisable_TimerDelete @ 0xc063fe0  (thumb)

undefined4 WiredDisable_TimerDelete(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x25) {
    uVar1 = *(undefined4 *)(param_1 * 0x10 + 0x2c5e4fc8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


