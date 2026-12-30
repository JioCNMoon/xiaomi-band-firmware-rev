// FUN_0c1241b8 @ 0xc1241b8  (thumb)

void FUN_0c1241b8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar2 = 0x2c62996e;
  uVar1 = 0x2c653def;
  if (*(char *)(param_1 + 0x2f) == '\0') {
    uVar1 = 0x2c62996e;
  }
  pcVar3 = *(char **)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (pcVar3 == (char *)0x0) {
      pcVar3 = (char *)0x2c77ae9e;
    }
    uVar5 = 0x2c653dfa;
  }
  else {
    if (pcVar3 == (char *)0x0) {
      pcVar3 = (char *)0x2c77ae9e;
    }
    else if (*pcVar3 != '.') {
      uVar2 = 0x2c62b00f;
    }
    uVar5 = 0x2c6de8c5;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    iVar4 = 0x2c65f041;
  }
  uVar6 = 0x2c6de8c5;
  if (*(char *)(param_1 + 0x2d) == '\0') {
    uVar6 = 0x2c653dfa;
  }
  FUN_0c137094(0x2c653e00,uVar1,uVar2,pcVar3,uVar5,iVar4,uVar6);
  return;
}


