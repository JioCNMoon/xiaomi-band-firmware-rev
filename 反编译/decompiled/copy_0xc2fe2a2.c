/* copy @ 0xc2fe2a2 */

undefined4 copy(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  while (in_ZR == '\0') {
    unaff_r4 = func_0x0c2e9280(*(undefined4 *)(unaff_r6 + 8),unaff_r4);
    if (unaff_r4 == 0) {
      return 7;
    }
    iVar1 = func_0x0c2e92a4(unaff_r4);
    in_ZR = unaff_r5 == iVar1;
  }
  if (unaff_r8 == 0) {
    return 7;
  }
  uVar2 = func_0x0c2fc978(unaff_r5 + 0x2c);
  return uVar2;
}

