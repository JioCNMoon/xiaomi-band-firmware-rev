//  @ 0xc2a8fb4  (thumb)

void FUN_0c2a8fb4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char acStack_11 [5];
  
  func_0x0c06b0e8(6,0x2c6d10b6,0x2c6d2a03,0x2c6d2292);
  if (param_1 == 0) {
    uVar3 = 0x2c6d2292;
    uVar2 = 0x2c6d10e0;
  }
  else {
    if (*(int *)(param_1 + 4) != 0x2c67300c) {
      if (*(int *)(param_1 + 4) != 0x2c673054) {
        return;
      }
      func_0x0c06b0e8(6,0x2c6d1150,0x2c6d2a03,0x2c6d2292);
      FUN_0c2a8df4(0);
      return;
    }
    pcVar4 = *(char **)(param_1 + 0x18);
    uVar2 = 0x2c68ec59;
    if (*pcVar4 == '\0') {
      uVar2 = 0x2c6af372;
    }
    func_0x0c06b0e8(6,0x2c6d10fd,0x2c6d2a03,0x2c6d2292,uVar2);
    acStack_11[0] = *pcVar4;
    iVar1 = FUN_0c2a8db4(acStack_11,1,0x2c6d0930);
    if (iVar1 != 0) {
      cRam200cf186 = acStack_11[0];
      return;
    }
    uVar3 = 0x2c6d2220;
    uVar2 = 0x2c6d1125;
  }
  func_0x0c06b0e8(4,uVar2,0x2c6d2a03,uVar3);
  return;
}


