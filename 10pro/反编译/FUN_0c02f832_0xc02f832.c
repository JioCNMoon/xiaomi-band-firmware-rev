// FUN_0c02f832 @ 0xc02f832  (thumb)

/* WARNING: Control flow encountered unimplemented instructions */

void FUN_0c02f832(int param_1,int param_2,int *param_3)

{
  int unaff_r5;
  int unaff_r6;
  int iVar1;
  char in_CY;
  
  if (in_CY != '\0') {
    param_2 = (int)*(short *)(param_1 + unaff_r6);
  }
  *param_3 = param_2;
  param_3[1] = unaff_r5;
  software_bkpt(0xd7);
  iVar1 = unaff_r6 + -0x166;
  if (iVar1 != 0 && 0x7f < (int)(unaff_r6 - 0xe6U)) {
    if (unaff_r6 - 0xe6U < 0x80 || iVar1 == 0) {
      iRam3e1af61e = iVar1;
      return;
    }
    return;
  }
  software_bkpt(0xb0);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
  halt_unimplemented();
}


