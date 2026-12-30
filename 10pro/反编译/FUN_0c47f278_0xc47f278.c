// FUN_0c47f278 @ 0xc47f278  (thumb)

void FUN_0c47f278(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  
  func_0x0c4c8a30();
  FUN_0c9a7288(param_1,1);
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c8628(uVar1,0x144,0x200007d1);
  func_0x0c4c9188(uVar1,2,0,0x2e);
  uVar2 = FUN_0c125c38(0x2cba46e0);
  func_0x0c4c9490(uVar1,uVar2);
  FUN_0c3ff898(uVar1,0x2010d06c,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar2,0x2010ce2c,0xff,0);
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cba4c38);
  func_0x0c4c9490(uVar2,uVar3);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xe50000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0xe5e5);
  func_0x0c4c8a70(uVar2,uStack_24,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,4);
  uVar1 = FUN_0c47e644(param_1,0,1,4,0);
  func_0x0c4c8628(uVar1,0xa0,0x50);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c53f455,7,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xd,0,0x2e);
  uVar3 = FUN_0c47e644(param_1,1,1,3,0);
  func_0x0c4c8628(uVar3,0xa0,0x50);
  func_0x0c4c8960(uVar3,2);
  func_0x0c4c83f0(uVar3,&UNK_0c53f455,7,1);
  func_0x0c4c8ef0(uVar3,uVar1,0x14,4,0);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    return;
  }
  func_0x0c4c8ef0(uVar3,uVar2,0xd,0,0x2e);
  func_0x0c4c8ef0(uVar1,uVar1,0x14,4,0);
  return;
}


