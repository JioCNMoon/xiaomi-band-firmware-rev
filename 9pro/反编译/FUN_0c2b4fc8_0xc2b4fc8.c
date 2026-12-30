// FUN_0c2b4fc8 @ 0xc2b4fc8  (thumb)

void FUN_0c2b4fc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  if (**(char **)(param_1 + 0x18) == '\x01') {
    FUN_0c06b0e8(6,0x2c6d55eb,0x2c6c1982,0x2c6d755e,param_4);
    FUN_0c2b4adc();
    iVar2 = FUN_0c2b4cec();
    if (cRam200c8aca == '\x01') {
      if (iVar2 == 0) {
        return;
      }
      uVar1 = 0;
    }
    else {
      if (iVar2 != 0) {
        return;
      }
      uVar1 = 1;
    }
    FUN_0c2b4e60(uVar1,0xff);
  }
  return;
}


