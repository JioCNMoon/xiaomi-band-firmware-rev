//  @ 0xc2242f0  (thumb)

void FUN_0c2242f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c6ea7f5,0x2c69e13a,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = 4;
    uVar3 = 0x2c685832;
    goto LAB_0c22430e;
  }
  pcVar4 = *(char **)(param_1 + 0x18);
  if (*pcVar4 != '\x02') {
    uVar2 = 3;
    uVar3 = 0x2c68585a;
    goto LAB_0c22430e;
  }
  bVar1 = pcVar4[1];
  if (bVar1 == 0x35) {
LAB_0c22433a:
    uVar3 = 0x2c69d23b;
  }
  else {
    if (0x35 < bVar1) {
      if (bVar1 == 0x54) {
        func_0x0c06b0e8(6,0x2c69d2a5,0x2c6ea7f5,0x2c69e13a,param_4);
        cubicIn(pcVar4 + 0x10);
        return;
      }
      if (bVar1 != 0x55) {
        if (bVar1 != 0x53) {
          return;
        }
        func_0x0c06b0e8(6,0x2c69d275,0x2c6ea7f5,0x2c69e13a,param_4);
        FUN_0c22139c();
        return;
      }
      func_0x0c06b0e8(6,0x2c69d2d5,0x2c6ea7f5,0x2c69e13a,param_4);
      FUN_0c221510();
      return;
    }
    if (bVar1 == 0x33) {
      uVar3 = 0x2c69d1cb;
    }
    else {
      if (bVar1 != 0x34) {
        if (bVar1 != 0x27) {
          return;
        }
        goto LAB_0c22433a;
      }
      uVar3 = 0x2c69d203;
    }
  }
  uVar2 = 6;
LAB_0c22430e:
  func_0x0c06b0e8(uVar2,uVar3,0x2c6ea7f5,0x2c69e13a,param_4);
  return;
}


