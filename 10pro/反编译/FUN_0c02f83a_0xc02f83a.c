// FUN_0c02f83a @ 0xc02f83a  (thumb)

/* WARNING: Control flow encountered unimplemented instructions */

void FUN_0c02f83a(void)

{
  int unaff_r6;
  int iVar1;
  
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


