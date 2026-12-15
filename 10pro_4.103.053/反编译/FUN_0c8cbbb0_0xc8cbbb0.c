// FUN_0c8cbbb0 @ 0xc8cbbb0  (thumb)

void FUN_0c8cbbb0(uint param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c204,0x2cc66bd0,0x2cdfeee4);
  }
  else {
    if (param_1 < 0xc) {
                    /* WARNING: Could not emulate address calculation at 0x0c8cbbc4 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 * 4 + 0x2cdff0ac))(param_2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc6044,0x2cc66bd0,0x2cdfeee4);
  }
  return;
}


