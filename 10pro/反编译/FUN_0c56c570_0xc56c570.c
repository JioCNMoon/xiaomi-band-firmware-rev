// FUN_0c56c570 @ 0xc56c570  (thumb)

void FUN_0c56c570(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  short asStack_88 [2];
  byte bStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  if (*(int *)(iRam2011d110 + 0xc) != 0) {
    FUN_0c9908dc();
    func_0x0c4c8de8(*(undefined4 *)(iRam2011d110 + 0xc));
    *(undefined4 *)(iRam2011d110 + 0xc) = 0;
  }
  cVar2 = FUN_0c56b16c();
  iVar4 = iRam2011d110;
  uVar3 = FUN_0c56b5ac(cVar2);
  *(undefined4 *)(iVar4 + 0x2c) = uVar3;
  func_0x0c4c9188(*(undefined4 *)(iRam2011d110 + 0x2c),2,0,0x56);
  iVar4 = FUN_0c3fb858();
  uVar5 = iVar4 - 2U & 0xff;
  if ((uVar5 < 0x1b) && ((int)((0x4020447U >> uVar5) << 0x1f) < 0)) {
    func_0x0c4c9188(*(undefined4 *)(iRam2011d110 + 0x2c),2,0,0x28);
  }
  FUN_0c56b130(asStack_88,cVar2);
  FUN_0c9907b8(*(undefined4 *)(iRam2011d110 + 0x2c),(ushort)bStack_84 * asStack_88[0] + -1);
  FUN_0c99078c(*(undefined4 *)(iRam2011d110 + 0x2c),&UNK_0c62b469,0);
  FUN_0c9907e4(*(undefined4 *)(iRam2011d110 + 0x2c));
  uVar3 = *(undefined4 *)(iRam2011d110 + 0x2c);
  func_0x0c4c8e30(uVar3,0);
  func_0x0c4c88c8(uVar3,&UNK_0c62b809);
  func_0x0c4c8930(&uStack_80);
  uStack_5c = 0;
  uStack_58 = 0x80000000;
  uStack_54 = 0xff;
  uStack_50 = 2000;
  puStack_7c = &UNK_0c62b809;
  uStack_60 = 0x1c059859;
  uStack_80 = uVar3;
  func_0x0c4c7ce0(&uStack_80);
  FUN_0c4072b0(0x17);
  if (iRam200dad00 < 0) {
    FUN_0c130d20(6,0x2cbda228,0x2cbda5b4,0x2cd37be8);
  }
  iVar4 = iRam2011d110;
  uVar3 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d110 + 0x30));
  iVar1 = iRam2011d110;
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x18),0x130);
  uVar6 = *(undefined4 *)(iRam2011d110 + 0x18);
  uVar3 = FUN_0c125c38(0x2cbda594);
  func_0x0c4c9490(uVar6,uVar3);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d110 + 0x18),2,0);
  uVar6 = *(undefined4 *)(iRam2011d110 + 0x18);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar6,uVar3,0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d110 + 0x18),5,0,0xffffffdc);
  uVar3 = *(undefined4 *)(iRam2011d110 + 0x18);
  func_0x0c4c8e30(uVar3,0);
  func_0x0c4c88c8(uVar3,&UNK_0c62b809);
  func_0x0c4c8930(&uStack_80);
  uStack_5c = 0;
  uStack_58 = 0x80000000;
  uStack_54 = 0xff;
  uStack_50 = 2000;
  puStack_7c = &UNK_0c62b809;
  uStack_60 = 0x1c059859;
  uStack_80 = uVar3;
  func_0x0c4c7ce0(&uStack_80);
  iVar4 = iRam2011d110;
  if (cVar2 != '\x03') {
    return;
  }
  uVar3 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d110 + 0x30));
  iVar1 = iRam2011d110;
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x1c),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(iRam2011d110 + 0x1c),0);
  uVar6 = *(undefined4 *)(iRam2011d110 + 0x1c);
  uVar3 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar6,uVar3,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2011d110 + 0x1c),0x999999,0);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d110 + 0x1c),2,0);
  uVar6 = *(undefined4 *)(iRam2011d110 + 0x1c);
  uVar3 = FUN_0c125c38(0x2cbda5a4);
  func_0x0c4c9490(uVar6,uVar3);
  uVar6 = *(undefined4 *)(iRam2011d110 + 0x1c);
  uVar3 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar6,uVar3,0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d110 + 0x1c),5,0,0xffffffdc);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d110 + 0x18),*(undefined4 *)(iRam2011d110 + 0x1c),0xb,0,
                  0xfffffffc);
  FUN_0c56bb34();
  uVar3 = *(undefined4 *)(iRam2011d110 + 0x1c);
  func_0x0c4c8e30(uVar3,0,0);
  func_0x0c4c88c8(uVar3,&UNK_0c62b809);
  func_0x0c4c8930(&uStack_80);
  uStack_54 = 0xff;
  uStack_50 = 2000;
  uStack_5c = 0;
  uStack_58 = 0x80000000;
  puStack_7c = &UNK_0c62b809;
  uStack_60 = 0x1c059859;
  uStack_80 = uVar3;
  func_0x0c4c7ce0(&uStack_80);
  return;
}


