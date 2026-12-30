// FUN_0c8056c8 @ 0xc8056c8  (thumb)

void FUN_0c8056c8(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  uint uStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  if (param_1[3] < 1) {
    return;
  }
  iVar2 = draw_guidance(param_1[10]);
  param_1[0xb] = iVar2;
  param_1[0xc] = iVar2 + 0x28;
  piVar3 = (int *)FUN_0c689664(0x30);
  if (piVar3 != (int *)0x0) {
    iVar2 = param_1[5];
    *piVar3 = 0x2cda790c;
    piVar3[1] = 0;
    iVar16 = param_1[10];
    piVar3[2] = 0;
    if (iVar2 != 0) {
      iVar2 = iVar2 + 8;
    }
    uVar15 = param_1[3];
    piVar3[4] = iVar2;
    piVar3[3] = 0x2cda7870;
    piVar3[6] = iVar16;
    piVar3[7] = (int)(piVar3 + 7);
    piVar3[9] = 0;
    piVar3[10] = 0;
    puVar9 = (undefined4 *)param_1[2];
    piVar3[8] = (int)(piVar3 + 7);
    piVar3[0xb] = uVar15;
    piVar3[5] = 0x2cda7890;
    if (0 < (int)uVar15) {
      if (uVar15 < 0x8000000) {
        iVar2 = uVar15 << 4;
      }
      else {
        iVar2 = -1;
      }
      iVar2 = FUN_0c6896b4(iVar2);
      uVar13 = 0;
      piVar3[10] = iVar2;
      while( true ) {
        iVar10 = uVar13 * 0x10;
        *(undefined4 *)(iVar2 + iVar10) = *puVar9;
        iVar2 = piVar3[10];
        uVar17 = common_settings_ecb(iVar16,iVar2,puVar9[2],puVar9[3]);
        uVar13 = uVar13 + 1;
        *(undefined8 *)(iVar10 + iVar2 + 8) = uVar17;
        puVar9 = puVar9 + 4;
        if (uVar15 == uVar13) break;
        iVar2 = piVar3[10];
      }
    }
  }
  piVar11 = (int *)param_1[1];
  piVar7 = piVar3 + 3;
  *param_1 = (int)piVar7;
  param_1[1] = (int)piVar3;
  if (piVar11 != (int *)0x0) {
    iVar2 = piVar11[1];
    piVar11[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      FUN_0c15ca60(piVar11);
    }
    piVar7 = (int *)*param_1;
    piVar3 = (int *)param_1[1];
  }
  iVar2 = param_1[5];
  if (piVar3 == (int *)0x0) {
    piVar3 = *(int **)(iVar2 + 0x38);
    *(int **)(iVar2 + 0x34) = piVar7;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
  }
  else {
    piVar11 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
    piVar4 = *(int **)(iVar2 + 0x38);
    *(int **)(iVar2 + 0x34) = piVar7;
    *(int **)(iVar2 + 0x38) = piVar3;
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar4 + 8))();
      FUN_0c15ca60(piVar4);
    }
    iVar2 = *piVar11;
    *piVar11 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
  }
  if (0 < param_1[3]) {
    iVar2 = 0;
    do {
      iVar16 = iVar2 * 0x10;
      uVar15 = *(uint *)(param_1[2] + iVar16);
      if ((char)param_1[6] == '\0') {
        piVar3 = (int *)param_1[8];
        if (uVar15 - 1 < 0xb3) {
          uVar15 = 0x10b;
        }
        piVar7 = param_1 + 8;
        if (piVar3 != (int *)0x0) {
          do {
            if ((uint)piVar3[4] < uVar15) {
              piVar11 = (int *)piVar3[1];
            }
            else {
              piVar11 = (int *)*piVar3;
              piVar7 = piVar3;
            }
            piVar3 = piVar11;
          } while (piVar11 != (int *)0x0);
          if (((param_1 + 8 != piVar7) && ((uint)piVar7[4] <= uVar15)) && ((char)piVar7[5] != '\0'))
          goto LAB_0c8059ec;
        }
        FUN_0c7fdb98(param_1[0xb]);
      }
      else {
LAB_0c8059ec:
        FUN_0c7fd408(param_1[0xb]);
      }
      iVar10 = *param_1;
      uVar15 = *(uint *)(param_1[2] + iVar16);
      FUN_0c7fcdd8(iVar10 + 0x10,*(undefined4 *)(iVar10 + 0xc),iVar10 + 8,uVar15);
      iVar10 = param_1[5];
      iVar12 = *param_1;
      iVar14 = param_1[10];
      uVar6 = *(undefined4 *)(param_1[2] + iVar16 + 8);
      uVar8 = *(undefined4 *)(param_1[2] + iVar16 + 0xc);
      iVar16 = param_1[0xc];
      if (iVar12 != 0) {
        iVar12 = iVar12 + 8;
      }
      if (iVar16 != 0) {
        piStack_2c = (int *)FUN_0c689664(0x18);
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = 0;
          piStack_2c[2] = 0;
          piStack_2c[4] = iVar12;
          *piStack_2c = 0x2cda78f0;
          piStack_2c[5] = uVar15;
          piStack_2c[3] = 0x2cda698c;
        }
        piStack_30 = piStack_2c + 3;
        FUN_0c7fc2f8(iVar16,&piStack_30,*(undefined4 *)(iVar10 + 4));
        piVar3 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar12 = piStack_2c[1], piStack_2c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)(*piStack_2c + 8))(piStack_2c);
          FUN_0c15ca60(piVar3);
        }
      }
      uVar17 = app_signal(iVar14,0,uVar6,uVar8,0x300000000,0,0);
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar8 = (undefined4)uVar17;
      uVar17 = FUN_0c7d6290();
      uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 != 0) {
        goto_sport_waiting_page(iVar14);
        FUN_0c85475c(3,0x2cc9acb4,0x2cc9aca8,0xd4,uVar15,*(undefined4 *)(iVar10 + 4));
        uVar6 = extraout_r1_02;
      }
      uStack_34 = 1;
      iVar12 = FUN_0c8048fc(iVar14,uVar6,uVar8,uVar5,&uStack_34,&piStack_30);
      if (iVar12 == 0) {
        FUN_0c85475c(3,0x2cc9ac78,0x2cc9aca8,0xda);
        FUN_0c7d63f8(iVar14,extraout_r1_01,uVar8,uVar5);
        if (iVar16 != 0) {
          FUN_0c7fc9ec(iVar16,*(undefined4 *)(iVar10 + 4));
        }
      }
      else {
        if (uVar15 == 0x105) {
          uVar17 = FUN_0c7d6388(uVar8,uVar5);
          if ((int)uVar17 != 0) goto LAB_0c80594a;
          piStack_30 = (int *)_timer_delete(iVar14,(int)((ulonglong)uVar17 >> 0x20),uVar8,uVar5,0);
          uVar13 = 0x2000;
        }
        else {
          if (uVar15 < 0x106) {
            if ((0xb4 < uVar15) &&
               ((0x11 < uVar15 - 0xbf || (-1 < (int)((0x20005U >> (uVar15 - 0xbf & 0xff)) << 0x1f)))
               )) {
LAB_0c805a66:
              uVar17 = FUN_0c7d63a0(uVar8,uVar5);
              if ((int)uVar17 != 0) {
                FUN_0c8045ac(iVar14,(int)((ulonglong)uVar17 >> 0x20),uVar8,uVar5,iVar10,uVar15,
                             &uStack_34,&piStack_30);
                uVar13 = (uStack_34 & 0xf) << 0xc;
                goto LAB_0c805950;
              }
            }
          }
          else if ((uVar15 != 0x106) && (uVar15 != 0x10b)) goto LAB_0c805a66;
LAB_0c80594a:
          uVar13 = (uStack_34 & 0xf) << 0xc;
        }
LAB_0c805950:
        FUN_0c7f387c(iVar10,uVar13 | uVar15 & 0xfff,piStack_30,piStack_2c);
        uVar6 = extraout_r1;
        if (iVar16 != 0) {
          FUN_0c7fc9ec(iVar16,*(undefined4 *)(iVar10 + 4));
          uVar6 = extraout_r1_00;
        }
        FUN_0c7d63f8(iVar14,uVar6,uVar8,uVar5);
      }
      widget_suntime_update(param_1[0xb]);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[3]);
  }
  return;
}


