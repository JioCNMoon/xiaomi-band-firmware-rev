// FUN_0c1fb9d8 @ 0xc1fb9d8  (thumb)

int FUN_0c1fb9d8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  int *piVar2;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar8;
  int unaff_r8;
  int iVar9;
  uint unaff_r10;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  
  uVar12 = CONCAT44(param_4,param_3);
  do {
    *unaff_r7 = param_2;
    FUN_0c1b81e0(param_1,param_2,(int)uVar12,(int)(uVar12 >> 0x20));
    param_2 = *unaff_r7;
    uVar10 = unaff_r4;
    do {
      if (param_2 == 0) {
LAB_0c1fb9e2:
        uVar10 = unaff_r7[5];
        goto LAB_0c1fb9e6;
      }
      *(int *)(unaff_r8 + uVar10 * 8) = param_2;
      unaff_r4 = uVar10 + 1;
      *(undefined4 *)(unaff_r7[6] + uVar10 * 8) = 0;
      unaff_r5 = unaff_r5 + (uint)(0xfffffffe < uVar10);
      if (unaff_r7[4] == unaff_r5 && unaff_r10 == unaff_r4) {
        uVar10 = unaff_r7[5];
        if (unaff_r10 == 1) goto LAB_0c1fb804;
        uVar1 = 1;
        goto LAB_0c1fb9b2;
      }
      uVar12 = FUN_0c1c7bf8();
      iVar6 = (int)(uVar12 >> 0x20);
      piVar2 = (int *)uVar12;
      if (iVar6 == 6) goto LAB_0c1fb9e2;
      if ((iVar6 != -7) && (iVar6 != -8)) {
        uVar10 = unaff_r7[5];
        if ((0xfffffff4ffffffff < uVar12) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar6,piVar2,iVar6);
        }
        ActResBP();
        goto LAB_0c1fb9e6;
      }
      param_2 = FUN_0c1bea80();
      iVar6 = *piVar2;
      *piVar2 = iVar6 + -1;
      uVar10 = unaff_r4;
    } while (0 < iVar6 + -1);
    param_1 = *(undefined4 *)(unaff_r6 + 0x10);
  } while( true );
LAB_0c1fb9b2:
  do {
    iVar6 = 0;
    do {
      iVar8 = iVar6 * 8;
      iVar6 = iVar6 + 1;
      if (*(int *)(unaff_r8 + uVar1 * 8) == *(int *)(unaff_r8 + iVar8)) {
        ActResBP();
        goto LAB_0c1fb9e6;
      }
    } while (iVar6 < (int)uVar1);
    uVar1 = uVar1 + 1;
  } while (unaff_r10 != uVar1);
