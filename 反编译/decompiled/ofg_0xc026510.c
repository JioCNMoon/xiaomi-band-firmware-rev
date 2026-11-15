/* ofg @ 0xc026510 */

void ofg(void)

{
  code *in_r3;
  int unaff_r4;
  
  if (in_r3 != (code *)0x0) {
    (*in_r3)(0x50);
  }
  if ((unaff_r4 << 0x11 < 0) && (*(code **)(iRam0c02652c + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c026526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam0c02652c + 4))(0x51);
    return;
  }
  return;
}

