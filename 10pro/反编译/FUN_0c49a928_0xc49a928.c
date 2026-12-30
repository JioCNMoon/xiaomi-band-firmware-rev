// FUN_0c49a928 @ 0xc49a928  (thumb)

void FUN_0c49a928(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_24;
  
  FUN_0c9a7288(param_1,1);
  iRam201126c8 = FUN_0c408514(param_1);
  FUN_0c408560(iRam201126c8,0,uRam200d2cdc,0,0,uRam200d2cf0,uRam200d2ce8);
  func_0x0c4c8ef0(iRam201126c8,uRam2011273c,0xe,0,0);
  func_0x0c4c8830(*(undefined4 *)(iRam201126c8 + 0x3c),8,0);
  uVar1 = FUN_0c408c60(iRam201126c8);
  func_0x0c4c83f0(uVar1,&UNK_0c55a6b1,7,0);
  uVar1 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar1,0x2010ce5c,0xff,0);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  func_0x0c4c8a70(uVar1,0x666666,0);
  func_0x0c4c89c0(uVar1,0x14,0);
  func_0x0c4c7c60(uVar1,0x14,0);
  uVar2 = FUN_0c125c38(0x2cbab050);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8ef0(uVar1,iRam201126c8,0xe,0,4);
  uRam201126cc = FUN_0c408514(param_1);
  FUN_0c408560(uRam201126cc,0,uRam200d2cf8,0,0,uRam200d2d0c,uRam200d2d04);
  func_0x0c4c8ef0(uRam201126cc,uVar1,0xe,0,8);
  uVar1 = FUN_0c408c60(uRam201126cc);
  iVar3 = FUN_0c31ae94(0x2cb87d88,0);
  iVar4 = FUN_0c31ae94(0x2cb72514,0);
  if ((iVar3 == 0) || (iVar4 == 0)) {
    func_0x0c4c83f8(uRam201126cc,0x99,0);
    uVar2 = FUN_0c408ae0(uRam201126cc);
    func_0x0c4c8a70(uVar2,0x666666,0);
  }
  else {
    func_0x0c4c83f8(uRam201126cc,0xff,0);
    uVar2 = FUN_0c408ae0(uRam201126cc);
    func_0x0c4c8a70(uVar2,0xffffff,0);
  }
  func_0x0c4c83f0(uVar1,&UNK_0c55a6b1,7,1);
  uVar1 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar1,0x2010ce5c,0xff,0);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x660000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x6666);
  func_0x0c4c8a70(uVar1,uStack_24,0);
  func_0x0c4c89c0(uVar1,0x14,0);
  func_0x0c4c7c60(uVar1,0x14,0);
  uVar2 = FUN_0c125c38(0x2cbab35c);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8ef0(uVar1,uRam201126cc,0xe,0,4);
  func_0x0c4c93c0(uVar1,0x72,0);
  return;
}


