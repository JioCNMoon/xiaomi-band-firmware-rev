//  @ 0xc2b0860  (thumb)

void FUN_0c2b0860(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  func_0x0c1c2cf2(*puRam200ba298);
  puVar2 = puRam200ba298;
  puRam200ba298[9] = 0;
  puVar2[10] = 0;
  puVar2[7] = 0;
  uRam200cf33f = 0;
  __cv__();
  func_0x0c3ce970(uRam200ba46c);
  func_0x0c3dcaec(0x2c6d29e7);
  if ((iRam200cf438 == 0) || (cRam200cf441 != '\0')) {
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_54 = 5;
    func_0x0c3ddc68(&uStack_54);
    func_0x0c06b0e8(6,0x2c6d40f5,0x2c6d2b51,0x2c6d5026);
    if (cRam200cf441 == '\n') {
      uVar3 = 0x2c6d315b;
    }
    else {
      switch(cRam200cf441) {
      case '\x05':
      case '\b':
        uVar3 = 0x2c6d3183;
        break;
      case '\x06':
      case '\t':
        uVar3 = 0x2c6d316c;
        break;
      default:
        uVar3 = 0x2c6d3193;
        break;
      case '\v':
      case '\f':
        uVar3 = 0x2c6d410c;
      }
    }
    uVar3 = func_0x0c0645e0(uVar3);
    uVar8 = puRam200ba298[3];
    uVar9 = *puRam200ba298;
    uVar4 = func_0x0c0645e0(0x2c6d31a7);
    uVar5 = func_0x0c0645e0(0x2c6d31b6);
    puVar2 = puRam200ba298;
    iVar6 = func_0x0c1f1d6c(uVar9,uVar8);
    func_0x0c4349c0(auStack_40,0);
    puStack_48 = &UNK_0c32f9ad;
    uStack_44 = uVar4;
    uStack_38 = func_0x0c1c13ec();
    puStack_34 = &UNK_0c32b1d9;
    uStack_30 = uVar5;
    uStack_24 = func_0x0c1c13ec();
    func_0x0c1f4f60(iVar6,1,0x2c6d0179,uVar3,0,&puStack_48,2);
    func_0x0c1f0074(iVar6,0,0);
    func_0x0c1bbaba(*(undefined4 *)(iVar6 + 0x38),0x10);
    func_0x0c1bafe2(*(undefined4 *)(iVar6 + 0x38),2,0,0xe);
    func_0x0c1bafe2(*(undefined4 *)(iVar6 + 0x3c),2,0,0xfffffffc);
    uVar4 = *(undefined4 *)(iVar6 + 0x44);
    uVar3 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar4,uVar3,0);
    func_0x0c1bc880(*(undefined4 *)(iVar6 + 0x44));
    iVar7 = *(int *)(iVar6 + 0x44);
    sVar1 = (*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16);
    if (sVar1 < 0x55) {
      func_0x0c1bc8b8(iVar7,*(undefined4 *)(iVar6 + 0x3c),0xe,0,0);
    }
    else {
      func_0x0c1bafe2(*(undefined4 *)(iVar6 + 0x38),2,0,0);
      func_0x0c1bafe2(*(undefined4 *)(iVar6 + 0x3c),2,0,0);
      if (0x7e < sVar1) {
        uVar4 = *(undefined4 *)(iVar6 + 0x44);
        uVar3 = func_0x0c2f3b20(0x200c9098);
        func_0x0c1c305a(uVar4,uVar3,0);
      }
      func_0x0c1bafe2(*(undefined4 *)(iVar6 + 0x44),2,0,0xb2);
    }
    func_0x0c1baf58(*(undefined4 *)(iVar6 + 0x54),0x144,0x50);
    func_0x0c1c2f4a(*(undefined4 *)(iVar6 + 0x54),0xff,0);
    func_0x0c1c2f3a(*(undefined4 *)(iVar6 + 0x54),0xff222222,0);
    func_0x0c1baf58(*(undefined4 *)(iVar6 + 0x58),0x144,0x50);
    func_0x0c1c2f4a(*(undefined4 *)(iVar6 + 0x58),0xff,0);
    func_0x0c1c2f3a(*(undefined4 *)(iVar6 + 0x58),0xff222222,0);
    func_0x0c1bafe2(*(undefined4 *)(iVar6 + 0x54),5,0,0xffffffa8);
    func_0x0c1bc8b8(*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x54),0xe,0,4);
    puVar2[2] = iVar6;
    FUN_0c2af71c(2,0);
  }
  else {
    FUN_0c2af770();
  }
  return;
}


