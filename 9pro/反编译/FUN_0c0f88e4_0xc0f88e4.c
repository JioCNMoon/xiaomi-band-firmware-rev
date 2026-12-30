// FUN_0c0f88e4 @ 0xc0f88e4  (thumb)

void FUN_0c0f88e4(undefined4 param_1,int param_2)

{
  int aiStack_18 [2];
  byte bStack_10;
  
  if (*(byte *)(param_2 + 4) == 4) {
    FUN_0c0f7c34();
  }
  else {
    bStack_10 = *(byte *)(param_2 + 4) | 0x40;
    aiStack_18[0] = param_2;
    FUN_0c0f8828(param_1,aiStack_18);
  }
  return;
}


