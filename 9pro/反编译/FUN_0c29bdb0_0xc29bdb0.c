// FUN_0c29bdb0 @ 0xc29bdb0  (thumb)

int FUN_0c29bdb0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x62) != '\0') {
    iVar1 = FUN_0c29bd10(param_1 + 0x62,0x2c62996e);
    if (iVar1 != 0) {
      return param_1 + 0x62;
    }
  }
  if (*(char *)(param_1 + 0x21) != '\0') {
    iVar1 = FUN_0c29bd10(param_1 + 0x21,0x2c62996e);
    if (iVar1 != 0) {
      return param_1 + 0x21;
    }
  }
  iVar1 = FUN_0c29bd3c(param_1 + 0xa3);
  if (iVar1 != 0) {
    FUN_0c4718a8(param_1 + 0x62,iVar1 + 0x21,0x40);
  }
  return param_1 + 0x62;
}


