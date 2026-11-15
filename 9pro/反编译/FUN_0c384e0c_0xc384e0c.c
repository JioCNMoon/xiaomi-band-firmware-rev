//  @ 0xc384e0c  (thumb)

void FUN_0c384e0c(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 auStack_30 [12];
  byte *pbStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_30,param_2,uVar2);
  pbStack_24 = (byte *)0x0;
  pbStack_20 = (byte *)0x0;
  uStack_1c = 0;
  func_0x0c394774(auStack_30,&pbStack_24);
  pbVar1 = pbStack_20;
  pbVar5 = pbStack_24;
  if (pbStack_20 != pbStack_24) {
    if ((int)((uint)*pbStack_24 << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbStack_24 + 8);
    }
    else {
      pbVar3 = pbStack_24 + 1;
    }
    uVar2 = func_0x0c38f1c4(param_1,pbVar3);
    if ((int)pbVar1 - (int)pbVar5 == 0xc) {
      uVar4 = 0x1a;
      *(undefined4 *)(param_1 + 0x88) = uVar2;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      *(undefined4 *)(param_1 + 0x80) = uVar2;
      *(undefined4 *)(param_1 + 0x84) = uVar2;
    }
    else if ((int)pbVar1 - (int)pbVar5 == 0x18) {
      *(undefined4 *)(param_1 + 0x88) = uVar2;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      func_0x0c469070(param_1 + 0x224,0x17,uVar2,0);
      uVar4 = 0x10;
    }
    else {
      uVar4 = 0x17;
      *(undefined4 *)(param_1 + 0x88) = uVar2;
    }
    func_0x0c469070(param_1 + 0x224,uVar4,uVar2,0);
  }
  uVar6 = (int)pbStack_20 - (int)pbStack_24;
  if (0xc < uVar6) {
    if ((int)((uint)pbStack_24[0xc] << 0x1f) < 0) {
      pbVar5 = *(byte **)(pbStack_24 + 0x14);
    }
    else {
      pbVar5 = pbStack_24 + 0xd;
    }
    uVar2 = func_0x0c38f1c4(param_1,pbVar5);
    if (uVar6 == 0x30) {
      *(undefined4 *)(param_1 + 0x84) = uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x80) = uVar2;
      *(undefined4 *)(param_1 + 0x84) = uVar2;
      func_0x0c469070(param_1 + 0x224,0x13,uVar2,0);
    }
    func_0x0c469070(param_1 + 0x224,0x15,uVar2,0);
  }
  if (0x18 < (uint)((int)pbStack_20 - (int)pbStack_24)) {
    if ((int)((uint)pbStack_24[0x18] << 0x1f) < 0) {
      pbVar5 = *(byte **)(pbStack_24 + 0x20);
    }
    else {
      pbVar5 = pbStack_24 + 0x19;
    }
    uVar2 = func_0x0c38f1c4(param_1,pbVar5);
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    func_0x0c469070(param_1 + 0x224,0x10,uVar2,0);
  }
  if (0x24 < (uint)((int)pbStack_20 - (int)pbStack_24)) {
    if ((int)((uint)pbStack_24[0x24] << 0x1f) < 0) {
      pbVar5 = *(byte **)(pbStack_24 + 0x2c);
    }
    else {
      pbVar5 = pbStack_24 + 0x25;
    }
    uVar2 = func_0x0c38f1c4(param_1,pbVar5);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    func_0x0c469070(param_1 + 0x224,0x13,uVar2,0);
  }
  func_0x0c1812d2(&pbStack_24);
  func_0x0c0761d8(auStack_30);
  return;
}


