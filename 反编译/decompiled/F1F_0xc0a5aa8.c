/* F1F @ 0xc0a5aa8 */

void F1F(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r5;
  
  uVar1 = uRam0000001e;
  *(undefined2 *)(unaff_r5 * 0x20) = (short)(undefined2 *)(unaff_r5 * 0x20);
  iVar2 = func_0x0c083968(uVar1);
  func_0x0c0839c0(iVar2,uRam0c0a5aec);
  func_0x0c0839d0(iVar2,uRam0c0a5af0);
  func_0x0c0839f0(iVar2,uRam0c0a5af4);
  *(undefined4 *)(iVar2 + 0x14) = uRam0c0a5af8;
  return;
}

