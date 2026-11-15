/* linear_ext_grad_create @ 0xc04b504 */

void linear_ext_grad_create(void)

{
  int in_r3;
  uint uVar1;
  undefined4 *unaff_r6;
  undefined4 uVar2;
  uint *unaff_r8;
  
  uVar1 = *(uint *)(in_r3 + 0x10c) & 0xfff;
  uVar2 = *(undefined4 *)(in_r3 + 0x100);
  if ((*(uint *)(in_r3 + 0x10c) & 0xfff) != uVar1) {
    uVar2 = *(undefined4 *)(in_r3 + 0x100);
  }
  func_0x0c026dd2();
  *unaff_r8 = uVar1;
  *unaff_r6 = uVar2;
  return;
}

