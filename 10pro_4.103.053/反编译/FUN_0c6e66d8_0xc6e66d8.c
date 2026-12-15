// FUN_0c6e66d8 @ 0xc6e66d8  (thumb)

void FUN_0c6e66d8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_94;
  int aiStack_90 [10];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_48;
  
  if (param_2 != 0) {
    uVar1 = FUN_0ca41974(0x2cc6f43c);
    FUN_0c5f96d8(param_2,uVar1,0,0,0);
    iVar2 = func_0x0c597170(param_2);
    if (iVar2 != 0) {
      func_0x0c596248(iVar2,0x144,0x54);
      FUN_0c909364(iVar2,0x20119f80,0xff,0);
      func_0x0c595b38(iVar2,2,0);
      uVar1 = FUN_0ca41974(0x2cc73fd4);
      func_0x0c595c20(iVar2,uVar1);
      uStack_94 = CONCAT13(uStack_94._3_1_,0x990000);
      uStack_94 = CONCAT22(uStack_94._2_2_,0x9999);
      func_0x0c5966a0(iVar2,uStack_94,0);
      func_0x0c597290(iVar2,2,0,0x107);
      aiStack_90[0] = func_0x0c5965a8(param_2);
      if (aiStack_90[0] != 0) {
        func_0x0c5963e8(aiStack_90[0],0x2cc73f1c);
        func_0x0c597290(aiStack_90[0],2,0,0xaf);
        func_0x0c595d30(aiStack_90);
        uStack_68 = 0;
        aiStack_90[1] = 0xc6e63dd;
        uStack_64 = 0xcf000000;
        uStack_60 = 0x45610000;
        uStack_5c = 2000;
        uStack_48 = 0xffff;
        func_0x0c597680(aiStack_90);
      }
    }
    return;
  }
  return;
}


