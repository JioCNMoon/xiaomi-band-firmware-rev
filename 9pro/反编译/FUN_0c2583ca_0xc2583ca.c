//  @ 0xc2583ca  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c2583ca(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c258170(1);
  func_0x0c1c2f4a(uRam200cd128,0xff,0);
  if (iRam200cd13c != 0) {
    func_0x0c1c2784();
    iRam200cd13c = 0;
  }
  func_0x0c1c2cf2(uRam200cd128);
  uVar2 = uRam200cd134;
  uRam200cd124 = 0;
  uVar1 = func_0x0c0645e0(0x2c6adf11);
  iRam200cd13c = func_0x0c1f5500(uVar2,uVar1,1,&UNK_0c2d91e1);
  func_0x0c1be9ee(uRam200cd128,0);
  func_0x0c1c2efa(uRam200cd128,0x14,0);
  uVar2 = uRam200cd128;
  uVar1 = func_0x0c0645e0(0x2c6ae1c1);
  uVar2 = FUN_0c2513ac(uVar2,0,uVar1);
  func_0x0c1bafe2(uVar2,2,0,0x44);
  uVar1 = FUN_0c2513ac(uRam200cd128,1,uRam200ca754);
  func_0x0c1bc8b8(uVar1,uVar2,0xe,0);
  uVar2 = uRam200cd128;
  uVar3 = func_0x0c0645e0(0x2c6ae1d4);
  uVar2 = FUN_0c2513ac(uVar2,0,uVar3);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  uVar1 = func_0x0c1deba0(uRam200cd128);
  func_0x0c1e17d8(uVar1,0x2c6ae1e3);
  func_0x0c1bc8b8(uVar1,uVar2,0xe,0);
  uVar2 = uRam200cd128;
  uVar3 = func_0x0c0645e0(0x2c6ae22f);
  uVar3 = FUN_0c2513ac(uVar2,0,uVar3);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0);
  uVar2 = uRam200cd128;
  uVar1 = func_0x0c0645e0(0x2c6ae244);
  uVar2 = FUN_0c2513ac(uVar2,1,uVar1);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0);
  uVar1 = FUN_0c2513ac(uRam200cd128,0,0x2c6ae257);
  func_0x0c1bc8b8(uVar1,uVar2,0xe,0);
  uVar3 = FUN_0c2513ac(uRam200cd128,1,0x2c6ae260);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0);
  uVar2 = uRam200cd128;
  uVar1 = func_0x0c0645e0(0x2c6ae26d);
  uVar1 = FUN_0c2513ac(uVar2,0,uVar1);
  func_0x0c2eee14(uVar1,0x200ca520,0x99,0);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bc8b8(uVar1,uVar3,0xd,0);
  uVar2 = uRam200cd128;
  uVar3 = func_0x0c0645e0(0x2c6ae280);
  uVar2 = FUN_0c2513ac(uVar2,0,uVar3);
  func_0x0c2eee14(uVar2,0x200ca520,0x99,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bc8b8(uVar2,uVar1,0xd,0);
  FUN_0c25813c(uRam200cd134);
  return;
}


