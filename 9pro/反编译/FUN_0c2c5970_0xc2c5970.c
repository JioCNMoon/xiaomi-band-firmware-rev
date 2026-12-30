// FUN_0c2c5970 @ 0xc2c5970  (thumb)

void FUN_0c2c5970(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar3 = 0x2c685832;
  }
  else {
    pcVar2 = *(char **)(param_1 + 0x18);
    if (*pcVar2 == '\b') {
      if (pcVar2[1] == '\n') {
        FUN_0c2c587c(pcVar2,*param_4,&UNK_0c2c5d5c,10,param_4[2]);
        return;
      }
      if (pcVar2[1] != '\v') {
        return;
      }
      FUN_0c42c828();
      return;
    }
    uVar1 = 3;
    uVar3 = 0x2c68585a;
  }
  FUN_0c06b0e8(uVar1,uVar3,0x2c68a9ef,0x2c6dccc4);
  return;
}


