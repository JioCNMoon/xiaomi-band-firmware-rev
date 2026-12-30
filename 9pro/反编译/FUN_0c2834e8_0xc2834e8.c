// FUN_0c2834e8 @ 0xc2834e8  (thumb)

void FUN_0c2834e8(int param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (pcVar3 = *(char **)(param_1 + 0x18), *pcVar3 == '\0')) {
    uVar1 = ((uint)(byte)pcVar3[4] << 0x1e) >> 0x1f;
    uVar2 = (byte)pcVar3[4] & 1;
    FUN_0c06b0e8(6,0x2c6c122f,0x2c6c1225,0x2c6c3506,uVar2,uVar1);
    if ((pcVar3[4] & 3U) != 3) {
      FUN_0c06b0e8(6,0x2c6c125b,0x2c6c1225,0x2c6c3506,uVar2,uVar1);
      if ((bRam200ce158 & 0xfd) == 1) {
        FUN_0c3e39a8(0x220007);
      }
    }
  }
  return;
}


