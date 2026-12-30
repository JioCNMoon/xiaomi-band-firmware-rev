// FUN_0c1fb924 @ 0xc1fb924  (thumb)

int FUN_0c1fb924(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int *piVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar7;
  undefined4 *puVar8;
  code *in_r3;
  uint uVar9;
  int iVar10;
  int unaff_r6;
  int *unaff_r7;
  uint uVar11;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 uVar12;
  ulonglong uVar13;
  
  uVar12 = (*in_r3)();
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 == 0) {
    iVar1 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      FUN_0c1cfd50();
      *(undefined1 *)(iVar1 + 0x88) = 0;
      uVar4 = extraout_r1_02;
      if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xdc))();
        uVar4 = extraout_r1_03;
      }
    }
    goto LAB_0c1fb8dc;
  }
  uVar11 = unaff_r7[4];
  iVar1 = func_0x0c4c8980((int)uVar12,uVar11);
  unaff_r7[6] = iVar1;
  iVar1 = iVar1 + 4;
  unaff_r7[5] = unaff_r11;
  uVar5 = uVar11;
  do {
    uVar13 = FUN_0c1c7bf8();
    iVar10 = (int)(uVar13 >> 0x20);
    piVar6 = (int *)uVar13;
    if (iVar10 == 6) {
LAB_0c1fb9e2:
      unaff_r11 = unaff_r7[5];
      goto LAB_0c1fb9e6;
    }
    if ((iVar10 != -7) && (iVar10 != -8)) {
      unaff_r11 = unaff_r7[5];
      if ((0xfffffff4ffffffff < uVar13) && (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar10,piVar6,iVar10);
      }
      ActResBP();
      goto LAB_0c1fb9e6;
    }
    iVar2 = FUN_0c1bea80();
    iVar3 = *piVar6;
    *piVar6 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      uVar4 = *(undefined4 *)(unaff_r6 + 0x10);
      *unaff_r7 = iVar2;
      FUN_0c1b81e0(uVar4,iVar2,piVar6,iVar10);
      iVar2 = *unaff_r7;
    }
    if (iVar2 == 0) goto LAB_0c1fb9e2;
    *(int *)(iVar1 + uVar5 * 8) = iVar2;
    uVar9 = uVar5 + 1;
    *(undefined4 *)(unaff_r7[6] + uVar5 * 8) = 0;
    uVar11 = uVar11 + (0xfffffffe < uVar5);
    uVar5 = uVar9;
  } while (unaff_r7[4] != uVar11 || unaff_r10 != uVar9);
  unaff_r11 = unaff_r7[5];
  if (unaff_r10 != 1) {
    uVar5 = 1;
    do {
      iVar10 = 0;
      do {
        iVar2 = iVar10 * 8;
        iVar10 = iVar10 + 1;
        if (*(int *)(iVar1 + uVar5 * 8) == *(int *)(iVar1 + iVar2)) {
          ActResBP();
          goto LAB_0c1fb9e6;
        }
      } while (iVar10 < (int)uVar5);
      uVar5 = uVar5 + 1;
    } while (unaff_r10 != uVar5);
  }
  iVar1 = *(int *)unaff_r7[3];
  if (((int *)unaff_r7[3])[1] == -1) {
    if (*(short *)(iVar1 + 6) != 0x29) {
      unaff_r7[4] = *(byte *)(iVar1 + 5) & 1;
      goto LAB_0c1fb81e;
    }
    uVar12 = FUN_0c1c8248();
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    unaff_r7[4] = (int)uVar12;
    if (-1 < (int)uVar12) goto LAB_0c1fb81e;
  }
  else {
LAB_0c1fb81e:
    if (*(char *)(unaff_r7[3] + 0x11) == '\0') {
      uVar12 = FUN_0c1dad38();
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      unaff_r7[5] = (int)uVar12;
      if ((int)uVar12 == 0) {
        iVar10 = unaff_r7[10];
        iVar1 = unaff_r7[0xb];
        if (iVar10 != 0) {
          *unaff_r7 = iVar1;
          iVar3 = unaff_r7[3];
          iVar2 = 0;
          do {
            if (*(char *)(iVar3 + 0x11) != '\0') {
              iVar1 = *unaff_r7;
              ActResBP();
              uVar4 = extraout_r1_04;
joined_r0x0c1fbb6c:
              if (iVar1 != 0) goto LAB_0c1fba42;
              goto LAB_0c1fba7e;
            }
            uVar12 = FUN_0c1dab70();
            uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 < 0) {
              iVar1 = *unaff_r7;
              goto joined_r0x0c1fbb6c;
            }
            if (((int)uVar12 != 0) &&
               ((FUN_0c1b8b74(), -1 < unaff_r7[0xe] << 0x1f || (unaff_r7[4] == 0)))) {
              if (unaff_r10 == 0) {
LAB_0c1fbac4:
                iVar1 = *unaff_r7;
                ActResBP();
                uVar4 = extraout_r1_01;
                goto joined_r0x0c1fbb6c;
              }
              iVar7 = 0;
              puVar8 = (undefined4 *)unaff_r7[6];
              while (iVar7 = iVar7 + 1, *(int *)(iVar1 + 4) != puVar8[1]) {
                puVar8 = puVar8 + 2;
                if ((int)unaff_r10 <= iVar7) goto LAB_0c1fbac4;
              }
              if (unaff_r7[4] == 0) {
                *puVar8 = 1;
              }
            }
            iVar2 = iVar2 + 1;
            iVar1 = iVar1 + 8;
          } while (iVar2 != iVar10);
          iVar1 = *unaff_r7;
        }
        if ((unaff_r7[4] == 0) && (unaff_r10 != 0)) {
          uVar5 = 0;
          do {
            iVar2 = uVar5 * 8;
            uVar5 = uVar5 + 1;
            if (*(int *)(unaff_r7[6] + iVar2) == 0) {
              ActResBP();
              if (iVar1 != 0) goto LAB_0c1fba3c;
              iVar1 = unaff_r7[6] + 4;
              goto LAB_0c1fb9e6;
            }
          } while (unaff_r10 != uVar5);
        }
        if (iVar1 != 0) {
          FUN_0c1b54c0();
        }
        FUN_0c1b8294();
        iVar1 = unaff_r7[5];
        *(int *)unaff_r7[2] = unaff_r7[6];
        *(uint *)unaff_r7[1] = unaff_r10;
        return iVar1;
      }
      iVar10 = unaff_r7[10];
      iVar1 = unaff_r7[0xb];
      if (iVar1 != 0) {
LAB_0c1fba3c:
        if (iVar10 != 0) {
LAB_0c1fba42:
          iVar2 = 0;
          do {
            while( true ) {
              iVar3 = *(int *)(iVar1 + 4 + iVar2 * 8);
              if ((0xd3 < iVar3) &&
                 (piVar6 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar3 * 4),
                 iVar3 = *piVar6 + -1, *piVar6 = iVar3, iVar3 < 1)) break;
              iVar2 = iVar2 + 1;
              if (iVar10 == iVar2) goto LAB_0c1fba74;
            }
            iVar2 = iVar2 + 1;
            FUN_0c1b3ab0();
          } while (iVar10 != iVar2);
        }
LAB_0c1fba74:
        (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,iVar1);
        uVar4 = extraout_r1_00;
      }
    }
    else {
      ActResBP();
      uVar4 = extraout_r1_05;
    }
  }
LAB_0c1fba7e:
  if (unaff_r7[6] != 0) {
    if (unaff_r10 != 0) {
      iVar1 = unaff_r7[6] + 4;
LAB_0c1fb9e6:
      uVar5 = 0;
      do {
        iVar10 = *(int *)(iVar1 + uVar5 * 8);
        if ((0xd3 < iVar10) &&
           (piVar6 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar10 * 4),
           iVar10 = *piVar6 + -1, *piVar6 = iVar10, iVar10 < 1)) {
          FUN_0c1b3ab0();
        }
        uVar5 = uVar5 + 1;
      } while (unaff_r10 != uVar5);
    }
    (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,unaff_r7[6]);
    uVar4 = extraout_r1;
  }
LAB_0c1fb8dc:
  if (0xfffffff4 < unaff_r11) {
    piVar6 = (int *)unaff_r7[7];
    iVar1 = *piVar6;
    *piVar6 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),uVar4,piVar6,unaff_r11);
    }
  }
  unaff_r7[5] = -1;
  return -1;
}


