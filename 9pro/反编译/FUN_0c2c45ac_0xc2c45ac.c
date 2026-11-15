//  @ 0xc2c45ac  (thumb)

void FUN_0c2c45ac(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4349c0(unaff_r7 + 1,0);
  *unaff_r7 = 0x360000;
  *(undefined1 *)(unaff_r7 + 9) = 0x14;
  *(undefined1 *)(unaff_r7 + 3) = 4;
  if (*(char *)(unaff_r4 + 0x18) == '\0') {
    *(undefined1 *)((int)unaff_r7 + 0xd) = 10;
    unaff_r7[4] = 0x2c6d94a5;
    unaff_r7[5] = 0x2c689d58;
  }
  else {
    *(byte *)((int)unaff_r7 + 0x25) = *(byte *)((int)unaff_r7 + 0x25) | 1;
  }
  unaff_r7[10] = &UNK_0c340009;
  unaff_r7[2] = unaff_r4;
  unaff_r7[0xb] = &UNK_0c33c2d1;
  *(byte *)((int)unaff_r7 + 0x25) = *(byte *)((int)unaff_r7 + 0x25) | 0x80;
  func_0x0c3e39b4();
  switch(*(undefined1 *)(unaff_r4 + 8)) {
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
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6d94d0,0x2c6d9476,0x2c6d9f88);
  }
  else {
    uRam200cfee8 = 0x200cfe90;
    func_0x0c1ba740();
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
  }
  return;
}


