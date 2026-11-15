/* anchor @ 0xc40770c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anchor(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *unaff_r4;
  int unaff_r7;
  
  iVar5 = func_0x0c31aee8(_DAT_0c40775c);
  if (iVar5 == 0) {
    *(undefined1 *)(unaff_r7 + 0x27) = 0;
  }
  iVar5 = func_0x0c31aee8(uRam0c407738,1);
  if ((iVar5 == 1) || (iVar5 = func_0x0c31aee8(uRam0c407738,1), iVar5 == 0)) {
    *(char *)(unaff_r7 + 0x28) = (char)iVar5;
  }
  func_0x0c56d6ac();
  func_0x0c41041c();
  uVar4 = func_0x0c5958d0();
  *(undefined1 *)(unaff_r7 + 0x49) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xb0) = 5;
  *(undefined1 *)(unaff_r7 + 0xb8) = 0;
  func_0x0c4c8e04(unaff_r7 + 0xc0);
  iVar5 = func_0x0c403eb4(unaff_r7 + 0xb0);
  if (iVar5 != 0) {
    func_0x0c130d74(3,_DAT_0c407764,uRam0c407740,uRam0c40773c);
  }
  uVar3 = uRam0c407744;
  uVar2 = uRam0c407740;
  uVar1 = uRam0c40773c;
  *unaff_r4 = 1;
  func_0x0c130d74(6,uVar3,uVar2,uVar1);
  return;
}

