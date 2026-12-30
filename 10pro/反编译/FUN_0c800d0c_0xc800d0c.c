// FUN_0c800d0c @ 0xc800d0c  (thumb)

undefined4 FUN_0c800d0c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  int *piVar2;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint unaff_r5;
  int *piVar7;
  uint uVar8;
  code *pcVar9;
  code *unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint unaff_r11;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  int iStack_40;
  int iStack_3c;
  int *piStack_30;
  uint uStack_24;
  int *piStack_20;
  code *pcStack_1c;
  
  if (param_1 != 0) {
    unaff_r7[2] = (uint)unaff_r6;
    unaff_r7[3] = unaff_r11;
    unaff_r7[1] = unaff_r8;
LAB_0c800d1e:
    do {
      uVar15 = render_sport_list(unaff_r7[0xe],param_2,unaff_r7[10],unaff_r7[9]);
      uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
      unaff_r7[0xd] = (uint)uVar15;
      if (unaff_r7[8] == 0) {
LAB_0c800d38:
        uVar12 = 3;
        unaff_r7[0xb] = 3;
        unaff_r7[7] = 0;
        unaff_r7[0xf] = 0;
      }
      else {
        uVar15 = FUN_0c7d63a0();
        if ((int)uVar15 == 0) goto LAB_0c800d38;
        uVar8 = unaff_r7[0xe];
        uVar17 = check_update_hvac_main_sw
                           (uVar8,(int)((ulonglong)uVar15 >> 0x20),unaff_r7[0xd],uVar5);
        uVar12 = (uint)(uVar17 >> 0x20);
        piVar7 = (int *)uVar17;
        unaff_r7[0xf] = (uint)piVar7;
        unaff_r7[0xb] = uVar12;
        if (0xfffffff4ffffffff < uVar17) {
          *piVar7 = *piVar7 + 1;
          FUN_0c7d63f8(uVar8,uVar12,piVar7,uVar12);
        }
        pcVar6 = (code *)unaff_r7[4];
        if ((code *)unaff_r7[5] != pcVar6) {
          unaff_r7[7] = unaff_r5;
          *unaff_r7 = uVar5;
          pcVar9 = (code *)unaff_r7[5];
          do {
            unaff_r6 = pcVar9;
            iVar4 = *(int *)unaff_r6;
            pcVar9 = unaff_r6 + 4;
            uVar15 = FUN_0c7d62a8(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
            if (((int)uVar15 == 0) &&
               (iVar13 = FUN_0c7d7bc0(unaff_r7[0xe],(int)((ulonglong)uVar15 >> 0x20),unaff_r7[0xf],
                                      uVar12), iVar13 != 0)) {
              uVar8 = unaff_r7[0xc];
              *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffff0ff | 0x100;
              unaff_r5 = unaff_r7[7];
              uVar5 = *unaff_r7;
              FUN_0c7f8370(uVar8);
              iVar4 = unaff_r7[4] - (int)pcVar9;
              param_2 = extraout_r1_05;
              if (iVar4 != 0) {
                func_0x0c4c7d80(unaff_r6,pcVar9,iVar4);
                param_2 = extraout_r1_10;
              }
              unaff_r7[4] = (uint)(unaff_r6 + iVar4);
              unaff_r7[7] = unaff_r7[0xe];
              goto LAB_0c800dee;
            }
          } while (pcVar6 != pcVar9);
          unaff_r5 = unaff_r7[7];
          uVar5 = *unaff_r7;
        }
        unaff_r7[7] = unaff_r7[0xe];
      }
      unaff_r7[0x10] = unaff_r5;
      unaff_r7[0x12] = unaff_r7[0xd];
      unaff_r7[0x13] = uVar5;
      unaff_r7[0x14] = unaff_r7[0xf];
      unaff_r7[0x15] = uVar12;
      unaff_r7[0x11] = unaff_r7[0xc];
      piVar7 = *(int **)(unaff_r7[0x26] + 0x10);
      if (piVar7 == (int *)0x0) {
        uVar15 = heapcheck();
        piVar2 = (int *)((ulonglong)uVar15 >> 0x20);
        iVar4 = (int)uVar15;
        uStack_24 = uVar5;
        piStack_20 = piVar7;
        pcStack_1c = unaff_r6;
        uVar15 = FUN_0c7f9ee8(piVar2,piVar2,&UNK_0c8013f4,0xc8010fc);
        uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar11 = *(undefined4 *)(iVar4 + 0x20);
        iVar13 = piVar2[0xd];
        cVar1 = *(char *)(iVar4 + 0x24);
        uVar14 = *(undefined4 *)(iVar4 + 8);
        if (iVar13 != 0) {
          iVar13 = iVar13 + 8;
        }
        if (*(code **)(*piVar2 + 0x28) == (code *)&UNK_0c8a1341) {
          iVar3 = piVar2[1];
        }
        else {
          iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2);
        }
        if (cVar1 == '\0') {
          piVar7 = (int *)FUN_0c689664(0x14);
          if (piVar7 != (int *)0x0) {
            FUN_0c8050ac(piVar7 + 1,uVar14,iVar3);
            piVar7[4] = iVar13;
            *piVar7 = 0x2cda76c0;
            if (iVar13 != 0) {
              FUN_0c8050cc(piVar7 + 1,iVar13,0xd0);
            }
          }
        }
        else {
          piVar7 = (int *)FUN_0c689664(0xc);
          if (piVar7 != (int *)0x0) {
            FUN_0c804ad8(piVar7,uVar14,uVar11);
          }
        }
        iStack_40 = 0x2cda77d4;
        iStack_3c = iVar4;
        piStack_30 = &iStack_40;
        uVar16 = FUN_0c800c70(piVar2,*(undefined4 *)(iVar4 + 8),(int)uVar15,uVar10,&iStack_40);
        uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if (piStack_30 == &iStack_40) {
          pcVar6 = *(code **)(iStack_40 + 0x10);
          if (pcVar6 == (code *)&UNK_0c8bf235) goto LAB_0c801116;
        }
        else {
          if (piStack_30 == (int *)0x0) goto LAB_0c801116;
          pcVar6 = *(code **)(*piStack_30 + 0x14);
          if (pcVar6 == (code *)&UNK_0c8bf241) {
            FUN_0c688864(piStack_30,8);
            uVar11 = extraout_r1_11;
            goto LAB_0c801116;
          }
        }
        (*pcVar6)();
        uVar11 = extraout_r1_12;
LAB_0c801116:
        FUN_0c7d63f8(*(undefined4 *)(iVar4 + 8),uVar11,(int)uVar15,uVar10);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))(piVar7);
        }
        return (int)uVar16;
      }
      unaff_r6 = *(code **)(*piVar7 + 0x18);
      if (unaff_r6 == (code *)&UNK_0c8bf24d) {
        iVar4 = piVar7[1];
        uVar10 = *(undefined4 *)(iVar4 + 0x10);
        uVar11 = *(undefined4 *)(iVar4 + 0x14);
        unaff_r6 = *(code **)(iVar4 + 8);
        uVar15 = FUN_0c7d6b50(unaff_r6,unaff_r5);
        *(undefined8 *)(unaff_r7 + 0x16) = uVar15;
        uVar15 = common_settings_ecb(unaff_r6,(int)((ulonglong)uVar15 >> 0x20),unaff_r7[0xd],uVar5);
        *(undefined8 *)(unaff_r7 + 0x18) = uVar15;
        uVar15 = app_signal(unaff_r6,unaff_r7 + 0x16,uVar10,uVar11);
        uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar16 = FUN_0c7d6290();
        uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 != 0) {
          goto_sport_waiting_page(unaff_r6);
          uVar10 = extraout_r1_07;
        }
        FUN_0c7d63f8(unaff_r6,uVar10,unaff_r7[0x16],unaff_r7[0x17]);
        FUN_0c7d63f8(unaff_r6,extraout_r1,unaff_r7[0x18],unaff_r7[0x19]);
        FUN_0c7ffbdc(*(undefined4 *)(piVar7[1] + 8),extraout_r1_00,(int)uVar15,uVar11);
        FUN_0c7d63f8(*(undefined4 *)(piVar7[1] + 8),piVar7[1],(int)uVar15,uVar11);
        param_2 = extraout_r1_01;
      }
      else {
        (*unaff_r6)(piVar7,unaff_r7 + 0x10,unaff_r7 + 0x12,unaff_r7 + 0x14);
        param_2 = extraout_r1_08;
      }
