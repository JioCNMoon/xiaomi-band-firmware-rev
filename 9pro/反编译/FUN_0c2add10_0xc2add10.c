// FUN_0c2add10 @ 0xc2add10  (thumb)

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
          FUN_0c06b0e8(6,0x2c6d1732,0x2c6d305f,0x2c6d4f6e);
          FUN_0c3c3d90();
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
      FUN_0c3c3d90();
      FUN_0c3c3d90();
    }
    unaff_r10 = unaff_r10 + 1;
    in_ZR = unaff_r10 == 0x18;
  }
  FUN_0c06b0e8(6,0x2c6d306b,0x2c6d305f,0x2c6d4f6e);
  if (*(int *)(unaff_r7 + 0x10) == 1) {
    FUN_0c3be5f2();
  }
  else {
    FUN_0c3be5f2();
  }
  check_support_language();
  check_support_language();
  FUN_0c3be500();
  FUN_0c07bbb2();
  FUN_0c1f0008();
  return;
}


