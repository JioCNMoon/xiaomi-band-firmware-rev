/* miwear_vibrator_init @ 0xc42b2fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_vibrator_init(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c12a910(unaff_r7 + 0x3c,0x13,param_1,unaff_r8 + -0xc);
  uVar1 = func_0x0c125c8c(_DAT_0c42b30c);
  func_0x0c12a910(unaff_r7 + 0x50,0x13,uVar1,unaff_r6 + -0xc);
  func_0x0c125c8c();
  func_0x0c12a910();
  func_0x0c130d74(6,uRam0c42adf0,uRam0c42adec,uRam0c42ade8);
  func_0x0c9da814(uRam0c42add8);
  if (*(char *)*unaff_r4 == '\0') {
    uVar1 = func_0x0c125c8c(uRam0c42adf4);
    func_0x0c9da824(uRam0c42add8,uVar1);
  }
  else {
    func_0x0c9da824(uRam0c42add8);
  }
  uVar1 = func_0x0c125c8c(uRam0c42adf8);
  func_0x0c9da804(uRam0c42add8,uVar1);
  func_0x0c9da844(uRam0c42add8,uRam0c42adfc);
  func_0x0c9da864(uRam0c42add8,0);
  func_0x0c9da8cc(uRam0c42add8,uRam0c42ae00);
  func_0x0c9da8dc(uRam0c42add8,uRam0c42ae04);
  func_0x0c9da8ac(uRam0c42add8);
  func_0x0c9da834(uRam0c42add8,uRam0c42ae08);
  *(undefined2 *)(unaff_r7 + 0xbc) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 0xbe) = 0x27;
  func_0x0c9da894(uRam0c42add8,*(undefined4 *)(unaff_r7 + 0xbc));
  func_0x0c9da874(uRam0c42add8,1);
  func_0x0c9da8ec(uRam0c42add8);
  return;
}

