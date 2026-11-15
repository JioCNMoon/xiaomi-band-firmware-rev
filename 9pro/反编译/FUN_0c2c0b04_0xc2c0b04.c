//  @ 0xc2c0b04  (thumb)

void FUN_0c2c0b04(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint auStack_b8 [3];
  int iStack_ac;
  uint uStack_a8;
  undefined1 auStack_a4 [60];
  uint uStack_68;
  undefined1 auStack_64 [64];
  
  uVar5 = (uint)bRam200cf99d;
  func_0x0c06b0e8(6,0x2c6d8648,0x2c6e44b8,0x2c6d976a,uVar5);
  if (bRam200cf99d == 0) {
    func_0x0c06b0e8(3,0x2c6d8661,0x2c6e44b8,0x2c6d976a,uVar5);
  }
  else if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c1f1f04(*(int *)(param_1 + 0x14),0,0x2c7af0ac);
    uVar6 = *(undefined4 *)(param_1 + 0x14);
    uVar3 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,bRam200cf99d);
    func_0x0c1f1f04(uVar6,1,0x2c64bb12,uVar3);
    uVar3 = func_0x0c1f0258(*(undefined4 *)(param_1 + 0x14),1);
    func_0x0c1baf34(*(undefined4 *)(param_1 + 0x14),0);
    func_0x0c1bc8b8(*(undefined4 *)(param_1 + 0x18),uVar3);
  }
  func_0x0c06b470(auStack_b8 + 2);
  auStack_b8[0] = uRam200cf98e;
  auStack_b8[1] = 0;
  iVar1 = func_0x0c0712b4(auStack_b8);
  uVar5 = auStack_b8[2];
  uVar7 = auStack_b8[0];
  func_0x0c06b0e8(6,0x2c6d867c,0x2c6e44b8,0x2c6d976a,auStack_b8[2],auStack_b8[0]);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6d8691,0x2c6e44b8,0x2c6d976a,uVar5,uVar7);
    return;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x24);
  if (uVar5 == 0) {
    func_0x0c1c303a(iVar2,0xffffffff,0);
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x1c),0xff999999,0);
    uVar7 = auStack_b8[2] - uRam200cf98e;
    iVar2 = iStack_ac - (uint)(auStack_b8[2] < uRam200cf98e);
    if (iVar2 < (int)(uint)(uVar7 < 0x3c)) {
      uVar6 = *(undefined4 *)(param_1 + 0x1c);
      uVar3 = func_0x0c0645fa(0x2c6d86d0,0x2c6d86b8,bRam200cf99d);
      func_0x0c1e4450(uVar6,uVar3,bRam200cf99d);
      return;
    }
    uStack_68 = uVar5;
    if (iVar2 < (int)(uint)(uVar7 < 0xe10)) {
      func_0x0c4349c0(auStack_64,0,0x3c);
      uStack_a8 = uVar5;
      func_0x0c4349c0(auStack_a4,0,0x3c);
      uVar3 = func_0x0c486984(uVar7,iVar2,0x3c,0);
      uVar6 = func_0x0c0645fa(0x2c6b63d1,0x2c6b63e6,bRam200cf99d);
      func_0x0c068350(&uStack_68,0x3f,uVar6,bRam200cf99d);
      uVar6 = func_0x0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar3);
      func_0x0c068350(&uStack_a8,0x3f,uVar6,uVar3);
      if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
        uVar3 = 0x2c6d86e7;
      }
      else {
        uVar3 = 0x2c67dd74;
      }
      func_0x0c1e4450(*(undefined4 *)(param_1 + 0x1c),uVar3,&uStack_68,&uStack_a8);
      return;
    }
    func_0x0c4349c0(auStack_64,0,0x3c);
    uVar3 = func_0x0c0645e0(0x2c6d5b6e);
    func_0x0c068350(&uStack_68,0x40,uVar3,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    puVar4 = &uStack_68;
  }
  else {
    func_0x0c1c303a(iVar2,0xffff2750,0);
    func_0x0c1c304a(*(undefined4 *)(param_1 + 0x1c),0xff,0);
    puVar4 = *(uint **)(param_1 + 0x20);
  }
  func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x1c),puVar4);
  return;
}


