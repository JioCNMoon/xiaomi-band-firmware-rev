/* system_mode @ 0xc16df70 */

void system_mode(int param_1,uint param_2,byte param_3,int param_4)

{
  byte unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  byte unaff_r5;
  
  param_3 = param_3 & unaff_r4;
  if ((unaff_r5 & unaff_r4) == 0) {
    if (param_3 == 0) {
      return;
    }
  }
  else {
    *(uint *)(param_4 + 8) = (uint)unaff_r4;
    if (param_3 == 0) goto code_r0x0c16df80;
  }
  *(uint *)(param_4 + 0x10) = (uint)unaff_r4;
code_r0x0c16df80:
  UNRECOVERED_JUMPTABLE = *(code **)(iRam0c16dfc0 + (param_2 + param_1 * 8) * 4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  param_4 = param_4 + param_2 * 0x20;
  if (param_3 != 0) {
    param_3 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c16dfac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((param_2 | param_1 << 4) & 0xff,*(uint *)(param_4 + 0x10c) & 0xfff,param_3,
             *(undefined4 *)(param_4 + 0x108));
  return;
}

