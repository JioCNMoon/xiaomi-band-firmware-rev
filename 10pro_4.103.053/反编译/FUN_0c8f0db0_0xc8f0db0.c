// FUN_0c8f0db0 @ 0xc8f0db0  (thumb)

undefined4 FUN_0c8f0db0(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = 0;
  }
  else if (param_1 == 2) {
    iVar1 = 1;
  }
  else if (param_1 == 3) {
    iVar1 = 2;
  }
  else if (param_1 == 4) {
    iVar1 = 3;
  }
  else if (param_1 == 5) {
    iVar1 = 4;
  }
  else if (param_1 == 6) {
    iVar1 = 5;
  }
  else if (param_1 == 7) {
    iVar1 = 6;
  }
  else if (param_1 == 8) {
    iVar1 = 7;
  }
  else if (param_1 == 9) {
    iVar1 = 8;
  }
  else {
    if (param_1 != 10) {
      return 0x2cc55624;
    }
    iVar1 = 9;
  }
  return *(undefined4 *)(iVar1 * 8 + 0x2ce034bc);
}


