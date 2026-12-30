// FUN_0c2ae494 @ 0xc2ae494  (thumb)

void FUN_0c2ae494(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  FUN_0c06b0e8(6,0x2c68580b,0x2c68b163,0x2c6d4cd1,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar2 = 0x2c685832;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0x18);
    if (*pcVar3 == '\b') {
      if (pcVar3[1] == '\x0e') {
        FUN_0c06b0e8(6,0x2c6d333d,0x2c68b163,0x2c6d4cd1,param_4);
        FUN_0c2ae398();
        return;
      }
      if (pcVar3[1] != '\x0f') {
        return;
      }
      FUN_0c06b0e8(6,0x2c6d3376,0x2c68b163,0x2c6d4cd1,param_4);
      FUN_0c2ae400(pcVar3);
      return;
    }
    uVar1 = 3;
    uVar2 = 0x2c68585a;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c68b163,0x2c6d4cd1,param_4);
  return;
}


