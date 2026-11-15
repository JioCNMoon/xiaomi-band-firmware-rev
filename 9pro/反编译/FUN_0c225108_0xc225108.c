//  @ 0xc225108  (thumb)

void FUN_0c225108(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c69c996,0x2c69e29c,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = 4;
    uVar3 = 0x2c685832;
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x18);
    if (*pcVar4 == '\x02') {
      bVar1 = pcVar4[1];
      if (bVar1 == 0x1f) {
        func_0x0c06b0e8(6,0x2c69d736,0x2c69c996,0x2c69e29c,param_4);
        FUN_0c21f010();
        return;
      }
      if (0x1f < bVar1) {
        if (bVar1 != 0x29) {
          return;
        }
        func_0x0c06b0e8(6,0x2c69d767,0x2c69c996,0x2c69e29c,param_4);
        FUN_0c220e24(pcVar4[0x10]);
        return;
      }
      if (bVar1 == 0x1d) {
        func_0x0c06b0e8(6,0x2c69d798,0x2c69c996,0x2c69e29c,param_4);
        elasticInOut();
        return;
      }
      if (bVar1 != 0x1e) {
        return;
      }
      func_0x0c06b0e8(6,0x2c69d7cf,0x2c69c996,0x2c69e29c,param_4);
      FUN_0c224f7c(pcVar4 + 0x10);
      return;
    }
    uVar2 = 3;
    uVar3 = 0x2c68585a;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c69c996,0x2c69e29c,param_4);
  return;
}


