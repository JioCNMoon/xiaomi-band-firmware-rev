// FUN_0c20d2fc @ 0xc20d2fc  (thumb)

undefined4 FUN_0c20d2fc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_r3;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int iVar6;
  
  do {
    if (in_r3 != 0x2c) {
      return 0;
    }
    iVar2 = FUN_0c20305c();
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    if (unaff_r4[4] == 0xffffff83) {
      iVar2 = unaff_r4[8];
      if (unaff_r4[10] != 0) {
        FUN_0c1b4970(*(undefined4 *)(*unaff_r4 + 0x10),unaff_r7 + 0x20,iVar2);
        uVar1 = FUN_0c202220();
        return uVar1;
      }
      if (iVar2 < 0xd4) {
        if (iVar2 == 0x29) {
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
         (iVar3 = FUN_0c202278(*unaff_r4), iVar3 == 0)) {
LAB_0c20cf70:
        if (0xd3 < iVar2) {
          FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),iVar2);
        }
        return 0xffffffff;
      }
      if (unaff_r4[4] != 0x3d) {
        FUN_0c202220();
        goto LAB_0c20cf70;
      }
      iVar3 = FUN_0c20305c();
      if ((iVar3 != 0) || (iVar3 = FUN_0c20ae9c(), iVar3 != 0)) goto LAB_0c20cf70;
      FUN_0c1b7140();
      iVar3 = unaff_r4[0x10];
      iVar6 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar6,0xc0);
        *(int *)(unaff_r7 + 0x20) = unaff_r4[1];
        FUN_0c21a158(iVar6,unaff_r7 + 0x20,4);
        *(int *)(iVar3 + 0x11c) = unaff_r4[1];
      }
      iVar5 = unaff_r7 + 0x20;
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar6,0xbb);
      if (iVar2 < 0xd4) {
        iVar3 = unaff_r4[0x10];
        *(int *)(unaff_r7 + 0x20) = iVar2;
        FUN_0c21a158(iVar3 + 0x100,iVar5,4);
        iVar2 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x20) = (short)*(undefined4 *)(unaff_r6 + 0xbc);
        FUN_0c21a158(iVar2 + 0x100,iVar5,2);
      }
      else {
        piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar2 * 4);
        *piVar4 = *piVar4 + 1;
        iVar3 = unaff_r4[0x10];
        *(int *)(unaff_r7 + 0x20) = iVar2;
        FUN_0c21a158(iVar3 + 0x100,iVar5,4);
        iVar3 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x20) = (short)*(undefined4 *)(unaff_r6 + 0xbc);
        FUN_0c21a158(iVar3 + 0x100,iVar5,2);
        piVar4 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + iVar2 * 4);
        iVar2 = *piVar4 + -1;
        *piVar4 = iVar2;
        if (iVar2 < 1) {
          FUN_0c1b3ab0();
        }
      }
    }
    else {
      if (((unaff_r4[4] & 0xffffffdfU) != 0x5b) || (iVar2 = FUN_0c203e7c(), iVar2 != 0x3d)) {
        uVar1 = FUN_0c202220();
        return uVar1;
      }
      iVar2 = unaff_r4[0x10];
      iVar3 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar3,0xc0);
        *(int *)(unaff_r7 + 0x20) = unaff_r4[1];
        FUN_0c21a158(iVar3,unaff_r7 + 0x20,4);
        *(int *)(iVar2 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar3,6);
      iVar2 = FUN_0c20bf70();
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    in_r3 = unaff_r4[4];
  } while( true );
}


