// FUN_0c858a30 @ 0xc858a30  (thumb)

void FUN_0c858a30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596998();
  uVar2 = func_0x0c5976f0(param_1);
  if (iVar1 == 7) {
    if (iRam2011662c != 0) {
      (**(code **)(iRam2011662c + 8))(auStack_28,iRam2011662c,5,0);
      (**(code **)(iRam2011662c + 0xc))(iRam2011662c,0xd,0x2cbc4d90);
      uVar2 = func_0x0c597298(uVar2);
      func_0x0c5972e8();
      func_0x0c5964b8(uVar2,0x10);
      uVar3 = func_0x0c5965a8(uVar2);
      func_0x0c5963e8(uVar3,0x2ccbde9c);
      func_0x0c597290(uVar3,2,0,0x79);
      uVar3 = func_0x0c597170(uVar2);
      FUN_0c909364(uVar3,0x20119f74,0xff,0);
      func_0x0c597290(uVar3,2,0,0xe1);
      func_0x0c595b38(uVar3,2,0);
      uVar4 = FUN_0ca41974(0x2ccbdebc);
      func_0x0c595c20(uVar3,uVar4);
      uVar2 = FUN_0c8753e0(uVar2);
      func_0x0c596248(uVar2,0x148,0x58);
      uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
      FUN_0c87552c(uVar2,uStack_20);
      func_0x0c596f60(uVar2,0x19,0);
      func_0x0c597290(uVar2,5,0,0xfffffffc);
      FUN_0c909364(uVar2,0x20119f74,0xff,0);
      uVar3 = FUN_0ca41974(0x2ccbdecc);
      FUN_0c8755f8(uVar2,uVar3);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
      FUN_0c875540(uVar2,uStack_1c);
      func_0x0c596cf0(uVar2,2);
      (*(code *)0x2c6c0d)(uVar2,&UNK_0c858c45,7,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf62cc,0x2cc685e0);
  }
  return;
}


