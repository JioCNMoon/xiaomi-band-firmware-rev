// FUN_0c1a1640 @ 0xc1a1640  (thumb)

undefined4 FUN_0c1a1640(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  int unaff_r8;
  uint unaff_r9;
  bool in_ZR;
  bool in_CY;
  bool bVar5;
  
  iVar4 = unaff_r6 + unaff_r5;
  if (in_CY && !in_ZR) {
    do {
      uVar3 = 0;
      do {
        iVar1 = FUN_0c1a0828();
        uVar2 = uVar3 + 0x80;
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        bVar5 = uVar3 != (unaff_r9 - 0x80 & 0xffffff80);
        uVar3 = uVar2;
      } while (bVar5);
      unaff_r9 = unaff_r9 - uVar2;
      iVar4 = iVar4 + uVar2;
    } while (0x7f < unaff_r9);
    if (unaff_r9 == 0) {
      return 0;
    }
  }
  else if (unaff_r9 == 0) {
    return 0;
  }
  func_0x0c4c8db0(unaff_r8 + 0x50,iVar4,unaff_r9);
  return 0;
}


