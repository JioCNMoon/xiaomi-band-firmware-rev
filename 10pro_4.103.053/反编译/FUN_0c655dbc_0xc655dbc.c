// FUN_0c655dbc @ 0xc655dbc  (thumb)

char FUN_0c655dbc(void)

{
  int iVar1;
  char acStack_11 [5];
  
  acStack_11[0] = '\0';
  iVar1 = FUN_0c914678(0x2cc56450,0x2cc56440,acStack_11,1);
  if (iVar1 != 1) {
    return '\0';
  }
  if (acStack_11[0] != '\0') {
    acStack_11[0] = '\x01';
  }
  return acStack_11[0];
}


