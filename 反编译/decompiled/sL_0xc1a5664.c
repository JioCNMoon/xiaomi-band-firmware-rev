/* sL @ 0xc1a5664 */

int sL(void)

{
  int iVar1;
  uint uVar2;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  uint unaff_r11;
  
  while( true ) {
    iVar1 = func_0x0c194f28(unaff_r7 + 0xc);
    if ((iVar1 != 0) || (iVar1 = func_0x0c194f8c(unaff_r7 + 0xc), iVar1 != 0))
    goto code_r0x0c1a568c;
    uVar2 = unaff_r6 + unaff_r10;
    if (unaff_r11 < uVar2) break;
    if (unaff_r6 != 0) {
code_r0x0c1a561e:
      func_0x0c4c8e04(*(int *)(unaff_r7 + 0x88) + unaff_r10);
    }
    if (unaff_r11 <= uVar2) goto code_r0x0c1a5696;
    iVar1 = func_0x0c195054(unaff_r7 + 0xc);
    if ((((iVar1 != 0) || (iVar1 = func_0x0c194f28(unaff_r7 + 0xc), iVar1 != 0)) ||
        (iVar1 = func_0x0c194f8c(unaff_r7 + 0xc), iVar1 != 0)) ||
       (iVar1 = func_0x0c195054(unaff_r7 + 0xc), unaff_r10 = uVar2, iVar1 != 0))
    goto code_r0x0c1a568c;
  }
  if (unaff_r11 != unaff_r6 * (unaff_r11 / unaff_r6)) goto code_r0x0c1a561e;
code_r0x0c1a5696:
  iVar1 = *(int *)(unaff_r7 + 4);
code_r0x0c1a568c:
  func_0x0c19485c(unaff_r7 + 0xc);
  func_0x0c199744();
  func_0x0c199744();
  func_0x0c13904c();
  return iVar1;
}

