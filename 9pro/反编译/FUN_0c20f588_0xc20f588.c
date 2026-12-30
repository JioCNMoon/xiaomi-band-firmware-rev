// FUN_0c20f588 @ 0xc20f588  (thumb)

void FUN_0c20f588(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uVar1 = FUN_0c1c073c(param_1,0);
  FUN_0c1d9218(&uStack_5c);
  puStack_50 = &UNK_0c28f615;
  if (param_2 == 0) {
    uStack_3c = 100;
    uStack_34 = 0;
  }
  else {
    puStack_50 = &UNK_0c29326d;
    uStack_3c = 0;
    uStack_34 = 100;
  }
  uStack_30 = 100;
  puStack_58 = &UNK_0c28f555;
  uStack_5c = uVar1;
  uStack_38 = uStack_3c;
  FUN_0c1d9218(&uStack_a8);
  if (param_2 == 0) {
    uStack_80 = 0x14;
    puStack_a4 = &UNK_0c28f191;
    uStack_88 = 0;
  }
  else {
    uStack_88 = 0x14;
    uStack_80 = 0;
    puStack_a4 = &UNK_0c28f23d;
  }
  uStack_7c = 0x50;
  uStack_a8 = uVar1;
  uStack_84 = uStack_88;
  FUN_0c1dbb58(&uStack_5c);
  FUN_0c1dbb58(&uStack_a8);
  return;
}


