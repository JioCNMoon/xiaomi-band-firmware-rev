// FUN_0c19f620 @ 0xc19f620  (thumb)

undefined4 FUN_0c19f620(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  int unaff_r8;
  uint unaff_r9;
  bool bVar5;
  
  iVar4 = unaff_r6 + unaff_r5;
  if (unaff_r9 < 0x40) {
    if (unaff_r9 == 0) {
      return 0;
    }
  }
  else {
    do {
      uVar3 = 0;
      do {
        iVar1 = FUN_0c19ed84();
        uVar2 = uVar3 + 0x40;
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        bVar5 = (unaff_r9 - 0x40 & 0xffffffc0) != uVar3;
        uVar3 = uVar2;
      } while (bVar5);
      unaff_r9 = unaff_r9 - uVar2;
      iVar4 = iVar4 + uVar2;
    } while (0x3f < unaff_r9);
    if (unaff_r9 == 0) {
      return 0;
    }
  }
  func_0x0c4c8db0(unaff_r8 + 0x28,iVar4,unaff_r9);
  return 0;
}


