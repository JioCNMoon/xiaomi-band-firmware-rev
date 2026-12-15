// FUN_0c82c900 @ 0xc82c900  (thumb)

void FUN_0c82c900(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int aiStack_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,uRam2011582c);
  func_0x0c597290(uVar1,9,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  func_0x0c595d30(aiStack_90);
  uStack_68 = 0x43800000;
  uStack_60 = 0x43430000;
  uStack_7c = 0xc82c8a1;
  uStack_5c = 300;
  uStack_64 = 0xcf000000;
  aiStack_90[1] = 0xc82c8dd;
  aiStack_90[0] = param_1;
  uStack_74 = param_2;
  func_0x0c597680(aiStack_90);
  FUN_0c870b80(0xc82c8dd);
  return;
}


