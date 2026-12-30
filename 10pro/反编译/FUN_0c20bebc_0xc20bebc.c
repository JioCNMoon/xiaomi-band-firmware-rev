// FUN_0c20bebc @ 0xc20bebc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20bebc(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_r4;
  int *piVar7;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  uint uVar8;
  undefined8 unaff_d8;
  
  do {
    FUN_0c1b81e0(param_1,param_2,param_3,param_4);
    do {
      *(undefined8 *)(unaff_r4 + 8) = unaff_d8;
      iVar1 = FUN_0c204de4();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      piVar7 = *(int **)(unaff_r7 + 0x38);
      uVar8 = *(uint *)(unaff_r7 + 0x3c);
      if (((piVar7[1] & 0x7fffffffU) == 0) && (unaff_r6 != 0)) {
        if (0xfffffff4 < uVar8) {
          iVar3 = *piVar7;
          iVar1 = *unaff_r4;
          *piVar7 = iVar3 + -1;
          if (iVar3 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(iVar1 + 0x10),iVar1,piVar7,uVar8);
          }
        }
        iVar1 = unaff_r4[10];
      }
      else {
        iVar1 = FUN_0c1d0e88();
        iVar3 = *unaff_r4;
        if ((0xfffffff4 < uVar8) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),iVar3,piVar7,uVar8);
        }
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = unaff_r4[10];
        if (unaff_r6 == 0) {
          if (iVar1 == 0x60) goto LAB_0c20bef6;
          iVar1 = unaff_r4[0x10];
          iVar3 = iVar1 + 0x100;
          if (unaff_r4[1] != *(int *)(iVar1 + 0x11c)) {
            FUN_0c21a21c(iVar3,0xc0);
            *(int *)(unaff_r7 + 0x24) = unaff_r4[1];
            FUN_0c21a158(iVar3,unaff_r7 + 0x24,4);
            *(int *)(iVar1 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
          FUN_0c21a21c(iVar3,0x42);
          iVar1 = unaff_r4[0x10];
          *(undefined4 *)(unaff_r7 + 0x24) = 0x5e;
          FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0x24,4);
          iVar1 = unaff_r4[10];
        }
        unaff_r6 = unaff_r6 + 1;
      }
      if (iVar1 == 0x60) {
        FUN_0c1b3f50();
        iVar1 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x24) = (short)unaff_r6 + -1;
        FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0x24,2);
LAB_0c20bef6:
        uVar2 = FUN_0c20305c();
        return uVar2;
      }
      iVar1 = FUN_0c20305c();
      if ((iVar1 != 0) || (iVar1 = FUN_0c20b77c(), iVar1 != 0)) {
        return 0xffffffff;
      }
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r4[4] != 0x7d) {
        uVar2 = FUN_0c202220();
        return uVar2;
      }
      FUN_0c1b952c();
      unaff_r4[0xc] = 0;
      unaff_r4[1] = unaff_r4[5];
      iVar1 = FGh();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if (unaff_r4[4] != -0x7e) {
        uVar2 = FUN_0c202220();
        return uVar2;
      }
      param_3 = (int *)unaff_r4[8];
      param_4 = unaff_r4[9];
      uVar2 = unaff_r8[1];
      uVar4 = unaff_r8[2];
      uVar5 = unaff_r8[3];
      *unaff_r9 = *unaff_r8;
      unaff_r9[1] = uVar2;
      unaff_r9[2] = uVar4;
      unaff_r9[3] = uVar5;
      uVar2 = unaff_r8[5];
      uVar4 = unaff_r8[6];
      uVar5 = unaff_r8[7];
      iVar1 = unaff_r4[6];
      unaff_r9[4] = unaff_r8[4];
      unaff_r9[5] = uVar2;
      unaff_r9[6] = uVar4;
      unaff_r9[7] = uVar5;
      *(int *)(unaff_r7 + 0x20) = iVar1 + 1;
    } while ((param_4 < 0xfffffff5) || (iVar1 = *param_3, *param_3 = iVar1 + -1, 0 < iVar1 + -1));
    param_2 = *(int *)(unaff_r7 + 0x1c);
    param_1 = *(undefined4 *)(param_2 + 0x10);
  } while( true );
}


