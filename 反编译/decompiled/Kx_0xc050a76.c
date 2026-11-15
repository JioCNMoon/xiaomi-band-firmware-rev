/* Kx @ 0xc050a76 */

void Kx(int param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000040;
  
  if ((unaff_r6 != unaff_r4 + in_r12) && (unaff_r6 != unaff_r7 * 2)) {
    param_3 = 0xffffffff;
  }
  uStack00000000 = in_stack_00000040;
  uStack00000020 = 0;
  uStack00000010 = 0;
  uStack00000004 = 0x10;
  uStack0000001c = uRam0c050ac4;
  uStack00000014 = 0xfffffffe;
  uStack00000018 = *(undefined4 *)(param_1 + 0x70);
  uStack00000008 = param_2;
  func_0x0c04e540(param_1,param_2,param_3);
  return;
}

