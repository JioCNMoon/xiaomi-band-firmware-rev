/* Ksmall @ 0xc7c580c */

bool Ksmall(void)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  
  if ((in_ZR == '\0') && (unaff_r4 != 7)) {
    if (unaff_r4 == 0xc) {
      unaff_r4 = 8;
    }
    else {
      if (unaff_r4 != 0x16) {
        func_0x0c7c3494(3,uRam0c7c5858,uRam0c7c5854,0x265);
        return false;
      }
      unaff_r4 = 9;
    }
  }
  iVar1 = func_0x0c22993c(*(undefined4 *)(iRam0c7c585c + unaff_r4 * 0x10 + 8),0);
  return iVar1 == 0;
}

