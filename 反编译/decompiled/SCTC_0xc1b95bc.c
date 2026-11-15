/* SCTC @ 0xc1b95bc */

void SCTC(void)

{
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  char in_ZR;
  
  if ((in_ZR != '\0') || (in_r3 + 0x55U < 0x30)) {
    if (0xd3 < *(int *)(unaff_r4 + 0x10)) {
      func_0x0c1b6508(*(undefined4 *)(*unaff_r5 + 0x10));
      return;
    }
  }
  return;
}

