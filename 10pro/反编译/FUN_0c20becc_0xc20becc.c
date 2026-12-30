// FUN_0c20becc @ 0xc20becc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20becc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  uint uVar5;
  int iVar6;
  int unaff_r10;
  int *piVar7;
  undefined8 unaff_d8;
  
  do {
    if (unaff_r10 != 0) {
      return 0xffffffff;
    }
    iVar4 = unaff_r4[10];
    if (unaff_r6 == 0) {
      if (iVar4 == 0x60) {
LAB_0c20bef6:
        uVar1 = FUN_0c20305c();
        return uVar1;
      }
      iVar4 = unaff_r4[0x10];
      iVar6 = iVar4 + 0x100;
      if (unaff_r4[1] != *(int *)(iVar4 + 0x11c)) {
        FUN_0c21a21c(iVar6,0xc0);
        *(int *)(unaff_r7 + 0x24) = unaff_r4[1];
        FUN_0c21a158(iVar6,unaff_r7 + 0x24,4);
        *(int *)(iVar4 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c21a21c(iVar6,0x42);
      iVar4 = unaff_r4[0x10];
      *(undefined4 *)(unaff_r7 + 0x24) = 0x5e;
      FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0x24,4);
      iVar4 = unaff_r4[10];
    }
    unaff_r6 = unaff_r6 + 1;
    while( true ) {
      if (iVar4 == 0x60) {
        FUN_0c1b3f50();
        iVar4 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x24) = (short)unaff_r6 + -1;
        FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0x24,2);
        goto LAB_0c20bef6;
      }
      iVar4 = FUN_0c20305c();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      iVar4 = FUN_0c20b77c();
      if (iVar4 != 0) {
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
      iVar4 = FGh();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      if (unaff_r4[4] != -0x7e) {
        uVar1 = FUN_0c202220();
        return uVar1;
      }
      piVar7 = (int *)unaff_r4[8];
      uVar5 = unaff_r4[9];
      uVar1 = unaff_r8[1];
      uVar2 = unaff_r8[2];
      uVar3 = unaff_r8[3];
      *unaff_r9 = *unaff_r8;
      unaff_r9[1] = uVar1;
      unaff_r9[2] = uVar2;
      unaff_r9[3] = uVar3;
      uVar1 = unaff_r8[5];
      uVar2 = unaff_r8[6];
      uVar3 = unaff_r8[7];
      iVar4 = unaff_r4[6];
      unaff_r9[4] = unaff_r8[4];
      unaff_r9[5] = uVar1;
      unaff_r9[6] = uVar2;
      unaff_r9[7] = uVar3;
      *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
      if ((0xfffffff4 < uVar5) && (iVar4 = *piVar7, *piVar7 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),*(int *)(unaff_r7 + 0x1c),
                     piVar7,uVar5);
      }
      *(undefined8 *)(unaff_r4 + 8) = unaff_d8;
      iVar4 = FUN_0c204de4();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      piVar7 = *(int **)(unaff_r7 + 0x38);
      uVar5 = *(uint *)(unaff_r7 + 0x3c);
      if (((piVar7[1] & 0x7fffffffU) != 0) || (unaff_r6 == 0)) break;
      if (0xfffffff4 < uVar5) {
        iVar6 = *piVar7;
        iVar4 = *unaff_r4;
        *piVar7 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(iVar4 + 0x10),iVar4,piVar7,uVar5);
        }
      }
      iVar4 = unaff_r4[10];
    }
    unaff_r10 = FUN_0c1d0e88();
    iVar4 = *unaff_r4;
    if ((0xfffffff4 < uVar5) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(iVar4 + 0x10),iVar4,piVar7,uVar5);
    }
  } while( true );
}


