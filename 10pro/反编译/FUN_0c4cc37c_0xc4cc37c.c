// FUN_0c4cc37c @ 0xc4cc37c  (FUN_0c3a2658)

void FUN_0c4cc37c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (9 < param_1 - 1U) {
    func_0x0c130d20(4,0x2cbb4cc8,0x2cb7aa24,0x2cd28068,param_1);
    return;
  }
  piVar2 = piRam201148b4;
  if (param_1 != *piRam201148b4) {
    if (param_1 == piRam201148b4[3]) {
      piVar2 = piRam201148b4 + 3;
    }
    else if (param_1 == piRam201148b4[6]) {
      piVar2 = piRam201148b4 + 6;
    }
    else if (param_1 == piRam201148b4[9]) {
      piVar2 = piRam201148b4 + 9;
    }
    else if (param_1 == piRam201148b4[0xc]) {
      piVar2 = piRam201148b4 + 0xc;
    }
    else if (param_1 == piRam201148b4[0xf]) {
      piVar2 = piRam201148b4 + 0xf;
    }
    else if (param_1 == piRam201148b4[0x12]) {
      piVar2 = piRam201148b4 + 0x12;
    }
    else if (param_1 == piRam201148b4[0x15]) {
      piVar2 = piRam201148b4 + 0x15;
    }
    else if (param_1 == piRam201148b4[0x18]) {
      piVar2 = piRam201148b4 + 0x18;
    }
    else {
      if (param_1 != piRam201148b4[0x1b]) {
        func_0x0c130d20(6,0x2cbb4d48,0x2cb7aa24,0x2cd28068,param_1);
        return;
      }
      piVar2 = piRam201148b4 + 0x1b;
    }
  }
  iVar1 = *(ushort *)((int)piVar2 + 6) + 1;
  *(short *)((int)piVar2 + 6) = (short)iVar1;
  func_0x0c130d20(6,0x2cbb4cec,0x2cb7aa24,0x2cd28068,param_1,iVar1);
  if (param_1 == *piRam201148b4) {
    uVar4 = 0;
  }
  else if (param_1 == piRam201148b4[3]) {
    uVar4 = 1;
  }
  else if (param_1 == piRam201148b4[6]) {
    uVar4 = 2;
  }
  else if (param_1 == piRam201148b4[9]) {
    uVar4 = 3;
  }
  else if (param_1 == piRam201148b4[0xc]) {
    uVar4 = 4;
  }
  else if (param_1 == piRam201148b4[0xf]) {
    uVar4 = 5;
  }
  else if (param_1 == piRam201148b4[0x12]) {
    uVar4 = 6;
  }
  else if (param_1 == piRam201148b4[0x15]) {
    uVar4 = 7;
  }
  else if (param_1 == piRam201148b4[0x18]) {
    uVar4 = 8;
  }
  else if (param_1 == piRam201148b4[0x1b]) {
    uVar4 = 9;
  }
  else {
    uVar4 = 0xffff;
  }
  iVar1 = func_0x0c4cbf2c();
  if (iVar1 != 0) {
    FUN_unresolved();
    if (param_1 == *piRam201148b4) {
      uVar3 = 0;
    }
    else if (param_1 == piRam201148b4[3]) {
      uVar3 = 1;
    }
    else if (param_1 == piRam201148b4[6]) {
      uVar3 = 2;
    }
    else if (param_1 == piRam201148b4[9]) {
      uVar3 = 3;
    }
    else if (param_1 == piRam201148b4[0xc]) {
      uVar3 = 4;
    }
    else if (param_1 == piRam201148b4[0xf]) {
      uVar3 = 5;
    }
    else if (param_1 == piRam201148b4[0x12]) {
      uVar3 = 6;
    }
    else if (param_1 == piRam201148b4[0x15]) {
      uVar3 = 7;
    }
    else if (param_1 == piRam201148b4[0x18]) {
      uVar3 = 8;
    }
    else if (param_1 == piRam201148b4[0x1b]) {
      uVar3 = 9;
    }
    else {
      uVar3 = 0xffff;
    }
    func_0x0c130d20(6,0x2cbb4d18,0x2cb7aa24,0x2cd28050,uVar4,uVar3);
  }
  func_0x0c4cd15c();
  return;
}


