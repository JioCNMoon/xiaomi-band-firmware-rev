/* parse_watchface_list_json @ 0xc41eb7c */

/* WARNING: Control flow encountered bad instruction data */

void parse_watchface_list_json(void)

{
  int in_r12;
  char in_CY;
  
  if (in_CY == '\0') {
    UnsignedSaturate(in_r12 >> 8,0xc);
    UnsignedDoesSaturate(in_r12 >> 8,0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*piRam0c41ec30 != 0) {
    func_0x0c9b2c50();
  }
  return;
}

