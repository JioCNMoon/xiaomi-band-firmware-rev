/* hr_mode_state @ 0xc361034 */

void hr_mode_state(void)

{
  undefined4 uVar1;
  code *in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  (*in_r3)();
  if (unaff_r9 != 0) {
    func_0x0c21bd60(*(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x58));
    func_0x0c223bd8(unaff_r4 + 6,uRam0c361074,*unaff_r4,unaff_r4[1]);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2c);
  unaff_r4[0x29] = *(undefined4 *)(unaff_r7 + 0x28);
  unaff_r4[0x2a] = uVar1;
  return;
}

