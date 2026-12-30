// recorder_opt_start @ 0xc5f48e4  (thumb)

char recorder_opt_start(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam20124d70;
  if (cRam20124d70 != '\0') {
    FUN_0c1606d8(uRam20124d74);
    FUN_0c16063c(uRam20124d74);
    if ((cRam200de729 != '\0') && (iVar2 = FUN_0c5f46c8(), iVar2 < 0)) {
      FUN_0c5ed29c(0x2cbfe6e4);
    }
    cRam20124d70 = 0;
    FUN_0c5ed29c(0x2cbfe708);
    return cVar1;
  }
  FUN_0c5ed29c(0x2cbfe6b4);
  return cRam20124d70;
}


