// FUN_0c79ca00 @ 0xc79ca00  (thumb)

char FUN_0c79ca00(void)

{
  char acStack_18 [4];
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  FUN_0c79c6b0(acStack_18);
  if (acStack_18[0] == '\0') {
    return '\x01';
  }
  if (iStack_10 != 0 || iStack_c != 0) {
    if (iStack_14 < 0x15180) {
      acStack_18[0] = '\x01';
    }
    else {
      acStack_18[0] = '\0';
    }
  }
  return acStack_18[0];
}


