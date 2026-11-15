/* AI_GVA @ 0xc0128d0 */

void AI_GVA(void)

{
  int *unaff_r4;
  
  func_0x0c029618();
  if (unaff_r4 != (int *)0x0) {
    func_0x0c0293f8(unaff_r4 + 0x5ea);
    unaff_r4[0x5ea] = 0;
    func_0x0c0293f8(unaff_r4 + 0x5eb);
    unaff_r4[0x5eb] = 0;
    if (*unaff_r4 != 0) {
      func_0x0c010be8();
    }
                    /* WARNING: Could not recover jumptable at 0x0c01290c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puRam0c012920)();
    return;
  }
  return;
}

