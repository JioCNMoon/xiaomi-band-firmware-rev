/* Host_Buffer_Size @ 0xc391518 */

void Host_Buffer_Size(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r6;
  
  *(undefined4 *)(param_2 + unaff_r6) = param_1;
  if (0 < param_4) {
    func_0x0c366f70(unaff_r4 + 0x188);
  }
  func_0x0c36726c(unaff_r4 + 0x188);
  return;
}

