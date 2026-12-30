// FUN_0c4d725e @ 0xc4d725e  (thumb)

void FUN_0c4d725e(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uStack_34;
  
  (*(code *)*puRam200eb688)(param_1,0);
  if (param_3 != 0) {
    *(int *)(param_1 + 0x3c) = param_3;
  }
  uVar7 = 0;
  uRam20114b2c = 0;
  FUN_0c4bdc0c(1);
  iVar8 = *(int *)(param_1 + 0x3c);
  uVar2 = func_0x0c4c86e0(param_2,0);
  uVar2 = FUN_0c4caffc(param_2,uVar2);
  func_0x0c4c91b0(uVar2,0x10);
  uRam20114b38 = ((iVar8 + 5U) / 10) * 10;
  FUN_0c130d20(6,0x2cbb83ac,0x2cb7aa24,0x2cd29ce8,iVar8,uRam20114b38);
  uVar1 = uRam20114b38;
  if (uRam20114b38 < 1000) {
    uStack_34 = 1;
  }
  else {
    uVar9 = FUN_0c67ddb8(uRam20114b38);
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar3 = (undefined4)uVar9;
    if (uVar1 < 5000) {
      _fusion_async_cb(uVar3,uVar4,0x33333333,0x3fe33333);
      uVar7 = FUN_0c67e45c();
      uVar5 = 0x66666666;
      uVar6 = 0x3ff66666;
    }
    else {
      _fusion_async_cb(uVar3,uVar4,0x66666666,0x3fe66666);
      uVar7 = FUN_0c67e45c();
      uVar5 = 0xcccccccd;
      uVar6 = 0x3ff4cccc;
    }
    _fusion_async_cb(uVar3,uVar4,uVar5,uVar6);
    uStack_34 = FUN_0c67e45c();
    uStack_34 = uStack_34 / 1000;
  }
  uRam20114b30 = uVar1;
  uRam20114b34 = uVar7;
  uVar3 = FUN_0c9a7834(uVar2);
  func_0x0c4c8420(uVar3,0x78);
  uVar4 = Keyboard(0x2010d0fc);
  func_0x0c4c8e78(uVar3,uVar4,0);
  FUN_0c9a7a08(uVar3,3);
  func_0x0c4c8248(uVar3,0xfffffffd,0);
  FUN_0c9a7ca8(uVar3,1);
  func_0x0c4c83f0(uVar3,&UNK_0c597139,0xb,0);
  uVar4 = FUN_0c9a7834(uVar2);
  func_0x0c4c8420(uVar4,0x78);
  uVar5 = Keyboard(0x2010d0fc);
  func_0x0c4c8e78(uVar4,uVar5,0);
  FUN_0c9a7a08(uVar4,3);
  func_0x0c4c8248(uVar4,0xfffffffd,0);
  FUN_0c9a7ca8(uVar4,1);
  func_0x0c4c83f0(uVar4,&UNK_0c597139,0xb,0);
  func_0x0c4c9188(uVar3,1,0x2d,0x76);
  func_0x0c4c9188(uVar4,1,0xaf,0x76);
  uVar5 = func_0x0c4c8f30(uVar2);
  uVar6 = Keyboard(0x2010d0d8);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c9188(uVar5,2,0,0xc5);
  func_0x0c4c9490(uVar5,0x2cb9e350);
  uVar5 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar5,0x2cbb83d0);
  func_0x0c4c9188(uVar5,2,0,0x74);
  uVar5 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar5,0x2cbb8400);
  func_0x0c4c9188(uVar5,5,0,0xffffff89);
  uVar5 = func_0x0c4c8f30(uVar2);
  uVar6 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar5,uVar6,0);
  uVar6 = FUN_0c125c38(0x2cbb8430);
  func_0x0c4c9490(uVar5,uVar6);
  func_0x0c4c9188(uVar5,2,0,0x44);
  FUN_0c9a7a80(uVar3,uRam20114b34 / 1000,uStack_34,1);
  FUN_0c9a7a80(uVar4,0,99,1);
  FUN_0c9a7cb8(uVar3,uRam20114b38 / 1000 - uRam20114b34 / 1000,uRam20114b38 * 0x10624dd3);
  FUN_0c9a7cb8(uVar4,(uRam20114b38 % 1000) / 10,1000,(uRam20114b38 % 1000) * -0x33333333);
  uVar3 = FUN_0c125c38(0x2cbb2fec);
  FUN_0c4cb028(param_2,0,uVar3);
  uVar3 = FUN_0c988474(uVar2);
  FUN_0c9884ec(uVar3,0x2cbb844c);
  func_0x0c4c8628(uVar3,0xa0,0x50);
  FUN_0c988510(uVar3,0x277af7);
  func_0x0c4c9188(uVar3,1,0xaa,0x18c);
  func_0x0c4c83f0(uVar3,&UNK_0c59708d,7,0);
  uVar2 = FUN_0c988474(uVar2);
  FUN_0c9884ec(uVar2,0x2cbb832c);
  func_0x0c4c8628(uVar2,0xa0,0x50);
  FUN_0c988510(uVar2,0x222222);
  func_0x0c4c9188(uVar2,1,6,0x18c);
  func_0x0c4c83f8(uVar2,0x99,0);
  func_0x0c4c91b0(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c596fb5,7,0);
  iVar8 = FUN_0c3fb834();
  if (iVar8 == 0) {
    return;
  }
  func_0x0c4c9188(uVar3,3,0xffffff56,0x18c);
  func_0x0c4c9188(uVar2,3,0xfffffffa,0x18c);
  return;
}


