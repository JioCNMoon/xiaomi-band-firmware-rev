/* guesture_shake_tch_end @ 0xc1a06e0 */

int guesture_shake_tch_end(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int unaff_r7;
  
  *(short *)(unaff_r7 + 0xcc) = (short)(param_3 >> 3);
  *(short *)(unaff_r7 + 0xce) = (short)(param_4 >> 3);
  func_0x0c4c89d4();
  iVar1 = func_0x0c1a01b4();
  if (iVar1 == 0) {
    iVar1 = func_0x0c1a057c();
  }
  func_0x0c199744();
  return iVar1;
}

