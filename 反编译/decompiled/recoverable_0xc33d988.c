/* recoverable @ 0xc33d988 */

undefined4 recoverable(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 7) = unaff_r5;
  func_0x0c33d41c();
  uVar2 = func_0x0c33d41c();
  func_0x0c135d60(2000);
  func_0x0c130d74(0,uRam0c33d9d0);
  uVar1 = uRam0c33d9d4;
  *unaff_r6 = *(undefined1 *)(unaff_r7 + 7);
  func_0x0c130d74(0,uVar1);
  return uVar2;
}

