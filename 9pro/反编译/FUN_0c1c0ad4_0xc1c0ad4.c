// FUN_0c1c0ad4 @ 0xc1c0ad4  (thumb)

undefined4 FUN_0c1c0ad4(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  byte bStack_14;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uStack_20 = 0;
    bStack_14 = bStack_14 & 0xf8;
    uStack_18 = piRam200bf4ac;
    piRam200bf4ac = &iStack_2c;
    iStack_2c = param_1;
    iStack_28 = param_1;
    uStack_24 = param_2;
    uStack_1c = param_3;
    uVar1 = set_item_size();
    piRam200bf4ac = (int *)uStack_18;
  }
  return uVar1;
}


