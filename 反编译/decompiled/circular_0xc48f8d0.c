/* circular @ 0xc48f8d0 */

int circular(void)

{
  int iVar1;
  char *unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  byte *unaff_r8;
  
  func_0x0c568628();
  iVar1 = func_0x0c9b23ec();
  if ((((iVar1 == 0) && (iVar1 = func_0x0c9b2598(), iVar1 == 0)) && (unaff_r4[1] == '\x02')) &&
     (((*unaff_r4 == '\x02' && (*unaff_r5 == '\x02')) && (*(char *)(unaff_r6 + 5) == '\x02')))) {
    iVar1 = *unaff_r8 - 2;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

