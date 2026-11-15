// charger_pre_current_set @ 0xc0086f4  (thumb)

undefined4 charger_pre_current_set(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x2d) {
    uVar1 = *(undefined4 *)(param_1 * 4 + 0x20080c14);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


