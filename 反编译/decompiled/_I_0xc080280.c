/* _I @ 0xc080280 */

void _I(void)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c07fe1c();
    iVar1 = *unaff_r4;
    iVar2 = unaff_r4[1];
    *unaff_r7 = *unaff_r7 + iVar1;
    unaff_r7[1] = unaff_r7[1] + iVar2;
    unaff_r7[2] = unaff_r7[2] + iVar1;
    unaff_r7[3] = unaff_r7[3] + iVar2;
  }
  iVar1 = func_0x0c0a7868(unaff_r7 + 5,unaff_r7,*(undefined4 *)(unaff_r8 + 8));
  if (iVar1 != 0) {
    iVar1 = func_0x0c083820(unaff_r7 + 9,*(undefined4 *)(unaff_r5 + 0x1c),0);
    if (iVar1 == 1) {
      func_0x0c07fb5c();
      func_0x0c083940(unaff_r7 + 9);
      return;
    }
    func_0x0c0a9ff4(3,uRam0c0802cc,0xe1,uRam0c0802c8);
    return;
  }
  return;
}

