// FUN_0c2c470c @ 0xc2c470c  (thumb)

void FUN_0c2c470c(int param_1)

{
  char *pcVar1;
  char acStack_30 [8];
  undefined1 uStack_28;
  
  pcVar1 = *(char **)(param_1 + 0x18);
  FUN_0c06b0e8(6,0x2c6d9544,0x2c6d196d,0x2c6d9a3b);
  if ((*pcVar1 == '\b') &&
     (((cRam200c930c != '\0' && (((byte)pcVar1[8] - 1 < 3 || (7 < (byte)pcVar1[8])))) ||
      ((cRam200c930d != '\0' && (pcVar1[8] == '\x04')))))) {
    FUN_0c06b0e8(6,0x2c6d9565,0x2c6d196d,0x2c6d9a3b,pcVar1[8]);
    if (pcVar1[8] == '\x03') {
      pcVar1[8] = '\x01';
      FUN_0c2c4570(pcVar1);
      func_0x0c4349c0(acStack_30,0,0x20);
      uStack_28 = 2;
      acStack_30[0] = '\b';
      pcVar1 = acStack_30;
    }
    FUN_0c2c4570(pcVar1);
  }
  return;
}