LAB_0c1fb804:
  iVar6 = *(int *)unaff_r7[3];
  if (((int *)unaff_r7[3])[1] == -1) {
    if (*(short *)(iVar6 + 6) == 0x29) {
      uVar11 = FUN_0c1c8248();
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      unaff_r7[4] = (int)uVar11;
      if ((int)uVar11 < 0) goto LAB_0c1fba7e;
    }
    else {
      unaff_r7[4] = *(byte *)(iVar6 + 5) & 1;
    }
  }
  if (*(char *)(unaff_r7[3] + 0x11) == '\0') {
    uVar11 = FUN_0c1dad38();
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    unaff_r7[5] = (int)uVar11;
    if ((int)uVar11 == 0) {
      iVar8 = unaff_r7[10];
      iVar6 = unaff_r7[0xb];
      if (iVar8 != 0) {
        *unaff_r7 = iVar6;
        iVar9 = unaff_r7[3];
        iVar7 = 0;
        do {
          if (*(char *)(iVar9 + 0x11) != '\0') {
            iVar6 = *unaff_r7;
            ActResBP();
            uVar3 = extraout_r1_02;
joined_r0x0c1fbb6c:
            if (iVar6 != 0) goto LAB_0c1fba42;
            goto LAB_0c1fba7e;
          }
          uVar11 = FUN_0c1dab70();
          uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 < 0) {
            iVar6 = *unaff_r7;
            goto joined_r0x0c1fbb6c;
          }
          if (((int)uVar11 != 0) &&
             ((FUN_0c1b8b74(), -1 < unaff_r7[0xe] << 0x1f || (unaff_r7[4] == 0)))) {
            if (unaff_r10 == 0) {
LAB_0c1fbac4:
              iVar6 = *unaff_r7;
              ActResBP();
              uVar3 = extraout_r1_01;
              goto joined_r0x0c1fbb6c;
            }
            iVar4 = 0;
            puVar5 = (undefined4 *)unaff_r7[6];
            while (iVar4 = iVar4 + 1, *(int *)(iVar6 + 4) != puVar5[1]) {
              puVar5 = puVar5 + 2;
              if ((int)unaff_r10 <= iVar4) goto LAB_0c1fbac4;
            }
            if (unaff_r7[4] == 0) {
              *puVar5 = 1;
            }
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 8;
        } while (iVar7 != iVar8);
        iVar6 = *unaff_r7;
      }
      if ((unaff_r7[4] == 0) && (unaff_r10 != 0)) {
        uVar1 = 0;
        do {
          iVar7 = uVar1 * 8;
          uVar1 = uVar1 + 1;
          if (*(int *)(unaff_r7[6] + iVar7) == 0) {
            ActResBP();
            if (iVar6 != 0) goto LAB_0c1fba3c;
            unaff_r8 = unaff_r7[6] + 4;
            goto LAB_0c1fb9e6;
          }
        } while (unaff_r10 != uVar1);
      }
      if (iVar6 != 0) {
        FUN_0c1b54c0();
      }
      FUN_0c1b8294();
      iVar6 = unaff_r7[5];
      *(int *)unaff_r7[2] = unaff_r7[6];
      *(uint *)unaff_r7[1] = unaff_r10;
      return iVar6;
    }
    iVar8 = unaff_r7[10];
    iVar6 = unaff_r7[0xb];
    if (iVar6 != 0) {
LAB_0c1fba3c:
      if (iVar8 != 0) {
LAB_0c1fba42:
        iVar7 = 0;
        do {
          while( true ) {
            iVar9 = *(int *)(iVar6 + 4 + iVar7 * 8);
            if ((0xd3 < iVar9) &&
               (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar9 * 4),
               iVar9 = *piVar2 + -1, *piVar2 = iVar9, iVar9 < 1)) break;
            iVar7 = iVar7 + 1;
            if (iVar8 == iVar7) goto LAB_0c1fba74;
          }
          iVar7 = iVar7 + 1;
          FUN_0c1b3ab0();
        } while (iVar8 != iVar7);
      }
LAB_0c1fba74:
      (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,iVar6);
      uVar3 = extraout_r1_00;
    }
  }
  else {
    ActResBP();
    uVar3 = extraout_r1_03;
  }
LAB_0c1fba7e:
  if (unaff_r7[6] != 0) {
    if (unaff_r10 != 0) {
      unaff_r8 = unaff_r7[6] + 4;
LAB_0c1fb9e6:
      uVar1 = 0;
      do {
        iVar6 = *(int *)(unaff_r8 + uVar1 * 8);
        if ((0xd3 < iVar6) &&
           (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar6 * 4),
           iVar6 = *piVar2 + -1, *piVar2 = iVar6, iVar6 < 1)) {
          FUN_0c1b3ab0();
        }
        uVar1 = uVar1 + 1;
      } while (unaff_r10 != uVar1);
    }
    (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,unaff_r7[6]);
    uVar3 = extraout_r1;
  }
  if (0xfffffff4 < uVar10) {
    piVar2 = (int *)unaff_r7[7];
    iVar6 = *piVar2;
    *piVar2 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),uVar3,piVar2,uVar10);
    }
  }
  unaff_r7[5] = -1;
  return -1;
}


