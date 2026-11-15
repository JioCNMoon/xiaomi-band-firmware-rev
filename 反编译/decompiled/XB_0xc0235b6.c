/* XB @ 0xc0235b6 */

void XB(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)(param_4 + 0x44) = param_2;
  *(undefined4 *)(param_4 + 0x14) = unaff_r7;
  *(undefined4 *)(param_4 + 0x144) = unaff_r6;
  *(undefined4 *)(param_4 + 4) = param_3;
  *(undefined4 *)(param_4 + 0x144) = unaff_r5;
  *(undefined4 *)(param_4 + 0x14) = unaff_r4;
  *(undefined4 *)(param_4 + 0x14) = param_1;
  *(undefined4 *)(param_4 + 0x14) = param_2;
  *(undefined4 *)(param_4 + 0x14) = param_3;
  func_0x0c022e34();
                    /* WARNING: Could not recover jumptable at 0x0c0293d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c0293d4)(2);
  return;
}

