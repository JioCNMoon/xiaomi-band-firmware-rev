/* miwear_mass_control_notify_error @ 0xc14cce0 */

void miwear_mass_control_notify_error(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  
  param_2 = param_2 * 0x100000;
  if (param_2 < 0) {
    func_0x0c6888b8(*(undefined4 *)(param_2 + 0x2c),*(uint *)(param_2 + 0x24) & 0xfffffffe);
  }
  unaff_r4[1] = uRam0c14cd24;
  func_0x0c150ff4(unaff_r4 + 2);
  uVar2 = uRam0c14cd30;
  uVar1 = uRam0c14cd2c;
  *unaff_r4 = uRam0c14cd28;
  unaff_r4[-2] = uVar1;
  unaff_r4[0xe] = uVar2;
  func_0x0c14bd30(unaff_r4 + 0xe);
  return;
}

