/* BYD1 @ 0xc190aa6 */

int BYD1(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  iVar1 = func_0x0c18eea4();
  if (iVar1 == 0) {
    iVar1 = func_0x0c18e748();
  }
  iVar2 = unaff_r7 + 0x28;
  do {
    func_0x0c184738(iVar2);
    iVar2 = iVar2 + 0xc;
  } while (iVar2 != unaff_r7 + 0x58);
  func_0x0c184738(unaff_r7 + 4);
  func_0x0c184738(unaff_r7 + 0x10);
  func_0x0c184738(unaff_r7 + 0x1c);
  return iVar1;
}

