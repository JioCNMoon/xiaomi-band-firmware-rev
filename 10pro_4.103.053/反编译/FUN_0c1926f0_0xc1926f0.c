// FUN_0c1926f0 @ 0xc1926f0  (thumb)

void FUN_0c1926f0(int param_1)

{
  undefined1 auStack_74 [28];
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_19;
  
  FUN_0c147a78(auStack_74);
  FUN_0c13e294(param_1,0x80000,auStack_74);
  uStack_58 = *(undefined4 *)(param_1 + 0x38);
  uStack_48 = func_0x0c195d2c(param_1,0,0x5a);
  if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1c) < 0) {
    bStack_19 = bStack_19 | 1;
  }
  FUN_0c178108(param_1 + 0x3c,uStack_58,uStack_48,uStack_2c,uStack_30,0x1fffffff,bStack_19);
  return;
}


