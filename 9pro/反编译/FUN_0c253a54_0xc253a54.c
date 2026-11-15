//  @ 0xc253a54  (thumb)

void FUN_0c253a54(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_3c [24];
  
  func_0x0c258170(1);
  func_0x0c1c2f4a(uRam200cd128,0xff,0);
  if (iRam200cd13c != 0) {
    func_0x0c1c2784();
    iRam200cd13c = 0;
  }
  func_0x0c1c2cf2(uRam200cd128);
  uRam200cd124 = 0;
  func_0x0c1bba44(uRam200cd128,0x10);
  uVar3 = uRam200cd134;
  uVar1 = func_0x0c0645e0(0x2c6ab504);
  iRam200cd13c = func_0x0c1f5500(uVar3,uVar1,1,&UNK_0c2d037f,0);
  func_0x0c1be9ee(uRam200cd128,0);
  uVar3 = uRam200cd128;
  uVar1 = func_0x0c0645e0(0x2c6ae092);
  uVar1 = FUN_0c2513ac(uVar3,0,uVar1);
  func_0x0c1bafe2(uVar1,2,0,0x44);
  func_0x0c06b0e8(6,0x2c6aec2d,0x2c6655dc,0x2c6af905,0x200ca730);
  uVar3 = uRam200cd128;
  uVar2 = func_0x0c0645e0(0x2c6ae0a7);
  uVar2 = FUN_0c2513ac(uVar3,1,uVar2);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0,5);
  uVar3 = uRam200cd128;
  uVar1 = func_0x0c0645e0(0x2c6ae0b7);
  uVar3 = FUN_0c2513ac(uVar3,0,uVar1);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0xf);
  uVar1 = FUN_0c2513ac(uRam200cd128,1,uRam200ca754);
  func_0x0c1bc8b8(uVar1,uVar3,0xe,0,5);
  uVar3 = uRam200cd128;
  uVar2 = func_0x0c0645e0(0x2c6ae0cc);
  uVar3 = FUN_0c2513ac(uVar3,0,uVar2);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0,0xf);
  func_0x0c4349f0(auStack_3c,0x200ca690,0x14);
  func_0x0c06b0e8(6,0x2c6aec40,0x2c6655dc,0x2c6af905,auStack_3c);
  uVar1 = FUN_0c2513ac(uRam200cd128,1,auStack_3c);
  func_0x0c1bc8b8(uVar1,uVar3,0xe,0,5);
  uVar3 = uRam200cd128;
  uVar2 = func_0x0c0645e0(0x2c6ae0d9);
  uVar3 = FUN_0c2513ac(uVar3,0,uVar2);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0,0xf);
  uVar1 = FUN_0c2513ac(uRam200cd128,1,0x200ca710);
  func_0x0c1bc8b8(uVar1,uVar3,0xe,0,5);
  uVar3 = uRam200cd128;
  uVar2 = func_0x0c0645e0(0x2c6ae0ee);
  uVar3 = FUN_0c2513ac(uVar3,0,uVar2);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0,0xf);
  uVar1 = FUN_0c2513ac(uRam200cd128,1,0x200ca6d0);
  func_0x0c1bc8b8(uVar1,uVar3,0xe,0,5);
  uVar3 = uRam200cd128;
  uVar2 = func_0x0c0645e0(0x2c6ae0fe);
  uVar3 = FUN_0c2513ac(uVar3,0,uVar2);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0,0xf);
  uVar1 = FUN_0c2513ac(uRam200cd128,1,0x200ca670);
  func_0x0c1bc8b8(uVar1,uVar3,0xe,0,5);
  uVar3 = uRam200cd128;
  uVar2 = func_0x0c0645e0(0x2c6adf11);
  iVar4 = func_0x0c2580d0(uVar3,uVar2);
  func_0x0c1bc8b8(iVar4,uVar1,0xe,0,0xf);
  func_0x0c1c1158(iVar4,&UNK_0c2d038d,7,0);
  func_0x0c1c2efa(uRam200cd128,0x20,0);
  iVar5 = func_0x0c2e6c74();
  if (iVar5 != 0) {
    func_0x0c1b916c(*(undefined4 *)(iVar4 + 0x50),0x34);
  }
  func_0x0c25813c(uRam200cd134);
  return;
}


