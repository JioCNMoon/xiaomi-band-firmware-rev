// FUN_0c9e3f00 @ 0xc9e3f00  (thumb)

void FUN_0c9e3f00(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x18);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\0')) {
    FUN_0c130d20(6,0x2ccb8b48,0x2ccb8a5c,0x2cdc0a90,((uint)(byte)pcVar1[4] << 0x1e) >> 0x1f);
    if (((pcVar1[4] & 2U) == 0) && (bRam20140a48 != 0)) {
      bRam20140a48 = pcVar1[4] & 2;
      FUN_0c9e1dbc(uRam20140a38,1);
      FUN_0c9e1f0c(uRam20140a38,5);
    }
  }
  return;
}


