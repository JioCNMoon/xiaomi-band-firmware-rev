// FUN_0c23092c @ 0xc23092c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c23094a) */
/* WARNING: Removing unreachable block (ram,0x0c23094e) */
/* WARNING: Removing unreachable block (ram,0x0c230952) */

void FUN_0c23092c(void)

{
  uint unaff_r6;
  
  if ((short)((unaff_r6 >> 8 & 0xff) << 8) == 0 && (unaff_r6 & 0xff) == 0) {
    software_hlt(0xc);
    software_hlt(0);
    software_hlt(4);
    software_hlt(8);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


