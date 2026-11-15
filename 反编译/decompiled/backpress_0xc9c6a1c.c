/* backpress @ 0xc9c6a1c */

/* WARNING: Control flow encountered bad instruction data */

undefined4 backpress(void)

{
  char in_CY;
  
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c9c67ac();
  return 0;
}

