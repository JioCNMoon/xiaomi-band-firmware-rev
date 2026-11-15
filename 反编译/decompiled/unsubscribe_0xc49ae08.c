/* unsubscribe @ 0xc49ae08 */

void unsubscribe(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  uVar1 = func_0x0c9a72b4();
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *unaff_r8 = uVar1;
  func_0x0c40a9f8(uVar1,uVar2);
  func_0x0c49a97c(*unaff_r5);
  func_0x0c4c9474(*unaff_r5,*puRam0c49ae50);
  return;
}

