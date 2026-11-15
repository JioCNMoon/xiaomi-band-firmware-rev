/* _timer_refresh @ 0xc7d7ba4 */

undefined8 _timer_refresh(void)

{
  int iVar1;
  uint unaff_r5;
  int *unaff_r6;
  
  func_0x0c7d705c();
  if (0xfffffff4 < unaff_r5) {
    func_0x0c21484c();
    iVar1 = *unaff_r6;
    *unaff_r6 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      func_0x0c1bade8();
    }
  }
  return 0x300000000;
}

