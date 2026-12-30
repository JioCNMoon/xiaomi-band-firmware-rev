// FUN_0c293094 @ 0xc293094  (thumb)

void FUN_0c293094(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9c95,0x2c6c6802);
  }
  else {
    FUN_0c1c2f4a(param_1,0xff,0);
    FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x50),1);
    uVar1 = *(undefined4 *)(param_1 + 0x54);
    FUN_0c2eee14(uVar1,0x200ca520,0xff,0);
    FUN_0c1bbaba(uVar1,1);
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_0c1bbaba(*(int *)(param_1 + 0x60),1);
    }
  }
  return;
}


