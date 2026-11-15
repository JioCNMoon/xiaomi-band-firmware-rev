// pm_dup @ 0xc005cca  (thumb)

undefined4 pm_dup(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    if (param_1 - 0x50U < 2) {
      func_0x0c009d7c();
    }
    uVar1 = 0;
  }
  return uVar1;
}


