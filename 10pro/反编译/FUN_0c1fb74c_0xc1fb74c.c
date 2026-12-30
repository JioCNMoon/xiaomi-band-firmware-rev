// FUN_0c1fb74c @ 0xc1fb74c  (thumb)

undefined4
FUN_0c1fb74c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *extraout_r1;
  undefined4 *puVar6;
  undefined4 *extraout_r1_00;
  undefined4 uVar7;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  uint uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  uint uStack_4c;
  int aiStack_48 [9];
  
  piVar2 = (int *)FUN_0c1cfd74(param_1,&piStack_50,param_5,param_6,0x69);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  if (uStack_4c == 3) {
    uVar7 = FUN_0c1dad38(param_1,param_2,param_3,*piVar2,3);
    return uVar7;
  }
  iVar14 = piVar2[3];
  uVar15 = FUN_0c1bf0a8(param_1,piVar2,piStack_50,uStack_4c,piVar2[2],iVar14,0,3,1,piVar2,2);
  iVar5 = (int)(uVar15 >> 0x20);
  piVar3 = (int *)uVar15;
  if ((0xfffffff4 < uStack_4c) && (iVar9 = *piStack_50, *piStack_50 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piStack_50,uStack_4c);
  }
  if (iVar5 == 6) {
    return 0xffffffff;
  }
  iStack_58 = 0;
  iStack_54 = 0;
  puStack_5c = (undefined4 *)0x0;
  uVar16 = FUN_0c1c7794(param_1,piVar3,piVar3,iVar5,0x32,iVar14,uVar15,0);
  puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  if (puVar6 == (undefined4 *)0x6) goto LAB_0c1fb8dc;
  uVar16 = FUN_0c1c5414(param_1,&puStack_5c,(int)uVar16,puVar6);
  puVar1 = puStack_5c;
  puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 != 0) goto LAB_0c1fb8dc;
  if (puStack_5c == (undefined4 *)0x0) {
    puStack_68 = puStack_5c;
  }
  else {
    iVar14 = (int)puStack_5c << 3;
    uVar16 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                       (*(undefined4 **)(param_1 + 0x10) + 4,iVar14);
    puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 0) {
      iVar14 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar14 + 0x88) == '\0') {
        *(undefined1 *)(iVar14 + 0x88) = 1;
        FUN_0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar14 + 0x88) = 0;
        puVar6 = extraout_r1_03;
        if (*(code **)(iVar14 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar14 + 0xdc))(param_1);
          puVar6 = extraout_r1_04;
        }
      }
      goto LAB_0c1fb8dc;
    }
    uVar16 = func_0x0c4c8980((int)uVar16,0,iVar14);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    puStack_68 = (undefined4 *)uVar16;
    puVar11 = puStack_68 + 1;
    iVar14 = 0;
    puVar6 = (undefined4 *)0x0;
    do {
      uVar17 = FUN_0c1c7bf8(param_1,uVar7,piVar3,iVar5,puVar6,iVar14);
      iVar9 = (int)(uVar17 >> 0x20);
      piVar4 = (int *)uVar17;
      if (iVar9 == 6) goto LAB_0c1fb9e6;
      if ((iVar9 != -7) && (iVar9 != -8)) {
        if ((0xfffffff4ffffffff < uVar17) &&
           (iVar14 = *piVar4, *piVar4 = iVar14 + -1, iVar14 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar4,iVar9);
        }
        ActResBP(param_1,0x2cb3bb80);
        goto LAB_0c1fb9e6;
      }
      iVar13 = FUN_0c1bea80(param_1,iVar9,piVar4,iVar9);
      iVar12 = *piVar4;
      *piVar4 = iVar12 + -1;
      if (iVar12 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar13,piVar4,iVar9);
      }
      if (iVar13 == 0) goto LAB_0c1fb9e6;
      puVar11[(int)puVar6 * 2] = iVar13;
      uVar7 = 0;
      puVar10 = (undefined4 *)((int)puVar6 + 1);
      puStack_68[(int)puVar6 * 2] = 0;
      iVar14 = iVar14 + (uint)((undefined4 *)0xfffffffe < puVar6);
      puVar6 = puVar10;
    } while (iVar14 != 0 || puVar1 != puVar10);
    if (puVar1 != (undefined4 *)0x1) {
      puVar6 = (undefined4 *)0x1;
      do {
        iVar14 = 0;
        do {
          iVar9 = iVar14 * 2;
          iVar14 = iVar14 + 1;
          if (puVar11[(int)puVar6 * 2] == puVar11[iVar9]) {
            ActResBP(param_1,0x2cb3bbb0);
            goto LAB_0c1fb9e6;
          }
        } while (iVar14 < (int)puVar6);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      } while (puVar1 != puVar6);
    }
  }
  uStack_70 = 0;
  if (piVar2[1] == -1) {
    if (*(short *)(*piVar2 + 6) != 0x29) {
      uStack_70 = *(byte *)(*piVar2 + 5) & 1;
      goto LAB_0c1fb81e;
    }
    uVar16 = FUN_0c1c8248(param_1);
    puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    uStack_70 = (uint)uVar16;
    if (-1 < (int)uStack_70) goto LAB_0c1fb81e;
  }
  else {
LAB_0c1fb81e:
    if (*(char *)((int)piVar2 + 0x11) == '\0') {
      uVar16 = FUN_0c1dad38(param_1,&iStack_54,&iStack_58,*piVar2,3);
      iVar9 = iStack_54;
      iVar14 = iStack_58;
      puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 == 0) {
        if (iStack_58 != 0) {
          iVar13 = 0;
          iVar12 = iStack_54;
          do {
            if (*(char *)((int)piVar2 + 0x11) != '\0') {
              ActResBP(param_1,0x2cb3ad20);
              puVar6 = extraout_r1_05;
joined_r0x0c1fbb6c:
              if (iVar9 == 0) goto LAB_0c1fba7e;
              goto LAB_0c1fba42;
            }
            uVar16 = FUN_0c1dab70(param_1,aiStack_48,*piVar2,*(undefined4 *)(iVar12 + 4));
            puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 < 0) goto joined_r0x0c1fbb6c;
            if (((int)uVar16 != 0) &&
               ((FUN_0c1b8b74(param_1,aiStack_48), -1 < aiStack_48[0] << 0x1f ||
                (puVar6 = extraout_r1, uStack_70 == 0)))) {
              if (puVar1 == (undefined4 *)0x0) {
LAB_0c1fbac4:
                ActResBP(param_1,0x2cb3bbcc);
                puVar6 = extraout_r1_02;
                goto joined_r0x0c1fbb6c;
              }
              iVar8 = 0;
              puVar11 = puStack_68;
              while( true ) {
                puVar6 = (undefined4 *)puVar11[1];
                iVar8 = iVar8 + 1;
                if (*(undefined4 **)(iVar12 + 4) == puVar6) break;
                puVar11 = puVar11 + 2;
                if ((int)puVar1 <= iVar8) goto LAB_0c1fbac4;
              }
              if (uStack_70 == 0) {
                *puVar11 = 1;
              }
            }
            iVar13 = iVar13 + 1;
            iVar12 = iVar12 + 8;
          } while (iVar13 != iVar14);
        }
        if ((uStack_70 == 0) && (puVar1 != (undefined4 *)0x0)) {
          puVar11 = (undefined4 *)0x0;
          do {
            iVar13 = (int)puVar11 * 2;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            if (puStack_68[iVar13] == 0) {
              ActResBP(param_1,0x2cb3bc04);
              if (iVar9 != 0) goto LAB_0c1fba3c;
              puVar11 = puStack_68 + 1;
              goto LAB_0c1fb9e6;
            }
            puVar6 = puStack_68;
          } while (puVar1 != puVar11);
        }
        if (iVar9 != 0) {
          FUN_0c1b54c0(param_1,iVar9,iVar14);
          puVar6 = extraout_r1_06;
        }
        FUN_0c1b8294(param_1,puVar6,piVar3,iVar5);
        *param_2 = puStack_68;
        *param_3 = puVar1;
        return 0;
      }
      if (iStack_54 != 0) {
LAB_0c1fba3c:
        if (iVar14 != 0) {
LAB_0c1fba42:
          iVar13 = 0;
          do {
            while( true ) {
              iVar12 = *(int *)(iVar9 + 4 + iVar13 * 8);
              if ((0xd3 < iVar12) &&
                 (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar12 * 4),
                 iVar12 = *piVar2 + -1, *piVar2 = iVar12, iVar12 < 1)) break;
              iVar13 = iVar13 + 1;
              if (iVar14 == iVar13) goto LAB_0c1fba74;
            }
            iVar13 = iVar13 + 1;
            FUN_0c1b3ab0();
          } while (iVar14 != iVar13);
        }
LAB_0c1fba74:
        (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar9);
        puVar6 = extraout_r1_01;
      }
    }
    else {
      ActResBP(param_1,0x2cb3ad20);
      puVar6 = extraout_r1_07;
    }
  }
LAB_0c1fba7e:
  if (puStack_68 != (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar11 = puStack_68 + 1;
LAB_0c1fb9e6:
      puVar6 = (undefined4 *)0x0;
      do {
        if ((0xd3 < (int)puVar11[(int)puVar6 * 2]) &&
           (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) +
                              puVar11[(int)puVar6 * 2] * 4), iVar14 = *piVar2 + -1, *piVar2 = iVar14
           , iVar14 < 1)) {
          FUN_0c1b3ab0();
        }
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      } while (puVar1 != puVar6);
    }
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puStack_68);
    puVar6 = extraout_r1_00;
  }
LAB_0c1fb8dc:
  if ((0xfffffff4ffffffff < uVar15) && (iVar14 = *piVar3, *piVar3 = iVar14 + -1, iVar14 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),puVar6,piVar3,iVar5);
  }
  return 0xffffffff;
}


