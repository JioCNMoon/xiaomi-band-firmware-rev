/* hr_broadcast_swim_pop_window @ 0xc7d732c */

bool hr_broadcast_swim_pop_window(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r6;
  int *unaff_r8;
  
  func_0x0c7d705c();
  if (0xfffffff4 < unaff_r6) {
    func_0x0c21484c();
    iVar1 = *unaff_r8;
    *unaff_r8 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      func_0x0c1bade8();
    }
  }
  return unaff_r4 == 1;
}

