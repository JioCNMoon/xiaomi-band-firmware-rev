/* nfcl_apdu_command @ 0xc2f1288 */

int nfcl_apdu_command(void)

{
  char cVar1;
  int iVar2;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  func_0x0c4c8e04(unaff_r5 << 1);
  *(undefined2 *)(unaff_r7 + 100) = unaff_r6;
  if (unaff_r9 != 0) {
    func_0x0c4c8e04(unaff_r7 + 0x168,*(undefined4 *)(unaff_r7 + 0x2e8));
  }
  *(short *)(unaff_r7 + 0x66) = (short)unaff_r9;
  cVar1 = func_0x0c2ec4d0();
  if (cVar1 == '\0') {
    iVar2 = *(int *)(unaff_r7 + 0x14);
    if (*(int *)(unaff_r7 + 0x10) != 0 || iVar2 != 0) {
      *(int *)(unaff_r5 + 8) = *(int *)(unaff_r7 + 0x10);
      *(int *)(unaff_r5 + 0xc) = iVar2;
      return unaff_r5;
    }
  }
  func_0x0c13904c();
  return 0;
}

