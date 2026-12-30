// FUN_0c801294 @ 0xc801294  (thumb)

undefined4 FUN_0c801294(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_r1;
  int iVar10;
  char *pcVar11;
  uint unaff_r4;
  int iVar12;
  int unaff_r6;
  int iVar13;
  ushort *unaff_r7;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  
  do {
    *unaff_r7 = (ushort)unaff_r4;
    FUN_0c840d20();
    if (((int)(uint)*unaff_r7 >> 0xc == 5) &&
       (piVar4 = *(int **)(unaff_r7 + 2), piVar4 != (int *)0x0)) {
      iVar12 = *piVar4;
      if (iVar12 == 0) {
        pcVar11 = (char *)0x60;
        FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
        iVar10 = iVar12;
        uVar15 = FUN_0c124180(0x2cc981b4,0x60);
        iVar9 = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined4 *)((int)uVar15 + 0x7c) = 0;
        uVar3 = ~(uint)pcVar11;
        *(short *)(iVar9 + 10) = (short)uVar3;
        *(undefined2 *)(unaff_r6 + 10) = 0;
        unaff_r7[0x3c] = 0;
        unaff_r7[0x3d] = 0;
        uRam0000000c = uVar3;
        *(undefined2 *)(unaff_r6 + 0xc) = 0;
        uStack_20 = 0x2cc98174;
        iVar13 = *(int *)(iVar10 + 0x17c);
        iStack_24 = iVar12;
        iVar12 = func_0x0c4c9518(pcVar11,0x2cb5cefc);
        if (iVar13 == 0) {
          if (iVar12 == 0) {
LAB_0c801448:
            uRam2cb343f0 = 1;
            iVar12 = func_0x0c4c9518(pcVar11,0x2cb5cefc);
            if (iVar12 == 0) {
              return 0;
            }
          }
        }
        else if ((iVar12 == 0) ||
                (uVar5 = (iVar13 + *(int *)(iVar10 + 0x178)) - 1,
                *(char *)(*(int *)(*(int *)(iVar10 + 0x16c) + (uVar5 >> 0xc) * 4) + (uVar5 & 0xfff))
                != '\0')) goto LAB_0c801448;
        uVar15 = func_0x0c4c9518(pcVar11,0x2ccb9a18);
        if ((int)uVar15 == 0) {
          uVar2 = FUN_0c801194(uVar3,iVar9,0x2cc98174,0x2cc98148,0x2cb343d8);
          return uVar2;
        }
        if (((*pcVar11 == 'i') && (pcVar11[1] == 'd')) && (pcVar11[2] == '\0')) {
          uVar2 = FUN_0c800768(uVar3,(int)((ulonglong)uVar15 >> 0x20),0x2cc98174,0x2cc98148,iVar9);
          return uVar2;
        }
        iVar12 = func_0x0c4c9518(pcVar11,0x2cc0df30);
        if (iVar12 == 0) {
          FUN_0c7d57f0(&piStack_50,uVar3,0x2cc98174,0x2cc98148);
          piVar4 = (int *)FUN_0c689664(0x20);
          if (piVar4 != (int *)0x0) {
            piVar4[1] = 0;
            piVar4[2] = 0;
            *piVar4 = 0x2cda779c;
            piVar4[6] = 0;
            piVar4[7] = 0;
            piVar4[3] = 0x2cda7838;
            piVar4[4] = uVar3;
            piVar4[5] = (int)(piVar4 + 6);
          }
          piVar8 = piVar4 + 3;
          while (iVar12 = FUN_0c7d5854(&piStack_50), iVar12 != 0) {
            if (iStack_34 == 0) {
              iStack_34 = app_mijia_start_timer
                                    (piStack_50,*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
            }
            uVar7 = uStack_2c;
            uVar2 = uStack_30;
            uVar6 = widget_week_update();
            FUN_0c803ac8(piVar8,uVar6,uVar2,uVar7);
          }
          piStack_58 = piVar8;
          piStack_54 = piVar4;
          if (piVar4 == (int *)0x0) {
            FUN_0c7f2940(iVar9,&piStack_58);
            if (piStack_54 == (int *)0x0) goto LAB_0c80158a;
            iVar12 = piStack_54[1];
            piStack_54[1] = iVar12 + -1;
            piVar4 = piStack_54;
          }
          else {
            piVar8 = piVar4 + 1;
            do {
              ExclusiveAccess(piVar8);
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = *piVar8 + 1;
            FUN_0c7f2940(iVar9,&piStack_58);
            piVar14 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar12 = piStack_54[1], piStack_54[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)(*piStack_54 + 8))(piStack_54);
              FUN_0c15ca60(piVar14);
            }
            iVar12 = *piVar8;
            *piVar8 = iVar12 + -1;
          }
          if (iVar12 == 0) {
            (**(code **)(*piVar4 + 8))(piVar4);
            FUN_0c15ca60(piVar4);
          }
LAB_0c80158a:
          uVar2 = FUN_0c7d58c8(&piStack_50);
          return uVar2;
        }
        uVar15 = func_0x0c4c9518(pcVar11,0x2cc9a370);
        if ((int)uVar15 == 0) {
          iVar12 = FUN_0c7d63b8(uVar3,(int)((ulonglong)uVar15 >> 0x20),0x2cc98174,0x2cc98148);
          if (iVar12 != 0) {
            uVar2 = FUN_0c8054c4(0x2cb343d8,0xc1,0x2cc98174,0x2cc98148);
            return uVar2;
          }
          uVar7 = FUN_0c800674(uVar3);
          uVar2 = uVar7;
          if (*(int *)(iVar9 + 0x74) != 0) {
            uVar2 = aod_alarm_cb(*(int *)(iVar9 + 0x74));
          }
          *(undefined4 *)(iVar9 + 0x74) = uVar7;
          *(uint *)(iVar9 + 0x2c) = *(uint *)(iVar9 + 0x2c) | 0x1000;
          return uVar2;
        }
        uVar15 = func_0x0c4c9518(pcVar11,0x2cc99354);
        if ((int)uVar15 == 0) {
          FUN_0c845ff0(uVar3,(int)((ulonglong)uVar15 >> 0x20),0x2cc98174,0x2cc98148);
          uVar15 = common_settings_ecb(uVar3,extraout_r1,0x2cc98174,0x2cc98148);
          *(undefined8 *)(iVar9 + 0x78) = uVar15;
          return (int)uVar15;
        }
        uVar5 = func_0x0c4c85b0(pcVar11);
        if (((uVar5 < 3) || (*pcVar11 != 'o')) || (pcVar11[1] != 'n')) {
          uVar15 = FUN_0c81d05c(pcVar11,0);
          uVar16 = FUN_0c7d63b8(uVar3,(int)((ulonglong)uVar15 >> 0x20),0x2cc98174,0x2cc98148);
          if ((int)uVar16 == 0) {
            FUN_0c8048fc(uVar3,(int)((ulonglong)uVar16 >> 0x20),0x2cc98174,0x2cc98148,&piStack_58,
                         &piStack_50);
            iVar12 = FUN_0c7d63a0(0x2cc98174,0x2cc98148);
            if (iVar12 != 0) {
              FUN_0c85475c(3,0x2cc9a390,0x2cc9a37c,0x1c5);
            }
            uVar2 = FUN_0c7f387c(iVar9,((uint)piStack_58 & 0xf) << 0xc | (uint)uVar15 & 0xfff,
                                 piStack_50,piStack_4c);
            return uVar2;
          }
          uVar2 = FUN_0c8054c4(0x2cb343d8,(uint)uVar15,0x2cc98174,0x2cc98148);
          return uVar2;
        }
        iVar12 = *(int *)(iVar9 + 100);
        piVar4 = *(int **)(iVar9 + 0x68);
        pcVar11 = pcVar11 + 2;
        if (piVar4 != (int *)0x0) {
          piVar14 = piVar4 + 1;
          do {
            ExclusiveAccess(piVar14);
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = *piVar14 + 1;
          if (iVar12 == 0) {
            piVar8 = (int *)FUN_0c689664(0x20);
            if (piVar8 == (int *)0x0) {
              iVar12 = *piVar14;
              *piVar14 = iVar12 + -1;
              if (iVar12 == 0) {
                (**(code **)(*piVar4 + 8))(piVar4);
                FUN_0c15ca60(piVar4);
              }
LAB_0c801744:
              piStack_4c = (int *)0x0;
              piStack_50 = (int *)0xc;
            }
            else {
LAB_0c801694:
              piVar8[4] = uVar3;
              *piVar8 = 0x2cda779c;
              piVar8[1] = 0;
              piVar8[2] = 0;
              piVar8[3] = 0x2cda7838;
              piVar8[6] = 0;
              piVar8[7] = 0;
              piVar8[5] = (int)(piVar8 + 6);
              if ((piVar4 != (int *)0x0) &&
                 (iVar12 = piVar4[1], piVar4[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)(*piVar4 + 8))(piVar4);
                FUN_0c15ca60(piVar4);
              }
              piVar4 = piVar8 + 1;
              do {
                ExclusiveAccess(piVar4);
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = *piVar4 + 1;
              piStack_50 = piVar8 + 3;
              piStack_4c = piVar8;
            }
            piVar4 = piStack_4c;
            piVar8 = piStack_50;
            FUN_0c7f2940(iVar9,&piStack_50);
            piVar14 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)(*piStack_4c + 8))(piStack_4c);
              FUN_0c15ca60(piVar14);
            }
            uVar2 = widget_week_update(pcVar11);
            FUN_0c803ac8(piVar8,uVar2,0x2cc98174,0x2cc98148);
            uVar2 = FUN_0c7f29d0(iVar9);
            if (piVar4 == (int *)0x0) {
              return uVar2;
            }
            piVar14 = piVar4 + 1;
          }
          else {
            uVar2 = widget_week_update(pcVar11);
            FUN_0c803ac8(iVar12,uVar2,0x2cc98174,0x2cc98148);
            uVar2 = FUN_0c7f29d0(iVar9);
          }
          iVar12 = *piVar14;
          *piVar14 = iVar12 + -1;
          if (iVar12 == 0) {
            (**(code **)(*piVar4 + 8))(piVar4);
            uVar2 = FUN_0c15ca60(piVar4);
            return uVar2;
          }
          return uVar2;
        }
        if (iVar12 != 0) {
          uVar2 = widget_week_update(pcVar11);
          FUN_0c803ac8(iVar12,uVar2,0x2cc98174,0x2cc98148);
          uVar2 = FUN_0c7f29d0(iVar9);
          return uVar2;
        }
        piVar8 = (int *)FUN_0c689664(0x20);
        if (piVar8 == (int *)0x0) goto LAB_0c801744;
        goto LAB_0c801694;
      }
      *piVar4 = iVar12 + -1;
      if (iVar12 + -1 < 1) {
        aod_alarm_cb();
      }
    }
    iVar12 = FUN_0c7d5854(unaff_r7 + 4);
    while( true ) {
      if (iVar12 == 0) {
        FUN_0c7f2a2c();
        FUN_0c7d58c8(unaff_r7 + 4);
        return 1;
      }
      iVar12 = *(int *)(unaff_r7 + 0x12);
      if (iVar12 == 0) {
        iVar12 = app_mijia_start_timer
                           (*(undefined4 *)(unaff_r7 + 4),
                            *(undefined4 *)
                             (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x10) * 8 + 4));
        *(int *)(unaff_r7 + 0x12) = iVar12;
      }
      uVar2 = func_0x0c4c85b0(iVar12);
      uVar3 = FUN_0c81cf14(iVar12,uVar2);
      iVar12 = FUN_0c7d63b8();
      if (iVar12 == 0) break;
      FUN_0c8054c4(*(undefined4 *)(unaff_r7 + 0x2c),uVar3);
      iVar12 = FUN_0c7d5854(unaff_r7 + 4);
    }
    unaff_r7[0] = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    app_widget_create_main();
    FUN_0c7d6d04();
    monitor_mesure_ill_clicked();
    detail_refresh();
    FUN_0c7d63f8();
    unaff_r7[1] = 0xb4;
    unaff_r4 = uVar3 & 0xfff | *unaff_r7 & 0xfffff000;
  } while( true );
}


