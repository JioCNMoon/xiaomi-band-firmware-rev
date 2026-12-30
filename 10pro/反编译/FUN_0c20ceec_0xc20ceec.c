// FUN_0c20ceec @ 0xc20ceec  (thumb)

undefined4 FUN_0c20ceec(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar6;
  int iVar7;
  int unaff_r11;
  
  do {
    iVar2 = FUN_0c20305c();
    if (((iVar2 != 0) || (iVar2 = FUN_0c204b6c(), iVar2 != 0)) ||
       ((unaff_r11 != 0 && (iVar2 = FUN_0c202278(*unaff_r4), iVar2 == 0)))) goto LAB_0c20cf70;
    if (unaff_r4[4] == 0x3d) {
      iVar2 = FUN_0c20305c();
      if (iVar2 != 0) goto LAB_0c20cf70;
      if (unaff_r6 != -0x4f) {
        iVar2 = FUN_0c20ae9c();
        if (iVar2 != 0) goto LAB_0c20cf70;
        FUN_0c1b7140();
        if (unaff_r6 == -0x2d) {
          iVar2 = 0xbb;
        }
        else {
          iVar2 = 0xb7;
        }
        iVar5 = unaff_r4[0x10];
        iVar4 = unaff_r4[1];
        iVar6 = *(int *)(iVar5 + 0x11c);
        unaff_r7[1] = iVar2;
        iVar7 = iVar5 + 0x100;
        if (iVar6 != iVar4) {
          *unaff_r7 = iVar5;
          FUN_0c21a21c(iVar7,0xc0);
          unaff_r7[8] = unaff_r4[1];
          FUN_0c21a158(iVar7,unaff_r7 + 8,4);
          iVar5 = *unaff_r7;
          iVar2 = unaff_r7[1];
          *(int *)(iVar5 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
        FUN_0c21a21c(iVar7,iVar2);
        goto joined_r0x0c20cff8;
      }
      iVar2 = unaff_r4[0x10];
      iVar6 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar2;
        FUN_0c21a21c(iVar6,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar6,unaff_r7 + 8,4);
        iVar2 = unaff_r7[1];
        *(int *)(iVar2 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar6,0xb6);
      if (0xd3 < unaff_r5) {
        piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r5 * 4);
        *piVar3 = *piVar3 + 1;
      }
      iVar2 = unaff_r4[0x10];
      unaff_r7[8] = unaff_r5;
      FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 8,4);
      iVar2 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 8) = (short)*(undefined4 *)(unaff_r7[3] + 0xbc);
      FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 8,2);
      iVar2 = FUN_0c20418c();
      if (iVar2 < 0) {
LAB_0c20cf70:
        if (unaff_r5 < 0xd4) {
          return 0xffffffff;
        }
        FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),unaff_r5);
        return 0xffffffff;
      }
      iVar2 = FUN_0c20ae9c();
      if (iVar2 != 0) {
        if (0xd3 < unaff_r7[8]) {
          FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),unaff_r7[8]);
        }
        goto LAB_0c20cf70;
      }
      FUN_0c1b7140();
      FUN_0c1b724c();
    }
    else if (unaff_r6 == -0x2d) {
      iVar2 = unaff_r4[0x10];
      iVar6 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar2;
        FUN_0c21a21c(iVar6,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar6,unaff_r7 + 8,4);
        iVar2 = unaff_r7[1];
        *(int *)(iVar2 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar6,6);
      iVar2 = unaff_r4[0x10];
      iVar6 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar2;
        FUN_0c21a21c(iVar6,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar6,unaff_r7 + 8,4);
        iVar2 = unaff_r7[1];
        *(int *)(iVar2 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar6,0xbb);
joined_r0x0c20cff8:
      if (0xd3 < unaff_r5) {
        piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r5 * 4);
        *piVar3 = *piVar3 + 1;
      }
      iVar2 = unaff_r4[0x10];
      unaff_r7[8] = unaff_r5;
      FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 8,4);
      iVar2 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 8) = (short)*(undefined4 *)(unaff_r7[3] + 0xbc);
      FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 8,2);
    }
    if (unaff_r5 < 0xd4) goto LAB_0c20ceb2;
    piVar3 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + unaff_r5 * 4);
    iVar2 = *piVar3 + -1;
    *piVar3 = iVar2;
    if (0 < iVar2) goto LAB_0c20ceb2;
    FUN_0c1b3ab0();
    iVar2 = unaff_r4[4];
    while( true ) {
      if (iVar2 != 0x2c) {
        return 0;
      }
      iVar2 = FUN_0c20305c();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if (unaff_r4[4] == 0xffffff83) break;
      if (((unaff_r4[4] & 0xffffffdfU) != 0x5b) || (iVar2 = FUN_0c203e7c(), iVar2 != 0x3d)) {
        uVar1 = FUN_0c202220();
        return uVar1;
      }
      iVar2 = unaff_r4[0x10];
      iVar6 = iVar2 + 0x100;
      if (unaff_r4[1] != *(int *)(iVar2 + 0x11c)) {
        FUN_0c21a21c(iVar6,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar6,unaff_r7 + 8,4);
        *(int *)(iVar2 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar6,6);
      iVar2 = FUN_0c20bf70();
      if (iVar2 < 0) {
        return 0xffffffff;
      }
LAB_0c20ceb2:
      iVar2 = unaff_r4[4];
    }
    unaff_r5 = unaff_r4[8];
    if (unaff_r4[10] != 0) {
      FUN_0c1b4970(*(undefined4 *)(*unaff_r4 + 0x10),unaff_r7 + 8,unaff_r5);
      uVar1 = FUN_0c202220();
      return uVar1;
    }
    if (unaff_r5 < 0xd4) {
      if ((unaff_r5 == 0x29) && (unaff_r6 == -0x2d)) {
        FUN_0c202220();
        return 0xffffffff;
      }
    }
    else {
      piVar3 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + unaff_r5 * 4);
      *piVar3 = *piVar3 + 1;
    }
  } while( true );
}


