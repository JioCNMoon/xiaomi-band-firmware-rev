// FUN_0c2c597c @ 0xc2c597c  (thumb)

void FUN_0c2c597c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = 4;
    uVar3 = 0x2c685832;
  }
  else {
    if (**(char **)(param_1 + 0x18) == '\b') {
      cVar1 = (*(char **)(param_1 + 0x18))[1];
      if (cVar1 == '\n') {
        FUN_0c2c587c();
        return;
      }
      if (cVar1 != '\v') {
        return;
      }
      FUN_0c42c828();
      return;
    }
    uVar2 = 3;
    uVar3 = 0x2c68585a;
  }
  FUN_0c06b0e8(uVar2,uVar3,0x2c68a9ef,0x2c6dccc4);
  return;
}


