/* right_btn @ 0xc33ced4 */

void right_btn(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0xcc) = unaff_r6;
  func_0x0c33d4c0();
  uVar2 = uRam0c33cf18;
  uVar1 = uRam0c33cf14;
  *(undefined1 *)(unaff_r4 + 0x3fe) = 1;
  func_0x0c130d74(6,uVar2,uVar1);
  *(undefined4 *)(unaff_r4 + 0x420) = unaff_r5;
  func_0x0c33cd54();
  func_0x0c33c55c();
  return;
}

