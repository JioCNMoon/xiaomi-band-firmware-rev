/* parser_string_translation @ 0xccf3710 */

/* WARNING: Control flow encountered bad instruction data */

void parser_string_translation(void)

{
  uint in_r3;
  int unaff_r6;
  
  *(uint *)((in_r3 >> 0x12) + 0x7c) = (uint)*(ushort *)(unaff_r6 + 0x12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

