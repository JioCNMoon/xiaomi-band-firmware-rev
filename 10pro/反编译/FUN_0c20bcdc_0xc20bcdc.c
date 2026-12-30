// FUN_0c20bcdc @ 0xc20bcdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20bcdc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  uint uVar7;
  int *piVar8;
  char in_ZR;
  undefined8 unaff_d8;
  
  while( true ) {
    if (in_ZR == '\0') {
      uVar1 = FUN_0c202220();
      return uVar1;
    }
    piVar8 = (int *)unaff_r4[8];
    uVar7 = unaff_r4[9];
    uVar1 = unaff_r8[1];
    uVar3 = unaff_r8[2];
    uVar4 = unaff_r8[3];
    *unaff_r9 = *unaff_r8;
    unaff_r9[1] = uVar1;
    unaff_r9[2] = uVar3;
    unaff_r9[3] = uVar4;
    uVar1 = unaff_r8[5];
    uVar3 = unaff_r8[6];
    uVar4 = unaff_r8[7];
    iVar6 = unaff_r4[6];
    unaff_r9[4] = unaff_r8[4];
    unaff_r9[5] = uVar1;
    unaff_r9[6] = uVar3;
    unaff_r9[7] = uVar4;
    *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
    if ((0xfffffff4 < uVar7) && (iVar6 = *piVar8, *piVar8 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),*(int *)(unaff_r7 + 0x1c),
                   piVar8,uVar7);
    }
    *(undefined8 *)(unaff_r4 + 8) = unaff_d8;
    iVar6 = FUN_0c204de4();
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    piVar8 = *(int **)(unaff_r7 + 0x38);
    uVar7 = *(uint *)(unaff_r7 + 0x3c);
    if (((piVar8[1] & 0x7fffffffU) == 0) && (unaff_r6 != 0)) {
      if (0xfffffff4 < uVar7) {
        iVar2 = *piVar8;
        iVar6 = *unaff_r4;
        *piVar8 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(iVar6 + 0x10),iVar6,piVar8,uVar7);
        }
      }
      iVar6 = unaff_r4[10];
    }
    else {
      iVar6 = FUN_0c1d0e88();
      iVar2 = *unaff_r4;
      if ((0xfffffff4 < uVar7) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar2 + 0x10),iVar2,piVar8,uVar7);
      }
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      iVar6 = unaff_r4[10];
      if (unaff_r6 == 0) {
        if (iVar6 == 0x60) goto LAB_0c20bef6;
        iVar6 = unaff_r4[0x10];
        iVar2 = iVar6 + 0x100;
        if (unaff_r4[1] != *(int *)(iVar6 + 0x11c)) {
          FUN_0c21a21c(iVar2,0xc0);
          *(int *)(unaff_r7 + 0x24) = unaff_r4[1];
          FUN_0c21a158(iVar2,unaff_r7 + 0x24,4);
          *(int *)(iVar6 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
        FUN_0c21a21c(iVar2,0x42);
        iVar6 = unaff_r4[0x10];
        *(undefined4 *)(unaff_r7 + 0x24) = 0x5e;
        FUN_0c21a158(iVar6 + 0x100,unaff_r7 + 0x24,4);
        iVar6 = unaff_r4[10];
      }
      unaff_r6 = unaff_r6 + 1;
    }
    if (iVar6 == 0x60) break;
    iVar6 = FUN_0c20305c();
    if ((iVar6 != 0) || (iVar6 = FUN_0c20b77c(), iVar6 != 0)) {
      return 0xffffffff;
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r4[4] != 0x7d) {
      uVar1 = FUN_0c202220();
      return uVar1;
    }
    FUN_0c1b952c();
    unaff_r4[0xc] = 0;
    unaff_r4[1] = unaff_r4[5];
    iVar6 = FGh();
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    in_ZR = unaff_r4[4] == -0x7e;
  }
  FUN_0c1b3f50();
  iVar6 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x24) = (short)unaff_r6 + -1;
  FUN_0c21a158(iVar6 + 0x100,unaff_r7 + 0x24,2);
LAB_0c20bef6:
  uVar1 = FUN_0c20305c();
  return uVar1;
}


