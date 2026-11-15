/* jump_app @ 0xc025534 */

uint jump_app(void)

{
  bool bVar1;
  int unaff_r5;
  char *unaff_r6;
  byte unaff_r7;
  int unaff_r8;
  
  *(uint *)(unaff_r5 + 0x48) = *(uint *)(unaff_r5 + 0x48) & 0xfffffffe;
  func_0x0c0250b4();
  func_0x0c025408();
  if (*unaff_r6 == '\0') {
    *(undefined4 *)(unaff_r5 + 0x54) = *puRam0c025580;
    func_0x0c024fc8(*puRam0c025584);
  }
  *(undefined4 *)(unaff_r8 + 0xc4) = 0;
  if (*unaff_r6 == '\0') {
    func_0x0c025164();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r7);
  }
  return (uint)unaff_r7;
}

