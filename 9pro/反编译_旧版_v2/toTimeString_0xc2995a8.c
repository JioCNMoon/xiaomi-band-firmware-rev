// toTimeString @ 0xc2995a8  (thumb)

void toTimeString(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (iRam200cec7c == 0) {
    uVar10 = 0x2c6c68d7;
    goto LAB_0c2995bc;
  }
  if (param_1 == 0) {
    uVar10 = 0x2c77eb99;
    goto LAB_0c2995bc;
  }
  func_0x0c06b0e8(6,0x2c6c8ed0,0x2c6c66a1,0x2c6ca262,param_2);
  func_0x0c4349c0(&uStack_50,0,0x28);
  FUN_0c296ee8(&uStack_50,param_2);
  iVar2 = iRam200cec7c;
  *(undefined4 *)(iRam200cec7c + 0x20) = uStack_50;
  *(undefined4 *)(iVar2 + 0x24) = uStack_4c;
  *(undefined4 *)(iVar2 + 0x28) = uStack_48;
  *(int *)(iVar2 + 0x2c) = iStack_44;
  *(undefined4 *)(iVar2 + 0x30) = uStack_40;
  *(undefined4 *)(iVar2 + 0x34) = uStack_3c;
  *(undefined4 *)(iVar2 + 0x38) = uStack_38;
  *(undefined4 *)(iVar2 + 0x3c) = uStack_34;
  *(undefined4 *)(iVar2 + 0x40) = uStack_30;
  *(undefined4 *)(iVar2 + 0x44) = uStack_2c;
  iVar2 = func_0x0c1debbc(param_1);
  if (iVar2 == 0) {
    uVar10 = 0x2c6c85af;
    goto LAB_0c2995bc;
  }
  func_0x0c1e3e08(iVar2,uStack_48);
  func_0x0c2eee14(iVar2,0x200c90a8,0xff,0);
  func_0x0c1bc880(iVar2);
  if (0x10c < (short)((*(short *)(iVar2 + 0x18) + 1) - *(short *)(iVar2 + 0x14))) {
    func_0x0c1b913a(iVar2,0x10c);
    func_0x0c1e44d8(iVar2,3);
  }
  func_0x0c1bafe2(iVar2,2,0x12,0);
  *(int *)(iRam200cec7c + 8) = iVar2;
  iVar3 = func_0x0c1deba0(param_1);
  if (iVar3 == 0) {
    uVar10 = 0x2c6c8ee7;
    goto LAB_0c2995bc;
  }
  func_0x0c1e17d8(iVar3,0x2c6c8ef1);
  func_0x0c1baf58(iVar3,0x20,0x24);
  func_0x0c1bc8b8(iVar3,iVar2,0x11,0xfffffffe,0);
  *(int *)(iRam200cec7c + 0xc) = iVar3;
  func_0x0c06b470(auStack_58);
  iVar4 = func_0x0c0712b4(auStack_58);
  iVar5 = func_0x0c1debbc(param_1);
  if (iVar5 == 0) {
    uVar10 = 0x2c6c68e8;
    goto LAB_0c2995bc;
  }
  sVar1 = func_0x0c41d95c(0x2c648cbf,0);
  sVar1 = sVar1 * 0xf;
  iVar7 = *(int *)(iVar4 + 0x24) / 0x3c;
  if (iVar7 != sVar1) {
    sVar1 = (short)iVar7;
  }
  sVar1 = (short)iStack_44 - sVar1;
  *(short *)(iRam200cec7c + 0x54) = sVar1;
  func_0x0c06b0e8(6,0x2c6c8f1a,0x2c6c66a1,0x2c6ca262,*(undefined4 *)(iVar4 + 0x24),(int)sVar1);
  func_0x0c2eee14(iVar5,0x200c9cac,0xff,0);
  func_0x0c1b913a(iVar5,0x130);
  func_0x0c1c308a(iVar5,2,0);
  *(int *)(iRam200cec7c + 0x10) = iVar5;
  func_0x0c29357c((int)sVar1);
  func_0x0c06b470(&uStack_60);
  uVar8 = iStack_44 * 0x3c;
  bVar11 = CARRY4(uStack_60,uVar8);
  uStack_60 = uStack_60 + uVar8;
  iStack_5c = iStack_5c + ((int)uVar8 >> 0x1f) + (uint)bVar11;
  iVar4 = func_0x0c06e718(&uStack_60);
  *(undefined4 *)(iRam200cec7c + 0x48) = *(undefined4 *)(iVar4 + 0xc);
  iVar4 = func_0x0c44f104(param_1);
  if (iVar4 == 0) {
    uVar10 = 0x2c6c8f32;
    goto LAB_0c2995bc;
  }
  *(int *)(iRam200cec7c + 0x14) = iVar4;
  uVar8 = (uint)bRam200c9008;
  if (((uVar8 == 0) || (uVar8 == 0x24)) || (uVar8 - 0x1b < 3)) {
    func_0x0c3bfb10(iVar4,0x2c68b59f);
    uVar10 = func_0x0c0645e0(0x2c6c85c6);
    uVar6 = func_0x0c0645e0(0x2c6c85d6);
    func_0x0c3bfa3c(iVar4,uVar10,uVar6,0x2c6c85e6);
  }
  else {
    if (uVar8 == 9) {
      uVar10 = 0x2c6c85f0;
LAB_0c299816:
      func_0x0c3bfb10(iVar4,uVar10);
    }
    else if (uVar8 == 0x11) {
      func_0x0c1c30aa(iVar4,0);
      uVar10 = 0x2c68b59f;
      goto LAB_0c299816;
    }
    uVar10 = func_0x0c0645e0(0x2c6c85c6);
    uVar6 = func_0x0c0645e0(0x2c6c85d6);
    func_0x0c3bfa3c(iVar4,uVar10,uVar6,0x2c6c85f6);
    func_0x0c1b913a(iVar4,0x150);
    func_0x0c1c308a(iVar4,2,0);
  }
  func_0x0c1e44d8(iVar4,3);
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iRam200cec7c + 0x2c);
  bVar9 = *(byte *)(iVar4 + 0x58) & 1;
  if ((*(byte *)(iVar4 + 0x58) & 1) == 0) {
    uVar10 = 0x200ceb68;
    bRam200cec9a = bVar9;
  }
  else {
    bVar9 = 0;
    uVar10 = 0x200cdb28;
    bRam200cec9a = 1;
  }
  func_0x0c2eee14(iVar4,uVar10,0xff,bVar9);
  func_0x0c3bfa80(iVar4,&UNK_0c319ab5);
  func_0x0c1c308a(iVar5,2,0);
  func_0x0c1bafe2(iVar4,2,0,0xaa);
  iVar4 = func_0x0c1debbc(param_1);
  iVar5 = func_0x0c2e6c74();
  if (iVar5 != 0) {
    func_0x0c1c30aa(iVar4,0);
  }
  if (iVar4 == 0) {
    uVar10 = 0x2c6c8e98;
  }
  else {
    func_0x0c2eee14(iVar4,0x200c90a8,0x99,0);
    func_0x0c1b913a(iVar4,0x130);
    func_0x0c1c308a(iVar4,2,0);
    *(int *)(iRam200cec7c + 0x18) = iVar4;
    FUN_0c2993d8();
    iVar4 = func_0x0c2930fc(param_1,0x2c6a4ec6,&UNK_0c313629,iRam200cec7c + 0x20);
    if (iVar4 != 0) {
      func_0x0c1c2f3a(iVar4,0xff222222,0);
      *(int *)(iRam200cec7c + 0x1c) = iVar4;
      iVar4 = func_0x0c2e6c74();
      if (iVar4 == 0) {
        return;
      }
      func_0x0c1bafe2(iVar2,2,0xffffffee,0);
      func_0x0c1bc8b8(iVar3,iVar2,0x14,2,0);
      return;
    }
    uVar10 = 0x2c6c8f3c;
  }
LAB_0c2995bc:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca262,uVar10);
  return;
}


