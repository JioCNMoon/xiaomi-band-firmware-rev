//  @ 0xc384d68  (thumb)

void FUN_0c384d68(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 auStack_28 [12];
  byte *pbStack_1c;
  byte *pbStack_18;
  undefined4 uStack_14;
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_28,param_2,uVar1);
  pbStack_1c = (byte *)0x0;
  pbStack_18 = (byte *)0x0;
  uStack_14 = 0;
  func_0x0c394774(auStack_28,&pbStack_1c);
  if (pbStack_18 != pbStack_1c) {
    if ((int)((uint)*pbStack_1c << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbStack_1c + 8);
    }
    else {
      pbVar3 = pbStack_1c + 1;
    }
    uVar1 = func_0x0c38f1c4(param_1,pbVar3);
    *(undefined4 *)(param_1 + 0x84) = uVar1;
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(param_1 + 0x8c) = uVar1;
    *(undefined4 *)(param_1 + 0x80) = uVar1;
    func_0x0c469070(param_1 + 0x224,0xe,uVar1,0);
  }
  if (0x18 < (uint)((int)pbStack_18 - (int)pbStack_1c)) {
    if ((int)((uint)pbStack_1c[0x18] << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbStack_1c + 0x20);
    }
    else {
      pbVar3 = pbStack_1c + 0x19;
    }
    uVar2 = func_0x0c3b4d30(pbVar3);
    func_0x0c1c2f9a(*(undefined4 *)(param_1 + 0x14),uVar2,0);
    func_0x0c44f0f4(*(undefined4 *)(param_1 + 0x14),uVar2 >> 0x18);
  }
  func_0x0c1812d2(&pbStack_1c);
  func_0x0c0761d8(auStack_28);
  return;
}


