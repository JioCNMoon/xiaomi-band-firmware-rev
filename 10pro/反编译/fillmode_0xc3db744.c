// fillmode @ 0xc3db744  (thumb)

void fillmode(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    FUN_0c130d20(6,0x2cb7f14c,0x2cb7f0b8);
    FUN_0c6bb4d0(param_1);
    if (*(char *)(param_1 + 0x24) == '\0') {
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else if (*(byte *)(param_1 + 0x26) < 2) {
      uVar1 = FUN_0c6bbad4();
      FUN_0c6bbadc(&UNK_0c49b061);
      store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
      FUN_0c130d20(6,0x2cb7f0ec,0x2cb7f0b8,uVar1);
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  return;
}


