/* evalute @ 0xc22e678 */

void evalute(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  char in_ZR;
  longlong lVar2;
  
  if (in_ZR == '\0') {
    *unaff_r4 = 0;
  }
  else {
    lVar2 = func_0x0c110578();
    *(longlong *)(unaff_r4 + 0xe) = lVar2;
    if (lVar2 == -1) {
      iVar1 = unaff_r4[4];
      unaff_r4[0xe] = 0;
      unaff_r4[0xf] = 0;
    }
    else {
      iVar1 = unaff_r4[4];
    }
    *unaff_r4 = 0;
    if (iVar1 == 0x1c4f) {
      unaff_r4[0xc] = 0;
      unaff_r4[0x10] = 0;
      unaff_r4[0x11] = 0;
      goto code_r0x0c22e5a4;
    }
  }
  unaff_r4[0x14] = 0;
code_r0x0c22e5a4:
  unaff_r4[0x18] = 0;
  if (unaff_r4[0x1a] != 0) {
    if (unaff_r4[0x19] != -4) {
      func_0x0c13904c();
    }
    unaff_r4[0x1a] = 0;
  }
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  unaff_r4[0x19] = 0;
  unaff_r4[0x1c] = 0;
  return;
}

