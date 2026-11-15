/* computed_set @ 0xc5ae268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void computed_set(void)

{
  int *piVar1;
  char *in_r3;
  
  if (*in_r3 == '\0') {
    func_0x0c130d74(3,uRam0c5ae2b4,uRam0c5ae2a8,_DAT_0c5ae2a4);
    func_0x0c9aeb3c(uRam0c5ae2b8);
  }
  else {
    func_0x0c130d74(6,uRam0c5ae2ac,uRam0c5ae2a8,_DAT_0c5ae2a4);
  }
  piVar1 = piRam0c5ae2b0;
  if (*piRam0c5ae2b0 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  return;
}

