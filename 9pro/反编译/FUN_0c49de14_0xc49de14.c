// FUN_0c49de14 @ 0xc49de14  (thumb)

undefined4 FUN_0c49de14(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool bVar2;
  uint auStack_30 [4];
  uint uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (iRam200e4b78 == 0) {
    iRam200e4b78 = FUN_0c49dddc(&UNK_0c51ddd5,0,0x2c7a3c0f);
  }
  func_0x0c434600(0xf,7);
  if (iRam200e4b78 != 0) {
    if ((iRam200e4b78 == 0) || (*(undefined4 **)(iRam200e4b78 + 0x18) == (undefined4 *)0x0)) {
      uVar1 = 0xfffffffc;
    }
    else {
      uStack_20 = param_1 / 1000;
      bVar2 = *(char *)(iRam200e4b78 + 0x14) != '\x01';
      uStack_1c = 0;
      auStack_30[0] = uStack_20;
      if (bVar2) {
        auStack_30[0] = 0;
      }
      auStack_30[1] = 0;
      iStack_18 = (param_1 % 1000) * 1000000;
      auStack_30[2] = iStack_18;
      if (bVar2) {
        auStack_30[2] = 0;
      }
      uVar1 = sleep_trigger_reminder_for_pilling
                        (**(undefined4 **)(iRam200e4b78 + 0x18),0,auStack_30);
    }
    return uVar1;
  }
  uVar1 = (*(code *)0x27f2b9)(0x42,0x2c7a3bf8,0x2c7a3c14,0);
  return uVar1;
}