LAB_0c800dee:
      if (0xfffffff4 < uVar5) {
        FUN_0c7d63f8(unaff_r7[0xe],param_2,unaff_r7[0xd],uVar5);
        param_2 = extraout_r1_06;
      }
      if (0xfffffff4 < unaff_r7[0xb]) {
        FUN_0c7d63f8(unaff_r7[7],param_2,unaff_r7[0xf],uVar12);
        unaff_r5 = unaff_r5 + 1;
        param_2 = extraout_r1_04;
        if (unaff_r7[6] == unaff_r5) break;
        goto LAB_0c800d1e;
      }
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r7[6] != unaff_r5);
    unaff_r6 = (code *)unaff_r7[2];
    unaff_r11 = unaff_r7[3];
    unaff_r8 = unaff_r7[1];
  }
  if (unaff_r7[5] != unaff_r7[4]) {
    FUN_0c7f87ec(unaff_r7[0xc],unaff_r7[5]);
    param_2 = extraout_r1_02;
  }
  if (unaff_r7[8] != 0) {
    bt_service_cleanup(unaff_r7[0xe],unaff_r7[8]);
    param_2 = extraout_r1_09;
  }
  uVar5 = unaff_r7[5];
  if (uVar5 != 0) {
    FUN_0c688864(uVar5,(int)unaff_r6 - uVar5);
    param_2 = extraout_r1_03;
  }
  if (0xfffffff4 < unaff_r11) {
    FUN_0c7d63f8(unaff_r8,param_2,unaff_r7[10],unaff_r7[9]);
  }
  return 1;
}


