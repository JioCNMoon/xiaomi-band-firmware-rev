// FUN_0c02f836 @ 0xc02f836  (thumb)

/* WARNING: Control flow encountered unimplemented instructions */

void FUN_0c02f836(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 unaff_r5;
  int unaff_r6;
  int iVar1;
  
  *param_3 = param_2;
  param_3[1] = unaff_r5;
  software_bkpt(0xd7);
  iVar1 = unaff_r6 + -0x166;
  if (iVar1 == 0 || (int)(unaff_r6 - 0xe6U) < 0x80) {
    software_bkpt(0xb0);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  }
  if (0x7f < unaff_r6 - 0xe6U && iVar1 != 0) {
    return;
  }
  iRam3e1af61e = iVar1;
  return;
}


