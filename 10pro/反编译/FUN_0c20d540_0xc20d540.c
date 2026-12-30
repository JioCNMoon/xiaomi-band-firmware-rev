// FUN_0c20d540 @ 0xc20d540  (thumb)

undefined4 FUN_0c20d540(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int iVar6;
  
code_r0x0c20d540:
  iVar4 = *param_2;
  *param_2 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c1b3ab0();
  }
  do {
    while( true ) {
      if (unaff_r4[4] != 0x2c) {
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
      iVar2 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar2,0xc0);
        *(int *)(unaff_r7 + 0x20) = unaff_r4[1];
        FUN_0c21a158(iVar2,unaff_r7 + 0x20,4);
        *(int *)(iVar4 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c21a21c(iVar2,6);
      iVar4 = FUN_0c20bf70();
      if (iVar4 < 0) {
        return 0xffffffff;
      }
    }
    iVar4 = unaff_r4[8];
    if (unaff_r4[10] != 0) {
      FUN_0c1b4970(*(undefined4 *)(*unaff_r4 + 0x10),unaff_r7 + 0x20,iVar4);
      uVar1 = FUN_0c202220();
      return uVar1;
    }
    if (iVar4 < 0xd4) {
      if (iVar4 == 0x29) {
        FUN_0c202220();
        return 0xffffffff;
      }
    }
    else {
      piVar3 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + iVar4 * 4);
      *piVar3 = *piVar3 + 1;
    }
    iVar2 = FUN_0c20305c();
    if (((iVar2 != 0) || (iVar2 = FUN_0c204b6c(), iVar2 != 0)) ||
       (iVar2 = FUN_0c202278(*unaff_r4), iVar2 == 0)) {
LAB_0c20cf70:
      if (0xd3 < iVar4) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),iVar4);
      }
      return 0xffffffff;
    }
    if (unaff_r4[4] != 0x3d) {
      FUN_0c202220();
      goto LAB_0c20cf70;
    }
    iVar2 = FUN_0c20305c();
    if ((iVar2 != 0) || (iVar2 = FUN_0c20ae9c(), iVar2 != 0)) goto LAB_0c20cf70;
    FUN_0c1b7140();
    iVar2 = unaff_r4[0x10];
    iVar6 = iVar2 + 0x100;
    if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
      FUN_0c21a21c(iVar6,0xc0);
      *(int *)(unaff_r7 + 0x20) = unaff_r4[1];
      FUN_0c21a158(iVar6,unaff_r7 + 0x20,4);
      *(int *)(iVar2 + 0x11c) = unaff_r4[1];
    }
    iVar5 = unaff_r7 + 0x20;
    *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
    FUN_0c21a21c(iVar6,0xbb);
    if (0xd3 < iVar4) break;
    iVar2 = unaff_r4[0x10];
    *(int *)(unaff_r7 + 0x20) = iVar4;
    FUN_0c21a158(iVar2 + 0x100,iVar5,4);
    iVar4 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x20) = (short)*(undefined4 *)(unaff_r6 + 0xbc);
    FUN_0c21a158(iVar4 + 0x100,iVar5,2);
  } while( true );
  piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar4 * 4);
  *piVar3 = *piVar3 + 1;
  iVar2 = unaff_r4[0x10];
  *(int *)(unaff_r7 + 0x20) = iVar4;
  FUN_0c21a158(iVar2 + 0x100,iVar5,4);
  iVar2 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x20) = (short)*(undefined4 *)(unaff_r6 + 0xbc);
  FUN_0c21a158(iVar2 + 0x100,iVar5,2);
  param_2 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + iVar4 * 4);
  goto code_r0x0c20d540;
}


