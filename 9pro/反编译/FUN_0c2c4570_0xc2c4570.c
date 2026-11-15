//  @ 0xc2c4570  (thumb)

void FUN_0c2c4570(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_94;
  byte bStack_93;
  undefined *puStack_90;
  undefined *puStack_8c;
  
  func_0x0c06b0e8(6,0x2c6d9482,0x2c6d9476,0x2c6d9f88);
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c071170(0x20);
  if (iVar1 == 0) {
    uVar2 = 0x2c6d6f10;
    goto LAB_0c2c4596;
  }
  func_0x0c1ba740(iVar1,param_1,0x20);
  func_0x0c4349c0(auStack_b4,0,0x9c);
  uStack_b8 = 0x360000;
  uStack_94 = 0x14;
  uStack_ac = 4;
  if (*(char *)(iVar1 + 0x18) == '\0') {
    uStack_ab = 10;
    uStack_a8 = 0x2c6d94a5;
    uStack_a4 = 0x2c689d58;
  }
  else {
    bStack_93 = bStack_93 | 1;
  }
  puStack_90 = &UNK_0c340009;
  puStack_8c = &UNK_0c33c2d1;
  bStack_93 = bStack_93 | 0x80;
  iStack_b0 = iVar1;
  func_0x0c3e39b4(&uStack_b8);
  switch(*(undefined1 *)(iVar1 + 8)) {
  case 1:
    uVar2 = 0x2c6d94c5;
    uRam200cfea0 = 0x2c6e0a4e;
    break;
  case 2:
    uVar2 = 0x2c6d8341;
    uRam200cfea0 = 0x2c6e0b61;
    break;
  default:
    goto LAB_0c2c4628;
  case 4:
    uRam200cfea0 = 0x2c6e0c29;
    uRam200cfea4 = func_0x0c0645e0(0x2c6d836e);
    uVar2 = 0x2c6d8358;
    goto code_r0x0c2c4622;
  case 8:
    uVar2 = 0x2c6d834c;
    uRam200cfea0 = 0x2c6547ab;
  }
  uRam200cfea4 = func_0x0c0645e0(uVar2);
  uVar2 = 0x2c6d835d;
code_r0x0c2c4622:
  uRam200cfe9c = func_0x0c0645e0(uVar2);
LAB_0c2c4628:
  iVar1 = func_0x0c071170(0x20);
  if (iVar1 != 0) {
    uRam200cfee8 = 0x200cfe90;
    func_0x0c1ba740(iVar1,param_1,0x20);
    uRam200cfe90 = (uint)uRam200cfe7a;
    uRam200cfe7a = uRam200cfe7a + 1;
    uRam200cfeb0 = 0x2c6d94f8;
    uRam200cfe94 = 0x1b;
    uRam200cfeac = 0x2c6d951e;
    puRam200cfec8 = &UNK_0c33f815;
    puRam200cfed8 = &UNK_0c33ff61;
    puRam200cfedc = &UNK_0c33f841;
    iRam200cfee4 = iVar1;
    func_0x0c46d8b0(uRam200cfe90,0x1b,uRam200cfe98);
    func_0x0c471f28(0x200cfe90);
    return;
  }
  uVar2 = 0x2c6d94d0;
LAB_0c2c4596:
  func_0x0c06b0e8(3,uVar2,0x2c6d9476,0x2c6d9f88);
  return;
}


