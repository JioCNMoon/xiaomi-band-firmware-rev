/* hh_mode_state @ 0xc361024 */

void hh_mode_state(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  *(undefined1 *)(unaff_r4 + 0x28) = param_3;
  unaff_r4[0x2a] = param_4;
  (**(code **)(*(int *)(param_1 + 0xa4) + 0x2c))();
  if (unaff_r9 != 0) {
    func_0x0c21bd60(*(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x58));
    func_0x0c223bd8(unaff_r4 + 6,uRam0c361074,*unaff_r4,unaff_r4[1]);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2c);
  unaff_r4[0x29] = *(undefined4 *)(unaff_r7 + 0x28);
  unaff_r4[0x2a] = uVar1;
  return;
}

