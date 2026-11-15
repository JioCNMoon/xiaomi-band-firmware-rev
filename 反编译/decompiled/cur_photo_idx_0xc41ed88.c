/* cur_photo_idx @ 0xc41ed88 */

void cur_photo_idx(int param_1)

{
  int *piVar1;
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x3a) = (short)param_1;
  piVar1 = piRam0c41edc8;
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c4c89b4(*(int *)(param_1 + 0xc),2);
    if (*piVar1 != 0) {
      func_0x0c4c8c5c();
      *piVar1 = 0;
    }
    return;
  }
  func_0x0c130d74(3,uRam0c41edd8,uRam0c41edd4,uRam0c41edd0,uRam0c41edcc);
  return;
}

