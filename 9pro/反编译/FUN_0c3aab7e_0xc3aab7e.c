//  @ 0xc3aab7e  (thumb)

void FUN_0c3aab7e(void)

{
  int *piVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  uint uVar3;
  int *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  float fVar4;
  
  if (unaff_r11 < unaff_r4) {
    unaff_r11 = unaff_r4;
  }
  if (unaff_r11 == 1) {
    unaff_r11 = 2;
  }
  else if ((unaff_r11 - 1 & unaff_r11) != 0) {
    unaff_r11 = func_0x0c07c8dc(unaff_r11);
  }
  uVar3 = *(uint *)(unaff_r10 + 0x3c);
  if (unaff_r11 <= uVar3) {
    if (unaff_r11 > uVar3 || uVar3 == unaff_r11) goto LAB_0c3aabfa;
    fVar4 = (float)*(uint *)(unaff_r10 + 0x44) / *(float *)(unaff_r10 + 0x48);
    if ((uVar3 < 3) || ((uVar3 - 1 & uVar3) != 0)) {
      fVar4 = (float)func_0x0c488238(fVar4);
      uVar2 = func_0x0c07c8dc((uint)(0.0 < fVar4) * (int)fVar4);
    }
    else {
      fVar4 = (float)func_0x0c488238(fVar4);
      uVar2 = (uint)(0.0 < fVar4) * (int)fVar4;
      if (1 < uVar2) {
        uVar2 = 1 << (0x20U - LZCOUNT(uVar2 - 1) & 0xff);
      }
    }
    if (uVar2 < unaff_r11) {
      uVar2 = unaff_r11;
    }
    unaff_r11 = uVar2;
    if (uVar3 <= unaff_r11) goto LAB_0c3aabfa;
  }
  FUN_0c3a0d64(unaff_r10 + 0x38,unaff_r11);
LAB_0c3aabfa:
  uVar3 = *(uint *)(unaff_r10 + 0x3c);
  if ((uVar3 & uVar3 - 1) == 0) {
    unaff_r6 = unaff_r6 & uVar3 - 1;
  }
  else if (uVar3 <= unaff_r6) {
    unaff_r6 = unaff_r6 - uVar3 * (unaff_r6 / uVar3);
  }
  piVar1 = *(int **)(*(int *)(unaff_r10 + 0x38) + unaff_r6 * 4);
  if (piVar1 == (int *)0x0) {
    *unaff_r9 = *(int *)(unaff_r10 + 0x40);
    *(int **)(unaff_r10 + 0x40) = unaff_r9;
    *(int *)(*(int *)(unaff_r10 + 0x38) + unaff_r6 * 4) = unaff_r10 + 0x40;
    if (*unaff_r9 != 0) {
      uVar2 = *(uint *)(*unaff_r9 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar2 = uVar2 & uVar3 - 1;
      }
      else if (uVar3 <= uVar2) {
        uVar2 = uVar2 - uVar3 * (uVar2 / uVar3);
      }
      *(int **)(*(int *)(unaff_r10 + 0x38) + uVar2 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar1;
    *piVar1 = (int)unaff_r9;
  }
  *(int *)(unaff_r10 + 0x44) = *(int *)(unaff_r10 + 0x44) + 1;
  func_0x0c0761d8(unaff_r7 + 0xc);
  return;
}


