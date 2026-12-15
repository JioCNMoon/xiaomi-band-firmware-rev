// FUN_0ca69940 @ 0xca69940  (thumb)

undefined4 FUN_0ca69940(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint auStack_2c [5];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 < 0x40) {
    if (param_1 < 0) {
      uVar1 = 0xffffffda;
    }
    else {
      auStack_2c[4] = *(undefined4 *)(iRam200b8060 + 0x34);
      auStack_2c[1] = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      auStack_2c[2] = 4;
      auStack_2c[3] = 0;
      auStack_2c[0] = param_2;
      uVar1 = FUN_0ca698bc(param_1,auStack_2c);
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


