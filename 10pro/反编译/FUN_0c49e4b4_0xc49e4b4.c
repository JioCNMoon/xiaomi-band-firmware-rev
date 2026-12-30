// FUN_0c49e4b4 @ 0xc49e4b4  (thumb)

void FUN_0c49e4b4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c408514();
  uVar2 = FUN_0c125c38(0x2cbabbcc);
  FUN_0c408560(uVar1,0,uVar2,0,0,0,1);
  uVar2 = FUN_0c125c38(0x2cbabbcc);
  FUN_0c48c058(uVar1,0xdb,0x2010cf28,uVar2);
  uVar2 = FUN_0c125c38(0x2cbabbcc);
  FUN_0c48c194(uVar1,0xdb,uVar2,0);
  func_0x0c4c8ef0(uVar1,uRam20112a40,0xe,0,0);
  uVar2 = FUN_0c408c60(uVar1);
  func_0x0c4c83f0(uVar2,&UNK_0c55e7e9,7,0);
  func_0x0c4c91b0(uVar2,4);
  iVar3 = Instruction();
  if (iVar3 == 0) {
    isArray(uVar1,0);
  }
  else {
    isArray(uVar1,1);
  }
  uVar4 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar4,0x2010ce50,0xff,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x660000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x6666);
  func_0x0c4c8a70(uVar4,uStack_24,0);
  func_0x0c4c8628(uVar4,0x20000064,0x200007d1);
  func_0x0c4c89c0(uVar4,0x10,0);
  func_0x0c4c7c60(uVar4,0x10,0);
  uVar5 = FUN_0c125c38(0x2cbabbe0);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8ef0(uVar4,uVar1,0xe,0,8);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8830(uVar4,1,0);
  }
  else {
    func_0x0c4c8830(uVar4,3,0);
    func_0x0c4c92b0(uVar2,0xf0);
  }
  uVar1 = FUN_0c408514(param_1);
  uVar2 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c408560(uVar1,0,uVar2,0,0,0,8);
  uVar2 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar2);
  uVar2 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c194(uVar1,0x130,uVar2,0);
  func_0x0c4c8ef0(uVar1,uVar4,0xe,0,8);
  func_0x0c4c83f0(uVar1,&UNK_0c55e7e9,7,5);
  func_0x0c4c91b0(uVar1,4);
  return;
}


