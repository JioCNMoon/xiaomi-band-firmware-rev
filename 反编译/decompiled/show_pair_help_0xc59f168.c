/* show_pair_help @ 0xc59f168 */

/* WARNING: Control flow encountered bad instruction data */

void show_pair_help(void)

{
  int *piVar1;
  char in_NG;
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  piVar1 = piRam0c59f294;
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*piRam0c59f294 != 0) {
    func_0x0c9e515c();
    *piVar1 = 0;
    func_0x0c4c89d4(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x101;
    func_0x0c403eb4(auStack_d0);
    func_0x0c130d74(6,uRam0c59f2a0,uRam0c59f29c,uRam0c59f298);
  }
  return;
}

