// FUN_0c443048 @ 0xc443048  (thumb)

void FUN_0c443048(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c4c8d58(param_1,0);
  uVar2 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar3,0x2010ce2c,0xff,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8420(uVar3,0x144);
  switch(uRam2010fe34) {
  case 0:
    func_0x0c4c7fa0(uVar1,0x2cb967e4);
    uVar4 = FUN_0c125c38(0x2cb96808);
    uVar5 = FUN_0c125c38(0x2cb964d8);
    func_0x0c4c8d60(uVar2,uVar4,uVar5);
    uVar4 = FUN_0c125c38(0x2cb96820);
    uVar5 = 0x2cb964d8;
    break;
  case 1:
    func_0x0c4c7fa0(uVar1,0x2cb96840);
    uVar4 = FUN_0c125c38(0x2cb96808);
    uVar5 = FUN_0c125c38(0x2cb9644c);
    func_0x0c4c8d60(uVar2,uVar4,uVar5);
    uVar4 = FUN_0c125c38(0x2cb96820);
    uVar5 = 0x2cb9644c;
    break;
  case 2:
    func_0x0c4c7fa0(uVar1,0x2cb96868);
    uVar4 = FUN_0c125c38(0x2cb96808);
    uVar5 = FUN_0c125c38(0x2cb96494);
    func_0x0c4c8d60(uVar2,uVar4,uVar5);
    uVar4 = FUN_0c125c38(0x2cb96820);
    uVar5 = 0x2cb96494;
    break;
  case 3:
    func_0x0c4c7fa0(uVar1,0x2cb96890);
    uVar4 = FUN_0c125c38(0x2cb96808);
    uVar5 = FUN_0c125c38(0x2cb9638c);
    func_0x0c4c8d60(uVar2,uVar4,uVar5);
    uVar4 = FUN_0c125c38(0x2cb96820);
    uVar5 = 0x2cb9638c;
    break;
  default:
    goto LAB_0c4430f2;
  }
  uVar5 = FUN_0c125c38(uVar5);
  func_0x0c4c8d60(uVar3,uVar4,uVar5);
LAB_0c4430f2:
  func_0x0c4c81b8(uVar1,0xd5);
  uVar4 = FUN_0c988474(param_1);
  uVar5 = FUN_0c988474(param_1);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
  uVar6 = FUN_0c125c38(0x2cb968b4);
  FUN_0c442f9c(uVar4,uStack_30,0xffffff9c,uVar6,&UNK_0c502ebd,uRam2010fe34);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
  uVar6 = FUN_0c125c38(0x2cb968c8);
  FUN_0c442f9c(uVar5,uStack_2c,0xfffffffc,uVar6,&UNK_0c502f69,0);
  func_0x0c4c8090(param_1);
  func_0x0c4c9188(uVar1,2,0,0x14);
  func_0x0c4c9188(uVar2,2,0,0x80);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  iVar7 = func_0x0c4c79b0(uVar2);
  iVar8 = func_0x0c4c79b0(uVar3);
  if (0xbe < iVar7 + iVar8) {
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
    func_0x0c4c8ef0(uVar5,uVar4,0xe,0,8);
    return;
  }
  return;
}


