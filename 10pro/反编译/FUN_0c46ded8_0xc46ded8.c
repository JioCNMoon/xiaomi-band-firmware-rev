// FUN_0c46ded8 @ 0xc46ded8  (thumb)

undefined4 FUN_0c46ded8(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [16];
  
  uVar2 = func_0x0c4c8ba0(param_1,0);
  func_0x0c4c7eb8();
  func_0x0c4c87f0(uVar2,0);
  func_0x0c4c8770(uVar2,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c93c0(uVar2,0x14,0);
  func_0x0c4c83f8(uVar2,0xff,0);
  uStack_64 = CONCAT13(uStack_64._3_1_,0x220000);
  uStack_64 = CONCAT22(uStack_64._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,uStack_64,0);
  func_0x0c4c8628(uVar2,0x140,0x200007d1);
  func_0x0c4c8500(uVar2,0x24,0);
  func_0x0c4c91b0(uVar2,4);
  uVar3 = FUN_0c988bb4(uVar2);
  FUN_0c462f94(uVar3,*(undefined4 *)(param_2 + 0x20));
  func_0x0c4c9188(uVar3,1,0x10);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c9490(uVar3,*(undefined4 *)(param_2 + 0xc));
  func_0x0c4c9188(uVar3,1,0x48,0x13);
  func_0x0c4c8628(uVar3,0xe8,0x2a);
  func_0x0c4c8bf8(uVar3,1);
  uStack_60 = CONCAT13(uStack_60._3_1_,0x990000);
  uStack_60 = CONCAT22(uStack_60._2_2_,0x9999);
  func_0x0c4c8a70(uVar3,uStack_60,0);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  if (*(int *)(param_2 + 0x10) == 0) {
    func_0x0c4c8960(uVar3,1);
  }
  else {
    func_0x0c4c7e08(0);
    func_0x0c4c9188(uVar3,1,0x10,0x47);
    func_0x0c4c8628(uVar3,0x120,0x2a);
    func_0x0c4c8bf8(uVar3,1);
    FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
    func_0x0c4c9490(uVar3,*(undefined4 *)(param_2 + 0x10));
    uVar1 = auStack_58[0]._3_1_;
    auStack_58[0] = CONCAT13(auStack_58[0]._3_1_,0xffffff);
    if (-1 < *(char *)(param_2 + 7)) {
      uVar6 = *(int *)(param_2 + 4) << 1 | (uint)(*(byte *)(param_2 + 3) >> 7);
      if (uVar6 == 3) {
        auStack_58[0] = CONCAT13(uVar1,(int3)*(undefined4 *)(param_2 + 0x34));
      }
      else if ((uVar6 == 0xe) || (uVar6 == 5)) {
        auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,0x2750);
      }
      else if (uVar6 == 0x36) {
        auStack_58[0] = CONCAT13(uVar1,0x30d9c4);
      }
      else if (uVar6 == 0x1b) {
        auStack_58[0] = CONCAT13(uVar1,0x277af7);
      }
      else if (uVar6 == 0x1f) {
        auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,0x4074);
      }
    }
    func_0x0c4c8a70(uVar3,auStack_58[0],0);
    func_0x0c4c7e08(1);
  }
  uVar4 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar4,0x120);
  if (*(int *)(param_2 + 0x10) == 0) {
    func_0x0c4c9188(uVar4,1,0x10,0x47);
  }
  else {
    func_0x0c4c8ef0(uVar4,uVar3,0xd,0,4);
  }
  func_0x0c4c8bf8(uVar4,1);
  uVar3 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar4,uVar3,0);
  iVar7 = *(int *)(param_2 + 0x30);
  if (iVar7 == 0) {
    iVar7 = FUN_0c46c214(0x120,0x2010ce74,*(undefined4 *)(param_2 + 0x14));
    *(int *)(param_2 + 0x30) = iVar7;
  }
  iVar5 = Keyboard(0x2010ce74);
  if (*(int *)(iVar5 + 0xc) < iVar7) {
    iVar7 = Keyboard(0x2010ce74);
    func_0x0c4c80e8(uVar4,*(int *)(iVar7 + 0xc) << 1);
  }
  else {
    iVar7 = Keyboard(0x2010ce74);
    func_0x0c4c80e8(uVar4,*(undefined4 *)(iVar7 + 0xc));
  }
  func_0x0c4c9490(uVar4,*(undefined4 *)(param_2 + 0x14));
  uVar3 = func_0x0c4c8f30(uVar2);
  FUN_0c465344(*(undefined4 *)(param_2 + 0x2c),0,auStack_58,0x40);
  func_0x0c4c9490(uVar3,auStack_58);
  func_0x0c4c8ef0(uVar3,uVar4,0xd,0,6);
  FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
  uStack_5c = CONCAT13(uStack_5c._3_1_,0x990000);
  uStack_5c = CONCAT22(uStack_5c._2_2_,0x9999);
  func_0x0c4c8a70(uVar3,uStack_5c,0);
  return uVar2;
}


