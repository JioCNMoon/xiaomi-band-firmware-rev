// FUN_0c2374ec @ 0xc2374ec  (thumb)

undefined4 FUN_0c2374ec(int param_1)

{
  undefined4 uVar1;
  char acStack_18 [12];
  
  FUN_0c2ea340(acStack_18,9);
  if (acStack_18[0] == '\x01') {
    if (param_1 - 0xcU < 0xc) {
      uVar1 = 0x2c6a4f46;
    }
    else {
      uVar1 = 0x2c6a4f39;
    }
    uVar1 = FUN_0c0645e0(uVar1);
  }
  else {
    uVar1 = 0x2c6bc2c8;
  }
  return uVar1;
}


