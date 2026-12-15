// FUN_0c69c418 @ 0xc69c418  (thumb)

void FUN_0c69c418(undefined4 param_1,int param_2,uint param_3,int param_4,undefined1 param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uStack_68 = param_3;
  iStack_64 = param_4;
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  if (*(char *)(param_2 + 0xb) == '\0') {
    FUN_0ca52f8c(&uStack_68,auStack_44);
  }
  else {
    uVar3 = *(char *)(param_2 + 0xc) * 900;
    iStack_60 = uStack_68 + uVar3;
    iStack_5c = iStack_64 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_68,uVar3);
    FUN_0ca53124(&iStack_60,auStack_44);
  }
  func_0x0c595ee0(&uStack_54,0x10,0x2cc651a8,uStack_3c,uStack_40);
  uVar1 = func_0x0c597170(param_1);
  uVar2 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar1,uVar2,0);
  iStack_60 = CONCAT13(iStack_60._3_1_,0x660000);
  iStack_60 = CONCAT22(iStack_60._2_2_,0x6666);
  func_0x0c5966a0(uVar1,iStack_60,0);
  func_0x0c595c20(uVar1,&uStack_54);
  func_0x0c597290(uVar1,param_5,param_6,0);
  return;
}


