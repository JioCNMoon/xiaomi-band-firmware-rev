//  @ 0xc2bad58  (thumb)

void FUN_0c2bad58(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  int unaff_r9;
  
  func_0x0c1bafe2();
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x3c));
  uVar4 = *(undefined4 *)(unaff_r4 + 0x44);
  uVar2 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar4,uVar2);
  func_0x0c1bc880(*(undefined4 *)(unaff_r4 + 0x44));
  iVar3 = *(int *)(unaff_r4 + 0x44);
  sVar1 = (*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16);
  if (sVar1 < 0x55) {
    func_0x0c1bc8b8(iVar3,*(undefined4 *)(unaff_r4 + 0x3c),0xe);
  }
  else {
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x38));
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x3c));
    if (0x7e < sVar1) {
      uVar4 = *(undefined4 *)(unaff_r4 + 0x44);
      uVar2 = func_0x0c2f3b20(0x200c9c9c);
      func_0x0c1c305a(uVar4,uVar2);
    }
    func_0x0c1bc880(*(undefined4 *)(unaff_r4 + 0x44));
    iVar3 = *(int *)(unaff_r4 + 0x44);
    if (0x7e < (short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16))) {
      uVar2 = func_0x0c2f3b20(0x200c9098);
      func_0x0c1c305a(iVar3,uVar2,0);
    }
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x44),2,0,0xb6);
  }
  func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x54),0x144,0x50);
  func_0x0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x54),0xff,0);
  func_0x0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x54),0xff222222,0);
  func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x58),0x144,0x50);
  func_0x0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x58),0xff,0);
  func_0x0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x58),0xff222222,0);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x54),5,0,0xffffffa8);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x54),0xe,0);
  *(int *)(unaff_r9 + 0x3c) = unaff_r4;
  func_0x0c22fcb0(0);
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined1 *)(unaff_r7 + 0x10) = 5;
  func_0x0c3ddc68(unaff_r7 + 0x10);
  return;
}


