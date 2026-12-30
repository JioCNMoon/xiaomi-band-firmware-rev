// FUN_0c3de100 @ 0xc3de100  (thumb)

void FUN_0c3de100(int param_1)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\0') {
    uVar1 = ((uint)(byte)pcVar2[4] << 0x1e) >> 0x1f;
    FUN_0c06b0e8(6,0x2c755e3e,0x2c6eeaad,0x2c758fa9,uVar1);
    if (((pcVar2[4] & 2U) == 0) && (bRam200d6e08 != 0)) {
      bRam200d6e08 = pcVar2[4] & 2;
      FUN_0c3de08c(iRam200d27f0,1);
      if (iRam200d27f0 == 0) {
        FUN_0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efa69,uVar1);
      }
      else {
        *(undefined4 *)(iRam200d27f0 + 0x50) = 0x50000;
        FUN_0c3de03c();
      }
    }
  }
  return;
}


