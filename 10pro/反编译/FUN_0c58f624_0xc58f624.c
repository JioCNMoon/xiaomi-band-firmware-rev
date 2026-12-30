// FUN_0c58f624 @ 0xc58f624  (thumb)

void FUN_0c58f624(int param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar3 = *(char **)(param_1 + 0x18);
  FUN_0c130d20(6,0x2cbe2034,0x2cbe1d24,0x2cd3c0dc);
  pcVar1 = (char *)FUN_0c58f610();
  uVar2 = (uint)(byte)pcVar3[8];
  if ((int)(uVar2 << 0x1c) < 0) {
    uVar4 = 8;
  }
  else if ((int)(uVar2 << 0x1e) < 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = (uint)(uVar2 == 1);
  }
  if ((*pcVar3 == '\b') &&
     (((*pcVar1 != '\0' && ((uVar4 - 1 < 2 || (uVar4 == 8)))) ||
      ((pcVar1[1] != '\0' && ((int)(uVar2 << 0x1d) < 0)))))) {
    FUN_0c130d20(6,0x2cbe2058,0x2cbe1d24,0x2cd3c0dc,uVar2,uVar4);
    FUN_0c591078(pcVar3);
    return;
  }
  return;
}


