// FUN_0c20ce8c @ 0xc20ce8c  (thumb)

undefined4 FUN_0c20ce8c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 in_r3;
  int iVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar7;
  int iVar8;
  int unaff_r11;
  
code_r0x0c20ce8c:
  *(undefined4 *)(unaff_r5 + 0x118) = in_r3;
  FUN_0c21a21c(unaff_r9,6);
  iVar2 = FUN_0c20bf70();
  if (iVar2 < 0) {
    return 0xffffffff;
  }
LAB_0c20ceb2:
  iVar2 = unaff_r4[4];
  do {
    if (iVar2 != 0x2c) {
      return 0;
    }
    iVar2 = FUN_0c20305c();
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    if (unaff_r4[4] != 0xffffff83) {
      if (((unaff_r4[4] & 0xffffffdfU) != 0x5b) || (iVar2 = FUN_0c203e7c(), iVar2 != 0x3d)) {
        uVar1 = FUN_0c202220();
        return uVar1;
      }
      unaff_r5 = unaff_r4[0x10];
      unaff_r9 = unaff_r5 + 0x100;
      if (unaff_r4[1] != *(int *)(unaff_r5 + 0x11c)) {
        FUN_0c21a21c(unaff_r9,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(unaff_r9,unaff_r7 + 8,4);
        *(int *)(unaff_r5 + 0x11c) = unaff_r4[1];
      }
      in_r3 = *(undefined4 *)(unaff_r5 + 0x104);
      goto code_r0x0c20ce8c;
    }
    iVar2 = unaff_r4[8];
    if (unaff_r4[10] != 0) {
      FUN_0c1b4970(*(undefined4 *)(*unaff_r4 + 0x10),unaff_r7 + 8,iVar2);
      uVar1 = FUN_0c202220();
      return uVar1;
    }
    if (iVar2 < 0xd4) {
      if ((iVar2 == 0x29) && (unaff_r6 == -0x2d)) {
        FUN_0c202220();
        return 0xffffffff;
      }
    }
    else {
      piVar4 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + iVar2 * 4);
      *piVar4 = *piVar4 + 1;
    }
    iVar3 = FUN_0c20305c();
    if (((iVar3 != 0) || (iVar3 = FUN_0c204b6c(), iVar3 != 0)) ||
       ((unaff_r11 != 0 && (iVar3 = FUN_0c202278(*unaff_r4), iVar3 == 0)))) goto LAB_0c20cf70;
    if (unaff_r4[4] == 0x3d) {
      iVar3 = FUN_0c20305c();
      if (iVar3 != 0) goto LAB_0c20cf70;
      if (unaff_r6 != -0x4f) {
        iVar3 = FUN_0c20ae9c();
        if (iVar3 != 0) goto LAB_0c20cf70;
        FUN_0c1b7140();
        if (unaff_r6 == -0x2d) {
          iVar3 = 0xbb;
        }
        else {
          iVar3 = 0xb7;
        }
        iVar6 = unaff_r4[0x10];
        iVar5 = unaff_r4[1];
        iVar8 = *(int *)(iVar6 + 0x11c);
        unaff_r7[1] = iVar3;
        iVar7 = iVar6 + 0x100;
        if (iVar8 != iVar5) {
          *unaff_r7 = iVar6;
          FUN_0c21a21c(iVar7,0xc0);
          unaff_r7[8] = unaff_r4[1];
          FUN_0c21a158(iVar7,unaff_r7 + 8,4);
          iVar6 = *unaff_r7;
          iVar3 = unaff_r7[1];
          *(int *)(iVar6 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
        FUN_0c21a21c(iVar7,iVar3);
        goto joined_r0x0c20cff8;
      }
      iVar3 = unaff_r4[0x10];
      iVar8 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar3;
        FUN_0c21a21c(iVar8,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar8,unaff_r7 + 8,4);
        iVar3 = unaff_r7[1];
        *(int *)(iVar3 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar8,0xb6);
      if (0xd3 < iVar2) {
        piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar2 * 4);
        *piVar4 = *piVar4 + 1;
      }
      iVar3 = unaff_r4[0x10];
      unaff_r7[8] = iVar2;
      FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 8,4);
      iVar3 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 8) = (short)*(undefined4 *)(unaff_r7[3] + 0xbc);
      FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 8,2);
      iVar3 = FUN_0c20418c();
      if (iVar3 < 0) {
LAB_0c20cf70:
        if (iVar2 < 0xd4) {
          return 0xffffffff;
        }
        FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),iVar2);
        return 0xffffffff;
      }
      iVar3 = FUN_0c20ae9c();
      if (iVar3 != 0) {
        if (0xd3 < unaff_r7[8]) {
          FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),unaff_r7[8]);
        }
        goto LAB_0c20cf70;
      }
      FUN_0c1b7140();
      FUN_0c1b724c();
    }
    else if (unaff_r6 == -0x2d) {
      iVar3 = unaff_r4[0x10];
      iVar8 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar3;
        FUN_0c21a21c(iVar8,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar8,unaff_r7 + 8,4);
        iVar3 = unaff_r7[1];
        *(int *)(iVar3 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar8,6);
      iVar3 = unaff_r4[0x10];
      iVar8 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar3;
        FUN_0c21a21c(iVar8,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar8,unaff_r7 + 8,4);
        iVar3 = unaff_r7[1];
        *(int *)(iVar3 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar8,0xbb);
joined_r0x0c20cff8:
      if (0xd3 < iVar2) {
        piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar2 * 4);
        *piVar4 = *piVar4 + 1;
      }
      iVar3 = unaff_r4[0x10];
      unaff_r7[8] = iVar2;
      FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 8,4);
      iVar3 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 8) = (short)*(undefined4 *)(unaff_r7[3] + 0xbc);
      FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 8,2);
    }
    if ((iVar2 < 0xd4) ||
       (piVar4 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + iVar2 * 4),
       iVar2 = *piVar4 + -1, *piVar4 = iVar2, 0 < iVar2)) goto LAB_0c20ceb2;
    FUN_0c1b3ab0();
    iVar2 = unaff_r4[4];
  } while( true );
}


