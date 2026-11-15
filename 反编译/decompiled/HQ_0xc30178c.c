/* HQ @ 0xc30178c */

undefined4 HQ(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r11;
  char in_ZR;
  
  while (iVar1 = *(int *)(unaff_r4 + 4), iVar2 = unaff_r4, in_ZR == '\0') {
    while (unaff_r4 = iVar1, unaff_r5 != *(int **)(iVar2 + 0x6c)) {
      iVar1 = *(int *)(unaff_r4 + 4);
      iVar2 = unaff_r4;
      if (unaff_r4 == unaff_r11) goto code_r0x0c301790;
    }
    func_0x0c2f8a60(6,iVar2 + 0x25);
    func_0x0c3011ec(iVar2,1);
    in_ZR = unaff_r4 == unaff_r11;
  }
code_r0x0c301790:
  iVar1 = *unaff_r5;
  *(int *)unaff_r5[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r5[1];
  func_0x0c13904c();
  func_0x0c144f5c(uRam0c3017c8);
  return 0;
}

