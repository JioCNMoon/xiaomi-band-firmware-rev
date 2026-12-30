// FUN_0c1fb994 @ 0xc1fb994  (thumb)

int FUN_0c1fb994(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar4;
  undefined4 *puVar5;
  uint in_r3;
  int iVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar8;
  int unaff_r8;
  int iVar9;
  uint unaff_r10;
  uint uVar10;
  byte in_CY;
  undefined8 uVar11;
  ulonglong uVar12;
  
  while (unaff_r5 = unaff_r5 + (uint)in_CY, unaff_r7[4] != unaff_r5 || unaff_r10 != in_r3) {
    uVar12 = FUN_0c1c7bf8();
    iVar6 = (int)(uVar12 >> 0x20);
    piVar3 = (int *)uVar12;
    if (iVar6 == 6) {
LAB_0c1fb9e2:
      uVar10 = unaff_r7[5];
      goto LAB_0c1fb9e6;
    }
    if ((iVar6 != -7) && (iVar6 != -8)) {
      uVar10 = unaff_r7[5];
      if ((0xfffffff4ffffffff < uVar12) && (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar6,piVar3,iVar6);
      }
      ActResBP();
      goto LAB_0c1fb9e6;
    }
    iVar8 = FUN_0c1bea80();
    iVar7 = *piVar3;
    *piVar3 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      uVar1 = *(undefined4 *)(unaff_r6 + 0x10);
      *unaff_r7 = iVar8;
      FUN_0c1b81e0(uVar1,iVar8,piVar3,iVar6);
      iVar8 = *unaff_r7;
    }
    if (iVar8 == 0) goto LAB_0c1fb9e2;
    *(int *)(unaff_r8 + in_r3 * 8) = iVar8;
    *(undefined4 *)(unaff_r7[6] + in_r3 * 8) = 0;
    in_CY = 0xfffffffe < in_r3;
    in_r3 = in_r3 + 1;
  }
  uVar10 = unaff_r7[5];
  if (unaff_r10 != 1) {
    uVar2 = 1;
    do {
      iVar6 = 0;
      do {
        iVar8 = iVar6 * 8;
        iVar6 = iVar6 + 1;
        if (*(int *)(unaff_r8 + uVar2 * 8) == *(int *)(unaff_r8 + iVar8)) {
          ActResBP();
          goto LAB_0c1fb9e6;
        }
      } while (iVar6 < (int)uVar2);
      uVar2 = uVar2 + 1;
    } while (unaff_r10 != uVar2);
  }
  iVar6 = *(int *)unaff_r7[3];
  if (((int *)unaff_r7[3])[1] == -1) {
    if (*(short *)(iVar6 + 6) == 0x29) {
      uVar11 = FUN_0c1c8248();
      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
      unaff_r7[4] = (int)uVar11;
      if ((int)uVar11 < 0) goto LAB_0c1fba7e;
    }
    else {
      unaff_r7[4] = *(byte *)(iVar6 + 5) & 1;
    }
  }
  if (*(char *)(unaff_r7[3] + 0x11) == '\0') {
    uVar11 = FUN_0c1dad38();
    uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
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
            uVar1 = extraout_r1_02;
joined_r0x0c1fbb5e:
            if (iVar6 != 0) goto LAB_0c1fba42;
            goto LAB_0c1fba7e;
          }
          uVar11 = FUN_0c1dab70();
          uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 < 0) {
            iVar6 = *unaff_r7;
            goto joined_r0x0c1fbb5e;
          }
          if (((int)uVar11 != 0) &&
             ((FUN_0c1b8b74(), -1 < unaff_r7[0xe] << 0x1f || (unaff_r7[4] == 0)))) {
            if (unaff_r10 == 0) {
LAB_0c1fbac4:
              iVar6 = *unaff_r7;
              ActResBP();
              uVar1 = extraout_r1_01;
              goto joined_r0x0c1fbb5e;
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
        uVar2 = 0;
        do {
          iVar7 = uVar2 * 8;
          uVar2 = uVar2 + 1;
          if (*(int *)(unaff_r7[6] + iVar7) == 0) {
            ActResBP();
            if (iVar6 != 0) goto LAB_0c1fba3c;
            unaff_r8 = unaff_r7[6] + 4;
            goto LAB_0c1fb9e6;
          }
        } while (unaff_r10 != uVar2);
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
               (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar9 * 4),
               iVar9 = *piVar3 + -1, *piVar3 = iVar9, iVar9 < 1)) break;
            iVar7 = iVar7 + 1;
            if (iVar8 == iVar7) goto LAB_0c1fba74;
          }
          iVar7 = iVar7 + 1;
          FUN_0c1b3ab0();
        } while (iVar8 != iVar7);
      }
LAB_0c1fba74:
      (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,iVar6);
      uVar1 = extraout_r1_00;
    }
  }
  else {
    ActResBP();
    uVar1 = extraout_r1_03;
  }
LAB_0c1fba7e:
  if (unaff_r7[6] != 0) {
    if (unaff_r10 != 0) {
      unaff_r8 = unaff_r7[6] + 4;
LAB_0c1fb9e6:
      uVar2 = 0;
      do {
        iVar6 = *(int *)(unaff_r8 + uVar2 * 8);
        if ((0xd3 < iVar6) &&
           (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar6 * 4),
           iVar6 = *piVar3 + -1, *piVar3 = iVar6, iVar6 < 1)) {
          FUN_0c1b3ab0();
        }
        uVar2 = uVar2 + 1;
      } while (unaff_r10 != uVar2);
    }
    (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,unaff_r7[6]);
    uVar1 = extraout_r1;
  }
  if (0xfffffff4 < uVar10) {
    piVar3 = (int *)unaff_r7[7];
    iVar6 = *piVar3;
    *piVar3 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),uVar1,piVar3,uVar10);
    }
  }
  unaff_r7[5] = -1;
  return -1;
}


