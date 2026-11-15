// decoder_open @ 0xc372554  (thumb)

void decoder_open(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_r12;
  undefined8 uVar8;
  undefined4 uStack_54;
  undefined1 auStack_50 [12];
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [8];
  int iStack_2c;
  
  if (param_3 == (int *)0x0) {
    func_0x0c35e5e0(3,0x2c73ffa5,0x2c73ff99,0x210,param_2);
    return;
  }
  iVar6 = *(int *)(param_1 + 4);
  if (*(char *)(iVar6 + 1) == '\0') {
    iVar1 = (**(code **)(*param_3 + 0x34))(param_3);
    if (iVar1 == 0) {
      uVar2 = 0x2c62996e;
    }
    else {
      uVar2 = (**(code **)(*param_3 + 0x34))(param_3);
    }
    uStack_44 = param_2;
    uVar3 = func_0x0c434888(uVar2);
    func_0x0c0781a8(auStack_40,uVar2,uVar3);
    uVar4 = *(uint *)(iVar6 + 0x138);
    if (uVar4 < *(uint *)(iVar6 + 0x13c)) {
      if (uVar4 != 0) {
        func_0x0c469680(uVar4,&uStack_44);
      }
      *(uint *)(iVar6 + 0x138) = uVar4 + 0x10;
    }
    else {
      iVar7 = *(int *)(iVar6 + 0x134);
      iVar1 = (int)(uVar4 - iVar7) >> 4;
      uVar4 = iVar1 + 1;
      if (0xfffffff < uVar4) goto LAB_0c37260c;
      uVar5 = *(uint *)(iVar6 + 0x13c) - iVar7;
      if (uVar5 < 0x7fffffe1) {
        uVar5 = ((int)uVar5 >> 4) << 1;
        if (uVar5 < uVar4) {
          uVar5 = uVar4;
        }
      }
      else {
        uVar5 = 0xfffffff;
      }
      func_0x0c470fee(auStack_34,uVar5,iVar1,iVar6 + 0x13c);
      if (iStack_2c != 0) {
        func_0x0c469680(iStack_2c,&uStack_44);
      }
      iStack_2c = iStack_2c + 0x10;
      FUN_0c36da7c(iVar6 + 0x134,auStack_34);
      func_0x0c4696a2(auStack_34);
    }
    func_0x0c0761d8(auStack_40);
    FUN_0c372468(*(int *)(param_1 + 4) + 0x48);
  }
  else {
    iVar6 = iVar6 + 0x11c;
    func_0x0c078bfa(iVar6);
    iVar7 = *(int *)(param_1 + 4);
    iVar1 = (**(code **)(*param_3 + 0x34))(param_3);
    if (iVar1 == 0) {
      uVar2 = 0x2c62996e;
    }
    else {
      uVar2 = (**(code **)(*param_3 + 0x34))(param_3);
    }
    uStack_54 = param_2;
    uVar3 = func_0x0c434888(uVar2);
    func_0x0c0781a8(auStack_50,uVar2,uVar3);
    uVar4 = *(uint *)(iVar7 + 0x138);
    if (uVar4 < *(uint *)(iVar7 + 0x13c)) {
      if (uVar4 != 0) {
        func_0x0c469680(uVar4,&uStack_54);
      }
      *(uint *)(iVar7 + 0x138) = uVar4 + 0x10;
    }
    else {
      in_r12 = *(int *)(iVar7 + 0x134);
      uVar4 = ((int)(uVar4 - in_r12) >> 4) + 1;
      uVar8 = CONCAT44(*(uint *)(iVar7 + 0x13c),uVar4);
      if (0xfffffff < uVar4) {
LAB_0c37260c:
        uVar8 = func_0x0c064b80();
      }
      uVar4 = (int)((ulonglong)uVar8 >> 0x20) - in_r12;
      if (uVar4 < 0x7fffffe1) {
        uVar4 = ((int)uVar4 >> 4) << 1;
        if (uVar4 < (uint)uVar8) {
          uVar4 = (uint)uVar8;
        }
      }
      else {
        uVar4 = 0xfffffff;
      }
      func_0x0c470fee(auStack_34,uVar4);
      if (iStack_2c != 0) {
        func_0x0c469680(iStack_2c,&uStack_54);
      }
      iStack_2c = iStack_2c + 0x10;
      FUN_0c36da7c(iVar7 + 0x134,auStack_34);
      func_0x0c4696a2(auStack_34);
    }
    func_0x0c0761d8(auStack_50);
    func_0x0c09ba60(*(int *)(param_1 + 4) + 0x48);
    func_0x0c03cc28(iVar6);
  }
  return;
}


