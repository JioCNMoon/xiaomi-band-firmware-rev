// about_page_create @ 0xc18a4ac  (thumb)

undefined4 about_page_create(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r10;
  
  func_0x0c4349c0();
  func_0x0c2fe1f4();
  iVar2 = func_0x0c2ff458();
  if ((iVar2 == 0x18) && (*(ushort *)(unaff_r6 + 0x12) == unaff_r10)) {
    func_0x0c2fe1f4();
    iVar2 = unaff_r5 + -0x18;
    func_0x0c2fdba4();
    uVar3 = iVar2 / (int)unaff_r10;
    if (*(uint *)(unaff_r6 + 0x14) != uVar3) {
      func_0x0c06b0e8(4,0x2c67182a,0x2c6710ab,uVar3);
      *(uint *)(unaff_r6 + 0x14) = uVar3;
    }
    if (*(uint *)(unaff_r6 + 0x2c) < uVar3) {
      uVar1 = 5;
    }
    else if (iVar2 == 0) {
      uVar1 = 6;
    }
    else if (iVar2 == unaff_r10 * uVar3) {
      uVar1 = 7;
    }
    else {
      uVar1 = 4;
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c67180b,0x2c6710ab,iVar2);
    func_0x0c2fe1f4();
    func_0x0c2fdba4();
    uVar1 = 3;
  }
  return uVar1;
}


