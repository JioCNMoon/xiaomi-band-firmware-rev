//  @ 0xc2c3e94  (thumb)

void FUN_0c2c3e94(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int in_r12;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  coprocessor_store(0,in_cr2,in_r12 + -0x30);
  coprocessor_function2(0,0,0,in_cr2,in_cr4,in_cr12);
  func_0x0c06b0e8(6,0x2c6d91e6,0x2c6e44b8,0x2c6d98b3);
  if ((iRam200cf900 == 0) || (*(int *)(iRam200cf900 + 0x28) != 0)) {
    uVar2 = 3;
    uVar5 = 0x2c6d98b3;
    uVar4 = 0x2c6e44b8;
    uVar3 = 0x2c6d920d;
  }
  else {
    uVar6 = (uint)*(byte *)(iRam200cf900 + 0x10);
    uVar7 = (uint)*(byte *)(param_1 + 8);
    func_0x0c06b0e8(6,0x2c6d9238,0x2c6da1a8,0x2c6d98b3,uVar7,uVar6);
    if (*(char *)(param_1 + 8) != '\0') {
      FUN_0c2c2e94();
      if (cRam200cfd2c != '\x03') {
        return;
      }
      FUN_0c2c2f40();
      return;
    }
    func_0x0c06b0e8(6,0x2c6d925d,0x2c6e44b8,0x2c6d98b3,uVar7,uVar6);
    cRam200cfd2c = '\x03';
    FUN_0c2c07a8(0,0xffffffff);
    func_0x0c06b0e8(6,0x2c6d9274,0x2c6e44b8,0x2c6d9fa1);
    iVar1 = iRam200cf900;
    if ((iRam200cf900 == 0) || (iVar8 = *(int *)(iRam200cf900 + 0x28), iVar8 != 0)) {
      uVar4 = 0x2c6d9295;
      uVar3 = 0x2c6d920d;
    }
    else {
      FUN_0c2c3dc8();
      FUN_0c2c1c6c(0);
      *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) | 1;
      func_0x0c46e654(*(undefined4 *)(iVar1 + 0x40));
      func_0x0c46e654(*(undefined4 *)(iVar1 + 0x18));
      func_0x0c460084(*(undefined4 *)(iVar1 + 0x18),1);
      uVar2 = uRam200cf8f0;
      uVar3 = (**(code **)(iRam200a1d40 + 0xc))(uRam200cf8f0);
      uVar2 = FUN_0c2a5898(uVar3,uVar2,&UNK_0c3430ad,&UNK_0c3448ed,0,7);
      *(undefined4 *)(iVar1 + 0x28) = uVar2;
      uStack_24 = 5;
      iStack_20 = iVar8;
      iStack_1c = iVar8;
      func_0x0c2e8f48(&uStack_24);
      uVar4 = 0x2c6e44b8;
      uVar3 = 0x2c6d929e;
    }
    uVar5 = 0x2c6d9fa1;
    uVar2 = 6;
  }
  func_0x0c06b0e8(uVar2,uVar3,uVar4,uVar5);
  return;
}


