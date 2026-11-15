/* scroll_by @ 0xc3fe508 */

void scroll_by(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[8] = param_4;
  iVar1 = func_0x0c31aee8();
  unaff_r7[0x38] = iVar1 == 1;
  func_0x0c31aee8();
  func_0x0c130d74(3,uRam0c3fe558,uRam0c3fe554,uRam0c3fe550);
  func_0x0c403eb4();
  return;
}

