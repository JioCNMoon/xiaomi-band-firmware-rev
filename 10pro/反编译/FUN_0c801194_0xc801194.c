// FUN_0c801194 @ 0xc801194  (thumb)

uint FUN_0c801194(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 extraout_r1;
  int iVar11;
  undefined4 extraout_r1_00;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int iStack_a8;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = FUN_0c7d63b8();
  if (uVar3 != 0) {
    FUN_0c8054c4(param_5,0x10b,param_3,param_4);
    return uVar3;
  }
  FUN_0c7d57f0(auStack_50,param_1);
  uVar3 = 0;
  if (uStack_3c != 0) {
    puVar4 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      if ((uStack_3c & 0xffff) == 0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        *(short *)(puVar4 + 2) = (short)uStack_3c;
      }
      else {
        uVar9 = async_complete_screen_state_change((uStack_3c & 0xffff) << 3,1);
        *(short *)(puVar4 + 1) = (short)uStack_3c;
        *puVar4 = uVar9;
        *(undefined2 *)((int)puVar4 + 6) = 0;
        *(undefined2 *)(puVar4 + 2) = 0;
      }
    }
    while (iVar5 = FUN_0c7d5854(auStack_50), iVar5 != 0) {
      while( true ) {
        if (iStack_34 == 0) {
          iStack_34 = app_mijia_start_timer
                                (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        }
        uVar7 = uStack_2c;
        uVar9 = uStack_30;
        iVar5 = iStack_34;
        uVar6 = func_0x0c4c85b0(iStack_34);
        uVar18 = FUN_0c81cf14(iVar5,uVar6);
        uVar19 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar9,uVar7);
        piVar15 = (int *)uVar19;
        if (piVar15 == (int *)0x0) break;
        FUN_0c8054c4(param_5,(int)uVar18);
        iVar5 = FUN_0c7d5854(auStack_50);
        if (iVar5 == 0) goto LAB_0c80123e;
      }
      uStack_58 = piVar15;
      piStack_54 = piVar15;
      uVar19 = app_widget_create_main(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar9,uVar7);
      uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar9 = (undefined4)uVar19;
      uVar7 = FUN_0c7d6d04(param_1,uVar6,uVar9,uVar6);
      monitor_mesure_ill_clicked(&uStack_58,uVar7);
      detail_refresh(param_1,uVar7);
      FUN_0c7d63f8(param_1,extraout_r1,uVar9,uVar6);
      uStack_58 = (int *)CONCAT22(0xb4,(ushort)((uint)((int)uVar18 << 0x14) >> 0x14) |
                                       (ushort)uStack_58 & 0xf000);
      FUN_0c840d20(puVar4,&uStack_58);
      if (((int)((uint)uStack_58 & 0xffff) >> 0xc == 5) && (piStack_54 != (int *)0x0)) {
        iVar5 = *piStack_54;
        if (iVar5 == 0) {
          iStack_60 = 0x2cb343d8;
          uStack_5c = 0x2cc967c4;
          uStack_64 = 0x2cc98148;
          pcVar13 = (char *)0x60;
          uStack_68 = 0x2cc98174;
          FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
          uVar17 = 0xc801323;
          iVar12 = iVar5;
          uVar18 = FUN_0c124180(0x2cc981b4,0x60);
          iVar2 = iStack_60;
          iVar11 = (int)((ulonglong)uVar18 >> 0x20);
          *(undefined4 *)((int)uVar18 + 0x7c) = 0;
          uVar3 = ~(uint)pcVar13;
          *(short *)(iVar11 + 10) = (short)uVar3;
          *(undefined2 *)((int)puVar4 + 10) = 0;
          uRam0000000c = uVar3;
          *(undefined2 *)(puVar4 + 3) = 0;
          uStack_88 = 0x2cc98174;
          if (iStack_60 == 0) {
            return uVar3;
          }
          iVar14 = *(int *)(iVar12 + 0x17c);
          iStack_8c = iVar5;
          puStack_84 = puVar4;
          puStack_80 = &uStack_58;
          uStack_7c = param_2;
          uStack_78 = uVar6;
          uStack_74 = uVar9;
          uStack_70 = uVar7;
          uStack_6c = uVar17;
          iVar5 = func_0x0c4c9518(pcVar13,0x2cb5cefc);
          if (iVar14 == 0) {
            if (iVar5 == 0) {
LAB_0c801448:
              *(undefined1 *)(iVar2 + 0x18) = 1;
              iVar5 = func_0x0c4c9518(pcVar13,0x2cb5cefc);
              if (iVar5 == 0) {
                return 0;
              }
            }
          }
          else if ((iVar5 == 0) ||
                  (uVar8 = (iVar14 + *(int *)(iVar12 + 0x178)) - 1,
                  *(char *)(*(int *)(*(int *)(iVar12 + 0x16c) + (uVar8 >> 0xc) * 4) +
                           (uVar8 & 0xfff)) != '\0')) goto LAB_0c801448;
          uVar18 = func_0x0c4c9518(pcVar13,0x2ccb9a18);
          if ((int)uVar18 == 0) {
            uVar3 = FUN_0c801194(uVar3,iVar11,uStack_68,uStack_64,iVar2);
            return uVar3;
          }
          if (((*pcVar13 == 'i') && (pcVar13[1] == 'd')) && (pcVar13[2] == '\0')) {
            uVar3 = FUN_0c800768(uVar3,(int)((ulonglong)uVar18 >> 0x20),uStack_68,uStack_64,iVar11);
            return uVar3;
          }
          iVar5 = func_0x0c4c9518(pcVar13,0x2cc0df30);
          if (iVar5 == 0) {
            FUN_0c7d57f0(&piStack_b8,uVar3,uStack_68,uStack_64);
            piVar15 = (int *)FUN_0c689664(0x20);
            if (piVar15 != (int *)0x0) {
              piVar15[1] = 0;
              piVar15[2] = 0;
              *piVar15 = 0x2cda779c;
              piVar15[6] = 0;
              piVar15[7] = 0;
              piVar15[3] = 0x2cda7838;
              piVar15[4] = uVar3;
              piVar15[5] = (int)(piVar15 + 6);
            }
            piVar10 = piVar15 + 3;
            while (iVar5 = FUN_0c7d5854(&piStack_b8), iVar5 != 0) {
              if (iStack_9c == 0) {
                iStack_9c = app_mijia_start_timer
                                      (piStack_b8,*(undefined4 *)(iStack_a8 + iStack_a0 * 8 + 4));
              }
              uVar7 = uStack_94;
              uVar9 = uStack_98;
              uVar6 = widget_week_update();
              FUN_0c803ac8(piVar10,uVar6,uVar9,uVar7);
            }
            piStack_c0 = piVar10;
            piStack_bc = piVar15;
            if (piVar15 == (int *)0x0) {
              FUN_0c7f2940(iVar11,&piStack_c0);
              if (piStack_bc == (int *)0x0) goto LAB_0c80158a;
              iVar5 = piStack_bc[1];
              piStack_bc[1] = iVar5 + -1;
              piVar15 = piStack_bc;
            }
            else {
              piVar10 = piVar15 + 1;
              do {
                ExclusiveAccess(piVar10);
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = *piVar10 + 1;
              FUN_0c7f2940(iVar11,&piStack_c0);
              piVar16 = piStack_bc;
              if ((piStack_bc != (int *)0x0) &&
                 (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)(*piStack_bc + 8))(piStack_bc);
                FUN_0c15ca60(piVar16);
              }
              iVar5 = *piVar10;
              *piVar10 = iVar5 + -1;
            }
            if (iVar5 == 0) {
              (**(code **)(*piVar15 + 8))(piVar15);
              FUN_0c15ca60(piVar15);
            }
LAB_0c80158a:
            uVar3 = FUN_0c7d58c8(&piStack_b8);
            return uVar3;
          }
          uVar18 = func_0x0c4c9518(pcVar13,0x2cc9a370);
          if ((int)uVar18 == 0) {
            iVar5 = FUN_0c7d63b8(uVar3,(int)((ulonglong)uVar18 >> 0x20),uStack_68,uStack_64);
            if (iVar5 != 0) {
              uVar3 = FUN_0c8054c4(iVar2,0xc1,uStack_68,uStack_64);
              return uVar3;
            }
            uVar8 = FUN_0c800674(uVar3);
            uVar3 = uVar8;
            if (*(int *)(iVar11 + 0x74) != 0) {
              uVar3 = aod_alarm_cb(*(int *)(iVar11 + 0x74));
            }
            *(uint *)(iVar11 + 0x74) = uVar8;
            *(uint *)(iVar11 + 0x2c) = *(uint *)(iVar11 + 0x2c) | 0x1000;
            return uVar3;
          }
          uVar18 = func_0x0c4c9518(pcVar13,0x2cc99354);
          if ((int)uVar18 == 0) {
            FUN_0c845ff0(uVar3,(int)((ulonglong)uVar18 >> 0x20),uStack_68,uStack_64);
            uVar18 = common_settings_ecb(uVar3,extraout_r1_00,uStack_68,uStack_64);
            *(undefined8 *)(iVar11 + 0x78) = uVar18;
            return (uint)uVar18;
          }
          uVar8 = func_0x0c4c85b0(pcVar13);
          if (((uVar8 < 3) || (*pcVar13 != 'o')) || (pcVar13[1] != 'n')) {
            uVar18 = FUN_0c81d05c(pcVar13,0);
            uVar19 = FUN_0c7d63b8(uVar3,(int)((ulonglong)uVar18 >> 0x20),uStack_68,uStack_64);
            if ((int)uVar19 == 0) {
              FUN_0c8048fc(uVar3,(int)((ulonglong)uVar19 >> 0x20),uStack_68,uStack_64,&piStack_c0,
                           &piStack_b8);
              iVar5 = FUN_0c7d63a0(uStack_68,uStack_64);
              if (iVar5 != 0) {
                FUN_0c85475c(3,0x2cc9a390,0x2cc9a37c,0x1c5);
              }
              uVar3 = FUN_0c7f387c(iVar11,((uint)piStack_c0 & 0xf) << 0xc | (uint)uVar18 & 0xfff,
                                   piStack_b8,piStack_b4);
              return uVar3;
            }
            uVar3 = FUN_0c8054c4(iVar2,(uint)uVar18,uStack_68,uStack_64);
            return uVar3;
          }
          iVar5 = *(int *)(iVar11 + 100);
          piVar15 = *(int **)(iVar11 + 0x68);
          pcVar13 = pcVar13 + 2;
          if (piVar15 != (int *)0x0) {
            piVar16 = piVar15 + 1;
            do {
              ExclusiveAccess(piVar16);
              bVar1 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar1);
            *piVar16 = *piVar16 + 1;
            if (iVar5 == 0) {
              piVar10 = (int *)FUN_0c689664(0x20);
              if (piVar10 == (int *)0x0) {
                iVar5 = *piVar16;
                *piVar16 = iVar5 + -1;
                if (iVar5 == 0) {
                  (**(code **)(*piVar15 + 8))(piVar15);
                  FUN_0c15ca60(piVar15);
                }
LAB_0c801744:
                piStack_b4 = (int *)0x0;
                piStack_b8 = (int *)0xc;
              }
              else {
LAB_0c801694:
                piVar10[4] = uVar3;
                *piVar10 = 0x2cda779c;
                piVar10[1] = 0;
                piVar10[2] = 0;
                piVar10[3] = 0x2cda7838;
                piVar10[6] = 0;
                piVar10[7] = 0;
                piVar10[5] = (int)(piVar10 + 6);
                if ((piVar15 != (int *)0x0) &&
                   (iVar5 = piVar15[1], piVar15[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)(*piVar15 + 8))(piVar15);
                  FUN_0c15ca60(piVar15);
                }
                piVar15 = piVar10 + 1;
                do {
                  ExclusiveAccess(piVar15);
                  bVar1 = (bool)hasExclusiveAccess(piVar15);
                } while (!bVar1);
                *piVar15 = *piVar15 + 1;
                piStack_b8 = piVar10 + 3;
                piStack_b4 = piVar10;
              }
              piVar15 = piStack_b4;
              piVar10 = piStack_b8;
              FUN_0c7f2940(iVar11,&piStack_b8);
              piVar16 = piStack_b4;
              if ((piStack_b4 != (int *)0x0) &&
                 (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)(*piStack_b4 + 8))(piStack_b4);
                FUN_0c15ca60(piVar16);
              }
              uVar9 = widget_week_update(pcVar13);
              FUN_0c803ac8(piVar10,uVar9,uStack_68,uStack_64);
              uVar3 = FUN_0c7f29d0(iVar11);
              if (piVar15 == (int *)0x0) {
                return uVar3;
              }
              piVar16 = piVar15 + 1;
            }
            else {
              uVar9 = widget_week_update(pcVar13);
              FUN_0c803ac8(iVar5,uVar9,uStack_68,uStack_64);
              uVar3 = FUN_0c7f29d0(iVar11);
            }
            iVar5 = *piVar16;
            *piVar16 = iVar5 + -1;
            if (iVar5 == 0) {
              (**(code **)(*piVar15 + 8))(piVar15);
              uVar3 = FUN_0c15ca60(piVar15);
              return uVar3;
            }
            return uVar3;
          }
          if (iVar5 != 0) {
            uVar9 = widget_week_update(pcVar13);
            FUN_0c803ac8(iVar5,uVar9,uStack_68,uStack_64);
            uVar3 = FUN_0c7f29d0(iVar11);
            return uVar3;
          }
          piVar10 = (int *)FUN_0c689664(0x20);
          if (piVar10 == (int *)0x0) goto LAB_0c801744;
          goto LAB_0c801694;
        }
        *piStack_54 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          aod_alarm_cb();
        }
      }
    }
LAB_0c80123e:
    FUN_0c7f2a2c(param_2,puVar4);
    uVar3 = 1;
  }
  FUN_0c7d58c8(auStack_50);
  return uVar3;
}


