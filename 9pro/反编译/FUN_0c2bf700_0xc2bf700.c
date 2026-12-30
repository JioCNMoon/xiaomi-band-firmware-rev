// FUN_0c2bf700 @ 0xc2bf700  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2bf700(int param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  FUN_0c06b0e8(6,0x2c68580b,0x2c68aa4f,0x2c6d9bd0);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar4 = 4;
    uVar5 = 0x2c685832;
  }
  else {
    pcVar6 = *(char **)(param_1 + 0x18);
    if (*pcVar6 == '\b') {
      if (pcVar6[1] == '#') {
        FUN_0c06b0e8(6,0x2c6d8157,0x2c68aa4f,0x2c6d9bd0);
        FUN_0c2bf67c();
        return;
      }
      if (pcVar6[1] != '$') {
        return;
      }
      FUN_0c06b0e8(6,0x2c6d8191,0x2c68aa4f,0x2c6d9bd0);
      pcVar3 = _FUN_0c2bf7ec;
      cVar1 = pcVar6[0x11];
      cVar2 = pcVar6[0x10];
      _FUN_0c2bf7ec[1] = cVar1;
      *pcVar3 = cVar2;
      FUN_0c06b0e8(6,0x2c6d81cb,0x2c6d80e4,0x2c6d9bd0,cVar1);
      if (pcVar3[1] == '\0') {
        uVar4 = FUN_0c417d44(0x2c68aa84);
        uVar5 = 0x2c6d8208;
      }
      else {
        uVar4 = FUN_0c417d44(0x2c68aa84,1);
        uVar5 = 0x2c6d81e8;
      }
      FUN_0c06b0e8(6,uVar5,0x2c6d80e4,0x2c6d9bd0,uVar4);
      if (*pcVar3 == '\0') {
        uVar4 = FUN_0c417d44(0x2c68aaa8);
        uVar5 = 0x2c6d8245;
      }
      else {
        uVar4 = FUN_0c417d44(0x2c68aaa8,1);
        uVar5 = 0x2c6d8229;
      }
      FUN_0c06b0e8(6,uVar5,0x2c6d80e4,0x2c6d9bd0,uVar4);
      FUN_0c42ca24();
      return;
    }
    uVar4 = 3;
    uVar5 = 0x2c68585a;
  }
  FUN_0c06b0e8(uVar4,uVar5,0x2c68aa4f,0x2c6d9bd0);
  return;
}


