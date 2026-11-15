//  @ 0xc2add10  (thumb)

void FUN_0c2add10(void)

{
  bool bVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  uint uVar3;
  int unaff_r10;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar3 = 0;
    bVar1 = false;
    do {
      *(uint *)(unaff_r7 + 8) = (uVar3 & 7) << 5;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(uint *)(unaff_r7 + 4) = uVar3 + unaff_r10 * 4 + 10;
      do {
        if ((*(uint *)(unaff_r5 + *(int *)(unaff_r7 + 4) * 4) &
            1 << (*(uint *)(unaff_r7 + 0x14) & 0xff)) != 0) {
          *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x14) & 0xff;
          func_0x0c06b0e8(6,0x2c6d1732,0x2c6d305f,0x2c6d4f6e);
          func_0x0c3c3d90();
          *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
          bVar1 = true;
        }
        iVar2 = *(int *)(unaff_r7 + 0x14) + 1;
        *(int *)(unaff_r7 + 0x14) = iVar2;
      } while (iVar2 != 0x20);
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    if ((!bVar1) && (iRam200cf2c8 != 0)) {
      *(int *)(unaff_r7 + 0x14) = (int)(short)unaff_r10;
      func_0x0c3c3d90();
      func_0x0c3c3d90();
    }
    unaff_r10 = unaff_r10 + 1;
    in_ZR = unaff_r10 == 0x18;
  }
  func_0x0c06b0e8(6,0x2c6d306b,0x2c6d305f,0x2c6d4f6e);
  if (*(int *)(unaff_r7 + 0x10) == 1) {
    func_0x0c3be5f2();
  }
  else {
    func_0x0c3be5f2();
  }
  func_0x0c1e4450();
  func_0x0c1e4450();
  func_0x0c3be500();
  func_0x0c07bbb2();
  func_0x0c1f0008();
  return;
}


