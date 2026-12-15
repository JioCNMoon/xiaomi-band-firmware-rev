// FUN_0c1e8264 @ 0xc1e8264  (thumb)

void FUN_0c1e8264(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 byte param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c595e30(&uStack_28,param_3);
  if (param_5 != 0) {
    do {
      uVar1 = FUN_0c1eb5bc();
      uVar2 = uVar2 + 1;
      FUN_0c1ea748(uVar1,param_2,&uStack_28,param_4);
    } while (uVar2 != param_5);
  }
  return;
}


