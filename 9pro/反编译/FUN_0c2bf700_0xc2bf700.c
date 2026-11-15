//  @ 0xc2bf700  (thumb)

void FUN_0c2bf700(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c68aa4f,0x2c6d9bd0);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar2 = 0x2c685832;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0x18);
    if (*pcVar3 == '\b') {
      if (pcVar3[1] == '#') {
        func_0x0c06b0e8(6,0x2c6d8157,0x2c68aa4f,0x2c6d9bd0);
        FUN_0c2bf67c();
        return;
      }
      if (pcVar3[1] != '$') {
        return;
      }
      func_0x0c06b0e8(6,0x2c6d8191,0x2c68aa4f,0x2c6d9bd0);
      cRam200c930d = pcVar3[0x11];
      cRam200c930c = pcVar3[0x10];
      func_0x0c06b0e8(6,0x2c6d81cb,0x2c6d80e4,0x2c6d9bd0,cRam200c930d);
      if (cRam200c930d == '\0') {
        uVar1 = func_0x0c417d44(0x2c68aa84);
        uVar2 = 0x2c6d8208;
      }
      else {
        uVar1 = func_0x0c417d44(0x2c68aa84,1);
        uVar2 = 0x2c6d81e8;
      }
      func_0x0c06b0e8(6,uVar2,0x2c6d80e4,0x2c6d9bd0,uVar1);
      if (cRam200c930c == '\0') {
        uVar1 = func_0x0c417d44(0x2c68aaa8);
        uVar2 = 0x2c6d8245;
      }
      else {
        uVar1 = func_0x0c417d44(0x2c68aaa8,1);
        uVar2 = 0x2c6d8229;
      }
      func_0x0c06b0e8(6,uVar2,0x2c6d80e4,0x2c6d9bd0,uVar1);
      func_0x0c42ca24();
      return;
    }
    uVar1 = 3;
    uVar2 = 0x2c68585a;
  }
  func_0x0c06b0e8(uVar1,uVar2,0x2c68aa4f,0x2c6d9bd0);
  return;
}


