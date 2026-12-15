// FUN_0c75fe1c @ 0xc75fe1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c75fe1c(void)

{
  int in_r3;
  uint unaff_r4;
  
  if (unaff_r4 < 0xde) {
    uRam00000017 = 0x10;
    if ((*(byte *)(in_r3 + 0x17) < 0xc5) && (*(byte *)(in_r3 + 0x17) < 0xd4)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return;
}


