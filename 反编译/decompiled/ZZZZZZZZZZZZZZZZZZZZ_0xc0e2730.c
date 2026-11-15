/* ZZZZZZZZZZZZZZZZZZZZ @ 0xc0e2730 */

int ZZZZZZZZZZZZZZZZZZZZ(void)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r11;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    while (iVar1 = func_0x0c1263f4(unaff_r6 + 0x1c), iVar1 != 0) {
      if (*unaff_r5 << 0x19 < 0) {
        unaff_r11 = -0xb;
        goto code_r0x0c0e2772;
      }
      func_0x0c1269d0();
      iVar1 = func_0x0c146aec();
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = func_0x0c126990();
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    unaff_r11 = func_0x0c1264fc(unaff_r6 + 0x1c);
code_r0x0c0e2772:
    func_0x0c1269d0();
  }
  return unaff_r11;
}

