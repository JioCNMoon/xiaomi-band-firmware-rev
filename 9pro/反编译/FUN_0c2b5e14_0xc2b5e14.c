//  @ 0xc2b5e14  (thumb)

void FUN_0c2b5e14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c68ad23,0x2c6d7521,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar2 = 0x2c685832;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0x18);
    if (*pcVar3 == '\b') {
      if (pcVar3[1] == '\b') {
        func_0x0c06b0e8(6,0x2c6d59a6,0x2c68ad23,0x2c6d7521,param_4);
        FUN_0c2b5da4();
        return;
      }
      if (pcVar3[1] != '\t') {
        return;
      }
      func_0x0c06b0e8(6,0x2c6d59e3,0x2c68ad23,0x2c6d7521,param_4);
      func_0x0c42cadc(pcVar3);
      return;
    }
    uVar1 = 3;
    uVar2 = 0x2c68585a;
  }
  func_0x0c06b0e8(uVar1,uVar2,0x2c68ad23,0x2c6d7521,param_4);
  return;
}


