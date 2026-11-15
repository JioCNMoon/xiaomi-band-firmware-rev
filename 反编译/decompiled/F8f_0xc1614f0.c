/* F8f @ 0xc1614f0 */

void F8f(void)

{
  undefined1 uVar1;
  undefined1 *unaff_r4;
  undefined1 *unaff_r6;
  char in_ZR;
  
  while (in_ZR == '\0') {
    func_0x0c4c933c();
    uVar1 = func_0x0c4c82d4();
    *unaff_r4 = uVar1;
    in_ZR = unaff_r4 + 1 == unaff_r6;
    unaff_r4 = unaff_r4 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4c857c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c8580)();
  return;
}

