// FUN_0c20d048 @ 0xc20d048  (thumb)

undefined4 FUN_0c20d048(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar6;
  int unaff_r10;
  int iVar7;
  int unaff_r11;
  
code_r0x0c20d048:
  *(undefined4 *)(in_r3 + 0x118) = *(undefined4 *)(in_r3 + 0x104);
  FUN_0c21a21c(unaff_r10,6);
  iVar5 = unaff_r4[0x10];
  iVar7 = iVar5 + 0x100;
  if (*(int *)(iVar5 + 0x11c) != unaff_r4[1]) {
    unaff_r7[1] = iVar5;
    FUN_0c21a21c(iVar7,0xc0);
    unaff_r7[8] = unaff_r4[1];
    FUN_0c21a158(iVar7,unaff_r9,4);
    iVar5 = unaff_r7[1];
    *(int *)(iVar5 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
  FUN_0c21a21c(iVar7,0xbb);
  do {
    if (0xd3 < unaff_r5) {
      piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r5 * 4);
      *piVar2 = *piVar2 + 1;
    }
    iVar5 = unaff_r4[0x10];
    unaff_r7[8] = unaff_r5;
    FUN_0c21a158(iVar5 + 0x100,unaff_r9,4);
    iVar5 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 8) = (short)*(undefined4 *)(unaff_r7[3] + 0xbc);
    FUN_0c21a158(iVar5 + 0x100,unaff_r9,2);
    while( true ) {
      while( true ) {
        if (unaff_r5 < 0xd4) goto LAB_0c20ceb2;
        piVar2 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + unaff_r5 * 4);
        iVar5 = *piVar2 + -1;
        *piVar2 = iVar5;
        if (0 < iVar5) goto LAB_0c20ceb2;
        FUN_0c1b3ab0();
        iVar5 = unaff_r4[4];
        while( true ) {
          if (iVar5 != 0x2c) {
            return 0;
          }
          iVar5 = FUN_0c20305c();
          if (iVar5 != 0) {
            return 0xffffffff;
          }
          if (unaff_r4[4] == 0xffffff83) break;
          if (((unaff_r4[4] & 0xffffffdfU) != 0x5b) || (iVar5 = FUN_0c203e7c(), iVar5 != 0x3d)) {
            uVar1 = FUN_0c202220();
            return uVar1;
          }
          iVar5 = unaff_r4[0x10];
          iVar7 = iVar5 + 0x100;
          if (unaff_r4[1] != *(int *)(iVar5 + 0x11c)) {
            FUN_0c21a21c(iVar7,0xc0);
            unaff_r7[8] = unaff_r4[1];
            FUN_0c21a158(iVar7,unaff_r7 + 8,4);
            *(int *)(iVar5 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
          FUN_0c21a21c(iVar7,6);
          iVar5 = FUN_0c20bf70();
          if (iVar5 < 0) {
            return 0xffffffff;
          }
LAB_0c20ceb2:
          iVar5 = unaff_r4[4];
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
        iVar5 = FUN_0c20305c();
        if (((iVar5 != 0) || (iVar5 = FUN_0c204b6c(), iVar5 != 0)) ||
           ((unaff_r11 != 0 && (iVar5 = FUN_0c202278(*unaff_r4), iVar5 == 0)))) goto LAB_0c20cf70;
        if (unaff_r4[4] == 0x3d) break;
        if (unaff_r6 == -0x2d) {
          in_r3 = unaff_r4[0x10];
          unaff_r10 = in_r3 + 0x100;
          if (*(int *)(in_r3 + 0x11c) == unaff_r4[1]) {
            unaff_r9 = unaff_r7 + 8;
          }
          else {
            unaff_r7[1] = in_r3;
            FUN_0c21a21c(unaff_r10,0xc0);
            unaff_r9 = unaff_r7 + 8;
            unaff_r7[8] = unaff_r4[1];
            FUN_0c21a158(unaff_r10,unaff_r9,4);
            in_r3 = unaff_r7[1];
            *(int *)(in_r3 + 0x11c) = unaff_r4[1];
          }
          goto code_r0x0c20d048;
        }
      }
      iVar5 = FUN_0c20305c();
      if (iVar5 != 0) goto LAB_0c20cf70;
      if (unaff_r6 != -0x4f) break;
      iVar5 = unaff_r4[0x10];
      iVar7 = iVar5 + 0x100;
      if (*(int *)(iVar5 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar5;
        FUN_0c21a21c(iVar7,0xc0);
        unaff_r7[8] = unaff_r4[1];
        FUN_0c21a158(iVar7,unaff_r7 + 8,4);
        iVar5 = unaff_r7[1];
        *(int *)(iVar5 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
      FUN_0c21a21c(iVar7,0xb6);
      if (0xd3 < unaff_r5) {
        piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r5 * 4);
        *piVar2 = *piVar2 + 1;
      }
      iVar5 = unaff_r4[0x10];
      unaff_r7[8] = unaff_r5;
      FUN_0c21a158(iVar5 + 0x100,unaff_r7 + 8,4);
      iVar5 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 8) = (short)*(undefined4 *)(unaff_r7[3] + 0xbc);
      FUN_0c21a158(iVar5 + 0x100,unaff_r7 + 8,2);
      iVar5 = FUN_0c20418c();
      if (iVar5 < 0) goto LAB_0c20cf70;
      iVar5 = FUN_0c20ae9c();
      if (iVar5 != 0) {
        if (0xd3 < unaff_r7[8]) {
          FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),unaff_r7[8]);
        }
        goto LAB_0c20cf70;
      }
      FUN_0c1b7140();
      FUN_0c1b724c();
    }
    iVar5 = FUN_0c20ae9c();
    if (iVar5 != 0) {
LAB_0c20cf70:
      if (0xd3 < unaff_r5) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),unaff_r5);
      }
      return 0xffffffff;
    }
    FUN_0c1b7140();
    if (unaff_r6 == -0x2d) {
      iVar5 = 0xbb;
    }
    else {
      iVar5 = 0xb7;
    }
    iVar4 = unaff_r4[0x10];
    iVar3 = unaff_r4[1];
    iVar7 = *(int *)(iVar4 + 0x11c);
    unaff_r7[1] = iVar5;
    iVar6 = iVar4 + 0x100;
    if (iVar7 != iVar3) {
      *unaff_r7 = iVar4;
      FUN_0c21a21c(iVar6,0xc0);
      unaff_r7[8] = unaff_r4[1];
      FUN_0c21a158(iVar6,unaff_r7 + 8,4);
      iVar4 = *unaff_r7;
      iVar5 = unaff_r7[1];
      *(int *)(iVar4 + 0x11c) = unaff_r4[1];
    }
    unaff_r9 = unaff_r7 + 8;
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c21a21c(iVar6,iVar5);
  } while( true );
}


