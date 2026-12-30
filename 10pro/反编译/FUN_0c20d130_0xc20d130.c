// FUN_0c20d130 @ 0xc20d130  (thumb)

undefined4 FUN_0c20d130(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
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
    FUN_0c1b724c();
LAB_0c20cf18:
    if (unaff_r5 < 0xd4) goto LAB_0c20ceb2;
    piVar2 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + unaff_r5 * 4);
    iVar4 = *piVar2 + -1;
    *piVar2 = iVar4;
    if (0 < iVar4) goto LAB_0c20ceb2;
    FUN_0c1b3ab0();
    iVar4 = unaff_r4[4];
    while( true ) {
      if (iVar4 != 0x2c) {
        return 0;
      }
      iVar4 = FUN_0c20305c();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      if (unaff_r4[4] == 0xffffff83) break;
      if (((unaff_r4[4] & 0xffffffdfU) != 0x5b) || (iVar4 = FUN_0c203e7c(), iVar4 != 0x3d)) {
        uVar1 = FUN_0c202220();
        return uVar1;
      }
      iVar4 = unaff_r4[0x10];
      iVar6 = iVar4 + 0x100;
      if (unaff_r4[1] != *(int *)(iVar4 + 0x11c)) {
        FUN_0c21a21c(iVar6,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar6,unaff_r7 + 8,4);
        *(int *)(iVar4 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c21a21c(iVar6,6);
      iVar4 = FUN_0c20bf70();
      if (iVar4 < 0) {
        return 0xffffffff;
      }
LAB_0c20ceb2:
      iVar4 = unaff_r4[4];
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
      piVar2 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + unaff_r5 * 4);
      *piVar2 = *piVar2 + 1;
    }
    iVar4 = FUN_0c20305c();
    if (((iVar4 != 0) || (iVar4 = FUN_0c204b6c(), iVar4 != 0)) ||
       ((unaff_r11 != 0 && (iVar4 = FUN_0c202278(*unaff_r4), iVar4 == 0)))) goto LAB_0c20cf70;
    if (unaff_r4[4] != 0x3d) break;
    iVar4 = FUN_0c20305c();
    if (iVar4 != 0) goto LAB_0c20cf70;
    if (unaff_r6 != -0x4f) {
      iVar4 = FUN_0c20ae9c();
      if (iVar4 == 0) {
        FUN_0c1b7140();
        if (unaff_r6 == -0x2d) {
          iVar4 = 0xbb;
        }
        else {
          iVar4 = 0xb7;
        }
        iVar5 = unaff_r4[0x10];
        iVar3 = unaff_r4[1];
        iVar6 = *(int *)(iVar5 + 0x11c);
        unaff_r7[1] = iVar4;
        iVar7 = iVar5 + 0x100;
        if (iVar6 != iVar3) {
          *unaff_r7 = iVar5;
          FUN_0c21a21c(iVar7,0xc0);
          unaff_r7[8] = unaff_r4[1];
          FUN_0c21a158(iVar7,unaff_r7 + 8,4);
          iVar5 = *unaff_r7;
          iVar4 = unaff_r7[1];
          *(int *)(iVar5 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
        FUN_0c21a21c(iVar7,iVar4);
        goto joined_r0x0c20d07a;
      }
      goto LAB_0c20cf70;
    }
    iVar4 = unaff_r4[0x10];
    iVar6 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
      unaff_r7[1] = iVar4;
      FUN_0c21a21c(iVar6,0xc0);
      unaff_r7[8] = unaff_r4[1];
      FUN_0c21a158(iVar6,unaff_r7 + 8,4);
      iVar4 = unaff_r7[1];
      *(int *)(iVar4 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c21a21c(iVar6,0xb6);
    if (0xd3 < unaff_r5) {
      piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r5 * 4);
      *piVar2 = *piVar2 + 1;
    }
    iVar4 = unaff_r4[0x10];
    unaff_r7[8] = unaff_r5;
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 8,4);
    iVar4 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 8) = (short)*(undefined4 *)(unaff_r7[3] + 0xbc);
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 8,2);
    iVar4 = FUN_0c20418c();
    if (iVar4 < 0) goto LAB_0c20cf70;
    iVar4 = FUN_0c20ae9c();
    if (iVar4 != 0) {
      if (0xd3 < unaff_r7[8]) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),unaff_r7[8]);
      }
LAB_0c20cf70:
      if (0xd3 < unaff_r5) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),unaff_r5);
      }
      return 0xffffffff;
    }
    FUN_0c1b7140();
  } while( true );
  if (unaff_r6 == -0x2d) {
    iVar4 = unaff_r4[0x10];
    iVar6 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
      unaff_r7[1] = iVar4;
      FUN_0c21a21c(iVar6,0xc0);
      unaff_r7[8] = unaff_r4[1];
      FUN_0c21a158(iVar6,unaff_r7 + 8,4);
      iVar4 = unaff_r7[1];
      *(int *)(iVar4 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c21a21c(iVar6,6);
    iVar4 = unaff_r4[0x10];
    iVar6 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
      unaff_r7[1] = iVar4;
      FUN_0c21a21c(iVar6,0xc0);
      unaff_r7[8] = unaff_r4[1];
      FUN_0c21a158(iVar6,unaff_r7 + 8,4);
      iVar4 = unaff_r7[1];
      *(int *)(iVar4 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c21a21c(iVar6,0xbb);
joined_r0x0c20d07a:
    if (0xd3 < unaff_r5) {
      piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r5 * 4);
      *piVar2 = *piVar2 + 1;
    }
    iVar4 = unaff_r4[0x10];
    unaff_r7[8] = unaff_r5;
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 8,4);
    iVar4 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 8) = (short)*(undefined4 *)(unaff_r7[3] + 0xbc);
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 8,2);
  }
  goto LAB_0c20cf18;
}


