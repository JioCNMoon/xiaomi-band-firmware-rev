/* toUpperCase @ 0xc4076f8 */

void toUpperCase(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x27) = param_1;
  iVar2 = func_0x0c31aee8(uRam0c407738,1);
  if ((iVar2 == 1) || (iVar2 = func_0x0c31aee8(uRam0c407738,1), iVar2 == 0)) {
    *(char *)(unaff_r7 + 0x28) = (char)iVar2;
  }
  func_0x0c56d6ac();
  func_0x0c41041c();
  uVar1 = func_0x0c5958d0();
  *(undefined1 *)(unaff_r7 + 0x49) = uVar1;
  *(undefined1 *)(unaff_r7 + 0xb8) = 0;
  *(undefined1 *)(unaff_r7 + 0xb0) = 5;
  func_0x0c4c8e04(unaff_r7 + 0xc0);
  func_0x0c130d74(6,uRam0c40774c,uRam0c407740,uRam0c40773c);
  iVar2 = func_0x0c403eb4(unaff_r7 + 0xb0);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c407750,uRam0c407740,uRam0c40773c);
  }
  return;
}

