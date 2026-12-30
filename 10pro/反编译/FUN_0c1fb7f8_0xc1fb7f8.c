// FUN_0c1fb7f8 @ 0xc1fb7f8  (thumb)

int FUN_0c1fb7f8(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r6;
  int *unaff_r7;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 uVar12;
  ulonglong uVar13;
  
  if (unaff_r10 == 0) {
    unaff_r7[6] = 0;
  }
  else {
    uVar12 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                       (*(undefined4 **)(unaff_r6 + 0x10) + 4,unaff_r10 << 3);
    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      iVar3 = *(int *)(unaff_r6 + 0x10);
      if (*(char *)(iVar3 + 0x88) == '\0') {
        *(undefined1 *)(iVar3 + 0x88) = 1;
        FUN_0c1cfd50();
        *(undefined1 *)(iVar3 + 0x88) = 0;
        uVar1 = extraout_r1_02;
        if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar3 + 0xdc))();
          uVar1 = extraout_r1_03;
        }
      }
      goto LAB_0c1fb8dc;
    }
    uVar11 = unaff_r7[4];
    iVar3 = func_0x0c4c8980((int)uVar12,uVar11,unaff_r10 << 3);
    unaff_r7[6] = iVar3;
    iVar3 = iVar3 + 4;
    unaff_r7[5] = unaff_r11;
    uVar7 = uVar11;
    do {
      uVar13 = FUN_0c1c7bf8();
      iVar9 = (int)(uVar13 >> 0x20);
      piVar2 = (int *)uVar13;
      if (iVar9 == 6) {
LAB_0c1fb9e2:
        unaff_r11 = unaff_r7[5];
        goto LAB_0c1fb9e6;
      }
      if ((iVar9 != -7) && (iVar9 != -8)) {
        unaff_r11 = unaff_r7[5];
        if ((0xfffffff4ffffffff < uVar13) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar9,piVar2,iVar9);
        }
        ActResBP();
        goto LAB_0c1fb9e6;
      }
      iVar8 = FUN_0c1bea80();
      iVar10 = *piVar2;
      *piVar2 = iVar10 + -1;
      if (iVar10 + -1 < 1) {
        uVar1 = *(undefined4 *)(unaff_r6 + 0x10);
        *unaff_r7 = iVar8;
        FUN_0c1b81e0(uVar1,iVar8,piVar2,iVar9);
        iVar8 = *unaff_r7;
      }
      if (iVar8 == 0) goto LAB_0c1fb9e2;
      *(int *)(iVar3 + uVar7 * 8) = iVar8;
      uVar6 = uVar7 + 1;
      *(undefined4 *)(unaff_r7[6] + uVar7 * 8) = 0;
      uVar11 = uVar11 + (0xfffffffe < uVar7);
      uVar7 = uVar6;
    } while (unaff_r7[4] != uVar11 || unaff_r10 != uVar6);
    unaff_r11 = unaff_r7[5];
    if (unaff_r10 != 1) {
      uVar7 = 1;
      do {
        iVar9 = 0;
        do {
          iVar8 = iVar9 * 8;
          iVar9 = iVar9 + 1;
          if (*(int *)(iVar3 + uVar7 * 8) == *(int *)(iVar3 + iVar8)) {
            ActResBP();
            goto LAB_0c1fb9e6;
          }
        } while (iVar9 < (int)uVar7);
        uVar7 = uVar7 + 1;
      } while (unaff_r10 != uVar7);
    }
  }
  iVar3 = *(int *)unaff_r7[3];
  if (((int *)unaff_r7[3])[1] == -1) {
    if (*(short *)(iVar3 + 6) != 0x29) {
      unaff_r7[4] = *(byte *)(iVar3 + 5) & 1;
      goto LAB_0c1fb81e;
    }
    uVar12 = FUN_0c1c8248();
    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
    unaff_r7[4] = (int)uVar12;
    if (-1 < (int)uVar12) goto LAB_0c1fb81e;
  }
  else {
LAB_0c1fb81e:
    if (*(char *)(unaff_r7[3] + 0x11) == '\0') {
      uVar12 = FUN_0c1dad38();
      uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
      unaff_r7[5] = (int)uVar12;
      if ((int)uVar12 == 0) {
        iVar9 = unaff_r7[10];
        iVar3 = unaff_r7[0xb];
        if (iVar9 != 0) {
          *unaff_r7 = iVar3;
          iVar10 = unaff_r7[3];
          iVar8 = 0;
          do {
            if (*(char *)(iVar10 + 0x11) != '\0') {
              iVar3 = *unaff_r7;
              ActResBP();
              uVar1 = extraout_r1_04;
joined_r0x0c1fbb6c:
              if (iVar3 != 0) goto LAB_0c1fba42;
              goto LAB_0c1fba7e;
            }
            uVar12 = FUN_0c1dab70();
            uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 < 0) {
              iVar3 = *unaff_r7;
              goto joined_r0x0c1fbb6c;
            }
            if (((int)uVar12 != 0) &&
               ((FUN_0c1b8b74(), -1 < unaff_r7[0xe] << 0x1f || (unaff_r7[4] == 0)))) {
              if (unaff_r10 == 0) {
LAB_0c1fbac4:
                iVar3 = *unaff_r7;
                ActResBP();
                uVar1 = extraout_r1_01;
                goto joined_r0x0c1fbb6c;
              }
              iVar4 = 0;
              puVar5 = (undefined4 *)unaff_r7[6];
              while (iVar4 = iVar4 + 1, *(int *)(iVar3 + 4) != puVar5[1]) {
                puVar5 = puVar5 + 2;
                if ((int)unaff_r10 <= iVar4) goto LAB_0c1fbac4;
              }
              if (unaff_r7[4] == 0) {
                *puVar5 = 1;
              }
            }
            iVar8 = iVar8 + 1;
            iVar3 = iVar3 + 8;
          } while (iVar8 != iVar9);
          iVar3 = *unaff_r7;
        }
        if ((unaff_r7[4] == 0) && (unaff_r10 != 0)) {
          uVar7 = 0;
          do {
            iVar8 = uVar7 * 8;
            uVar7 = uVar7 + 1;
            if (*(int *)(unaff_r7[6] + iVar8) == 0) {
              ActResBP();
              if (iVar3 != 0) goto LAB_0c1fba3c;
              iVar3 = unaff_r7[6] + 4;
              goto LAB_0c1fb9e6;
            }
          } while (unaff_r10 != uVar7);
        }
        if (iVar3 != 0) {
          FUN_0c1b54c0();
        }
        FUN_0c1b8294();
        iVar3 = unaff_r7[5];
        *(int *)unaff_r7[2] = unaff_r7[6];
        *(uint *)unaff_r7[1] = unaff_r10;
        return iVar3;
      }
      iVar9 = unaff_r7[10];
      iVar3 = unaff_r7[0xb];
      if (iVar3 != 0) {
LAB_0c1fba3c:
        if (iVar9 != 0) {
LAB_0c1fba42:
          iVar8 = 0;
          do {
            while( true ) {
              iVar10 = *(int *)(iVar3 + 4 + iVar8 * 8);
              if ((0xd3 < iVar10) &&
                 (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar10 * 4),
                 iVar10 = *piVar2 + -1, *piVar2 = iVar10, iVar10 < 1)) break;
              iVar8 = iVar8 + 1;
              if (iVar9 == iVar8) goto LAB_0c1fba74;
            }
            iVar8 = iVar8 + 1;
            FUN_0c1b3ab0();
          } while (iVar9 != iVar8);
        }
LAB_0c1fba74:
        (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,iVar3);
        uVar1 = extraout_r1_00;
      }
    }
    else {
      ActResBP();
      uVar1 = extraout_r1_05;
    }
  }
LAB_0c1fba7e:
  if (unaff_r7[6] != 0) {
    if (unaff_r10 != 0) {
      iVar3 = unaff_r7[6] + 4;
LAB_0c1fb9e6:
      uVar7 = 0;
      do {
        iVar9 = *(int *)(iVar3 + uVar7 * 8);
        if ((0xd3 < iVar9) &&
           (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar9 * 4),
           iVar9 = *piVar2 + -1, *piVar2 = iVar9, iVar9 < 1)) {
          FUN_0c1b3ab0();
        }
        uVar7 = uVar7 + 1;
      } while (unaff_r10 != uVar7);
    }
    (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,unaff_r7[6]);
    uVar1 = extraout_r1;
  }
LAB_0c1fb8dc:
  if (0xfffffff4 < unaff_r11) {
    piVar2 = (int *)unaff_r7[7];
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),uVar1,piVar2,unaff_r11);
    }
  }
  unaff_r7[5] = -1;
  return -1;
}


