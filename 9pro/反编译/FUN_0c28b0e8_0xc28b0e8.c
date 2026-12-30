// FUN_0c28b0e8 @ 0xc28b0e8  (thumb)

void FUN_0c28b0e8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iStack_64;
  undefined *puStack_60;
  undefined *puStack_54;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,uRam200ce8d4);
  FUN_0c1efff6(uVar1);
  FUN_0c1c309a(uVar1,0x1e,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_0c1d9218(&iStack_64);
  uStack_44 = 0x100;
  uStack_40 = 0x100;
  uStack_3c = 0xc3;
  uStack_38 = 0xfa;
  puStack_48 = &UNK_0c25831f;
  puStack_54 = &UNK_0c30a78d;
  puStack_60 = &UNK_0c30a7c9;
  iStack_64 = param_1;
  uStack_4c = param_2;
  FUN_0c1dbb58(&iStack_64);
  healthStepCountDigit2(&UNK_0c30a7c9);
  return;
}


