// FUN_0c5886d4 @ 0xc5886d4  (thumb)

void FUN_0c5886d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  FUN_0c130d20(6,0x2cb8b664,0x2cbe0a68,0x2cd3ba84,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cbe0a68,0x2cd3ba84,param_4);
    return;
  }
  pcVar1 = *(char **)(param_1 + 0x18);
  if (*pcVar1 != '\b') {
    FUN_0c130d20(3,0x2cb87abc,0x2cbe0a68,0x2cd3ba84,param_4);
    return;
  }
  if (pcVar1[1] == '\b') {
    FUN_0c130d20(6,0x2cbe0c80,0x2cbe0a68,0x2cd3ba84,param_4);
    FUN_0c588520();
    return;
  }
  if (pcVar1[1] != '\t') {
    return;
  }
  FUN_0c130d20(6,0x2cbe0cc0,0x2cbe0a68,0x2cd3ba84,param_4);
  FUN_0c5885b0(pcVar1);
  return;
}


