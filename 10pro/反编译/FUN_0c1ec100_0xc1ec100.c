// FUN_0c1ec100 @ 0xc1ec100  (thumb)

undefined4 FUN_0c1ec100(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar4;
  
  iVar2 = *(int *)(unaff_r7 + 0x38);
  iVar4 = *(int *)(unaff_r7 + 8);
  if (iVar2 == 0xb7) {
    uVar3 = (uint)*(byte *)(*(int *)(unaff_r5 + 0x148) + *(int *)(unaff_r7 + 4) * 8);
    if ((int)(uVar3 << 0x1d) < 0) {
LAB_0c1eca88:
      FUN_0c21a21c();
      if (0xd3 < unaff_r4) {
        FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
      }
      *(int *)(unaff_r7 + 0xc) = unaff_r4;
      FUN_0c21a158();
      FUN_0c21a21c();
      goto LAB_0c1ebfaa;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      FUN_0c21a21c();
    }
    else {
LAB_0c1ec906:
      FUN_0c21a21c();
    }
    goto LAB_0c1ec166;
  }
  if (iVar2 == 0xb9) {
    uVar3 = (uint)*(byte *)(*(int *)(unaff_r5 + 0x148) + *(int *)(unaff_r7 + 4) * 8);
    if ((int)(uVar3 << 0x1d) < 0) goto LAB_0c1eca88;
LAB_0c1ec122:
    if ((uVar3 & 0xf0) != 0x40) {
      if ((iVar4 == -1) &&
         (iVar2 = *(int *)(*(int *)(unaff_r7 + 0x44) + 4),
         *(char *)(*(int *)(unaff_r7 + 0x40) + iVar2 + 1) == '=')) {
        uVar3 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + iVar2);
        if (uVar3 < 0x1e) {
          if ((0x15 < uVar3) && ((int)((0x22400000U >> uVar3) << 0x1f) < 0)) {
code_r0x0c1ecc70:
            uVar1 = FUN_0c1b4a8c();
            *(undefined4 *)(unaff_r7 + 0x48) = uVar1;
            goto LAB_0c1ebfda;
          }
        }
        else if (uVar3 == 0xb1) goto code_r0x0c1ecc70;
      }
      FUN_0c21a21c();
      if (0xd3 < unaff_r4) {
        FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
      }
      *(int *)(unaff_r7 + 0xc) = unaff_r4;
      FUN_0c21a158();
      goto LAB_0c1ec166;
    }
    FUN_0c21a21c();
    FUN_0c21a21c();
    *(short *)(unaff_r7 + 0xc) = (short)*(undefined4 *)(unaff_r7 + 4);
    FUN_0c21a158();
    FUN_0c21a21c();
    if (unaff_r4 < 0xd4) {
      *(int *)(unaff_r7 + 0xc) = unaff_r4;
      FUN_0c21a158();
      FUN_0c21a21c();
    }
    else {
      FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
      *(int *)(unaff_r7 + 0xc) = unaff_r4;
      FUN_0c21a158();
      FUN_0c21a21c();
      FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
    }
    *(int *)(unaff_r7 + 0xc) = unaff_r4;
    FUN_0c21a158();
    goto LAB_0c1ebfaa;
  }
  switch(iVar2) {
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xbb:
    iVar2 = *(int *)(unaff_r5 + 0x148);
    if (*(int *)(unaff_r7 + 0x38) == 0xbb) {
      if ((-1 < (int)((uint)*(byte *)(iVar2 + *(int *)(unaff_r7 + 4) * 8) << 0x1c)) ||
         (unaff_r4 != 8)) goto LAB_0c1ec906;
      FUN_0c21a21c();
      goto LAB_0c1ec166;
    }
    goto LAB_0c1ec91c;
  case 0xb8:
    FUN_0c21a21c();
    break;
  case 0xb9:
    uVar3 = (uint)*(byte *)(*(int *)(unaff_r5 + 0x148) + *(int *)(unaff_r7 + 4) * 8);
    goto LAB_0c1ec122;
  case 0xba:
    FUN_0c21a21c();
    iVar2 = *(int *)(unaff_r5 + 0x148);
LAB_0c1ec91c:
    if ((int)((uint)*(byte *)(iVar2 + *(int *)(unaff_r7 + 4) * 8) << 0x1c) < 0) {
      FUN_0c21a21c();
    }
    else {
      FUN_0c21a21c();
    }
LAB_0c1ec166:
    *(short *)(unaff_r7 + 0xc) = (short)*(undefined4 *)(unaff_r7 + 4);
    FUN_0c21a158();
  }
LAB_0c1ebfaa:
  if (-1 < iVar4) {
    FUN_0c21a21c();
    *(int *)(unaff_r7 + 0xc) = iVar4;
    FUN_0c21a158();
    *(undefined4 *)(*(int *)(unaff_r5 + 0x124) + iVar4 * 0x14 + 8) = *(undefined4 *)(unaff_r8 + 4);
  }
LAB_0c1ebfda:
  return *(undefined4 *)(unaff_r7 + 0x48);
}


