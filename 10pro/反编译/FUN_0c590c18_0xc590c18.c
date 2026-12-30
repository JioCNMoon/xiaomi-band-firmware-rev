// FUN_0c590c18 @ 0xc590c18  (thumb)

void FUN_0c590c18(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar2 = FUN_0c125c38(0x2cbe2420);
  uRam2011e9d0 = FUN_0c40a6c4(param_1,uVar2,1,0,0);
  FUN_0c40a9a4(uRam2011e9d0,0xffffff);
  func_0x0c4c80e8(uRam2011e9d0,0x38);
  uVar3 = FUN_0c9a7244(param_1);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c93c0(uVar3,0x20,0);
  func_0x0c4c9188(uVar3,2,0,0x38);
  uRam2011e9cc = func_0x0c4c81e0(uVar3,0);
  func_0x0c4c8628(uRam2011e9cc,0x148,0x70);
  func_0x0c4c8500(uRam2011e9cc,0x28,0);
  uVar2 = uRam2011e9cc;
  func_0x0c4c89c0(uRam2011e9cc,0,0);
  func_0x0c4c7c60(uVar2,0,0);
  func_0x0c4c80a0(uVar2,0,0);
  func_0x0c4c93c0(uVar2,0,0);
  func_0x0c4c9188(uRam2011e9cc,2,0,8);
  func_0x0c4c8900(uRam2011e9cc,0,0);
  func_0x0c4c83f8(uRam2011e9cc,0xff,0);
  func_0x0c4c8500(uRam2011e9cc,0x18,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x260000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x2626);
  func_0x0c4c8cb8(uRam2011e9cc,uStack_2c,0);
  func_0x0c4c8960(uRam2011e9cc,8);
  func_0x0c4c83f0(uRam2011e9cc,&UNK_0c650be5,4,8);
  TEXT_LOWER(uRam2011e9cc);
  uVar2 = func_0x0c4c8d58(uRam2011e9cc,0);
  func_0x0c4c7fa0(uVar2,0x2cbe2434);
  func_0x0c4c9188(uVar2,7,0x10c,0);
  uVar4 = func_0x0c4c8f30(uRam2011e9cc);
  func_0x0c4c8248(uRam2011e9cc,0,0);
  func_0x0c4c8420(uVar4,0xf8);
  uVar5 = FUN_0c125c38(0x2cbe245c);
  func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
  uVar5 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c9188(uVar4,7,0xc,0);
  func_0x0c4c8830(uVar4,1,0);
  iVar6 = FUN_0c3fb858();
  if ((iVar6 == 2) || (iVar6 = FUN_0c3fb858(), iVar6 == 0xb)) {
    func_0x0c4c8bf8(uVar4,3);
  }
  uRam2011e9c8 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uRam2011e9c8,0x130);
  uVar3 = uRam2011e9c8;
  uVar5 = FUN_0c125c38(0x2cbe246c);
  func_0x0c4c9490(uVar3,uVar5);
  func_0x0c4c8ef0(uRam2011e9c8,uRam2011e9cc,0xe,0,0x10);
  uVar3 = uRam2011e9c8;
  uVar5 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar3,uVar5,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x660000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x6666);
  func_0x0c4c8a70(uRam2011e9c8,uStack_28,0);
  cVar1 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0c4c8830(uRam2011e9c8,3,0);
    func_0x0c4c8830(uVar4,3,0);
  }
  iVar6 = FUN_0c3fb858();
  if ((iVar6 != 9) && (iVar6 = FUN_0c3fb858(), iVar6 != 0x12)) {
    return;
  }
  func_0x0c4c9188(uVar2,8,0xfffffef4,0);
  func_0x0c4c9188(uVar4,8,0xfffffff4,0);
  func_0x0c4c7bf0(uVar2,0x708);
  return;
}


