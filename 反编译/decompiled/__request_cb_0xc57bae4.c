/* __request_cb @ 0xc57bae4 */

void __request_cb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x28) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0xff;
  func_0x0c4c912c();
  uVar2 = uRam0c57bb2c;
  uVar1 = uRam0c57bb28;
  *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
  func_0x0c125ca8(uVar2,uVar1);
  func_0x0c4c912c();
  return;
}

