/* subFiles @ 0xc2ff130 */

void subFiles(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined1 *)(unaff_r7 + 0x20);
  iVar2 = func_0x0c2fdee8();
  *(undefined1 *)(iVar2 + 8) = uVar1;
  *(undefined2 *)(iVar2 + 10) = unaff_r6;
  *(undefined2 *)(iVar2 + 0xc) = unaff_r5;
  func_0x0c4c8e04(iVar2 + 0xe);
  func_0x0c2f2a54(uRam0c2ff158,iVar2);
  return;
}

