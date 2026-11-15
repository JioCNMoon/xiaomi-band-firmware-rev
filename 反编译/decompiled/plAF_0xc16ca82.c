/* plAF @ 0xc16ca82 */

void plAF(int param_1)

{
  undefined4 unaff_r11;
  
  *(undefined4 *)(param_1 + 2) = unaff_r11;
                    /* WARNING: Could not recover jumptable at 0x0c4c83f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c83f8)(2);
  return;
}

