// FUN_0c56d4a8 @ 0xc56d4a8  (thumb)

void FUN_0c56d4a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  FUN_0c130d20(6,0x2cb8b664,0x2cbda944,0x2cd37d94,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cbda944,0x2cd37d94,param_4);
    return;
  }
  pcVar1 = *(char **)(param_1 + 0x18);
  if (*pcVar1 != '\b') {
    FUN_0c130d20(3,0x2cb87abc,0x2cbda944,0x2cd37d94,param_4);
    return;
  }
  if (pcVar1[1] == '\x0e') {
    FUN_0c130d20(6,0x2cbdab40,0x2cbda944,0x2cd37d94,param_4);
    Int8Array();
    return;
  }
  if (pcVar1[1] != '\x0f') {
    return;
  }
  FUN_0c130d20(6,0x2cbdab7c,0x2cbda944,0x2cd37d94,param_4);
  FUN_0c56d3fc(pcVar1);
  return;
}


