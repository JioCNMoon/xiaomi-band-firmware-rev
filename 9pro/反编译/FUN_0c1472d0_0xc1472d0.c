//  @ 0xc1472d0  (thumb)

uint FUN_0c1472d0(int *param_1,int param_2,uint param_3,undefined1 *param_4,int *param_5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  int iStack_168;
  int iStack_15c;
  int iStack_150;
  int iStack_14c;
  int aiStack_148 [2];
  int iStack_140;
  int aiStack_138 [2];
  int iStack_130;
  uint auStack_128 [8];
  int iStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  
  iVar17 = *(int *)(param_2 + 0xc);
  if (iVar17 == 0) {
    return param_3;
  }
  pbVar16 = *(byte **)(param_2 + 8);
  if (pbVar16 == (byte *)0x0) {
    return param_3;
  }
  *param_4 = 0;
  *param_5 = 0;
  if (*(char *)(param_2 + 0x3c) != '\0') {
    func_0x0c2fdba4(*(undefined4 *)(param_2 + 0x40));
  }
  if (((pbVar16[0x2b1] == 0) && (param_3 != 0)) && (*param_1 != 0)) {
    pcVar13 = *(char **)(param_2 + 0x148);
    if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
      if (param_3 < 100) {
        pcVar13 = *(char **)(param_3 * 4 + 0x2c625bb4);
      }
      else {
        pcVar13 = (char *)0x2c5e41c9;
      }
    }
    FUN_0c1386ec(param_1[2],0x2c659741,param_3,pcVar13);
    if (param_3 == 0x3c) {
      func_0x0c06b98e(0x2c659d16,param_1[2]);
    }
  }
  else {
    if (pbVar16[0x102] != 0) {
      auStack_128[0] = 0;
      alarm_daily_light_sleep_handler(iVar17,0x200002,auStack_128);
      if (399 < (int)auStack_128[0]) {
        if (*param_1 != 0) {
          FUN_0c1386ec(param_1[2],0x2c659e1f,0x16);
        }
        param_3 = 0x16;
        goto LAB_0c147350;
      }
    }
    if (param_3 == 0) {
      if ((pbVar16[0x288] == 0) || (*(char *)(param_2 + 0x8f) == '\0')) {
LAB_0c147414:
        if (*(int *)(param_2 + 0x90) != 0) goto LAB_0c147350;
      }
      else if (*(int *)(param_2 + 0x90) != 0) {
        func_0x0c064a56();
        goto LAB_0c147414;
      }
      if (*(int *)(param_2 + 0x98) == 0 && *(int *)(param_2 + 0x9c) == 0) {
        auStack_128[0] = 0;
        alarm_daily_light_sleep_handler(iVar17,0x200023,auStack_128);
        if ((auStack_128[0] == 0) && (iVar4 = FUN_0c1409dc(param_2 + 0x88,pbVar16), iVar4 == 0)) {
          param_3 = 0x17;
        }
      }
    }
  }
LAB_0c147350:
  if ((((*(char *)(param_2 + 0x8e) == '\0') && (*(int *)(param_2 + 0x90) != 0)) &&
      (iVar4 = func_0x0c06a2d0(), param_3 == 0)) && (iVar4 != 0)) {
    if (*param_1 != 0) {
      FUN_0c1386ec(param_1[2],0x2c659e51,0x17);
    }
    param_3 = 0x17;
  }
  if ((*(int *)(param_2 + 0x10) == 0) ||
     ((*(int *)(pbVar16 + 0x25c) != 0 &&
      (FUN_0c147288(aiStack_148),
      iVar4 = (aiStack_148[0] - *(int *)(param_2 + 0x20)) * 1000 +
              (iStack_140 - *(int *)(param_2 + 0x28)) / 1000,
      *(int *)(pbVar16 + 0x25c) * 1000 - iVar4 == 0 || *(int *)(pbVar16 + 0x25c) * 1000 < iVar4))))
  {
LAB_0c14744a:
    if ((param_1[7] == 1) && (*(int *)(param_2 + 0x48) != 0)) {
      func_0x0c06b98e(0x2c62929c,*(undefined4 *)(param_2 + 0x6c));
    }
    if ((*(char *)(param_2 + 0x8f) == '\0') || (*(int *)(param_2 + 0x90) == 0)) {
      if (param_3 != 0) goto LAB_0c14748a;
LAB_0c147482:
      param_3 = (uint)*pbVar16;
      if (((param_3 != 0) && (param_3 = (uint)*(byte *)(param_2 + 0x8e), param_3 != 0)) &&
         (param_3 = *(uint *)(param_2 + 0x88), param_3 != 0)) {
        iStack_150 = -1;
        iStack_14c = -1;
        alarm_daily_light_sleep_handler(iVar17,0x60000e,&iStack_150);
        iVar4 = iStack_14c;
        iVar17 = iStack_150;
        if (-1 < iStack_14c) {
          uVar8 = *(undefined4 *)(param_2 + 0x88);
          uStack_100 = 0;
          uStack_f0 = 0;
          iStack_108 = iStack_150;
          iStack_104 = iStack_14c;
          iStack_f8 = iStack_150;
          iStack_f4 = iStack_14c;
          iVar20 = func_0x0c2fe478(uVar8,auStack_128,0x18,1);
          if (iVar20 != 0) {
            puVar6 = (undefined4 *)func_0x0c064120();
            uVar7 = func_0x0c068494(*puVar6);
            battery_aod_mode(param_1,0x2c659f8d,iVar17,iVar4,uVar8,uVar7);
          }
        }
        param_3 = 0;
      }
    }
    else {
      iVar4 = func_0x0c06a1e0();
      if (param_3 == 0) {
        if (iVar4 == 0) goto LAB_0c147482;
        if (*param_1 != 0) {
          FUN_0c1386ec(param_1[2],0x2c659e51,0x17);
        }
        param_3 = 0x17;
      }
      if (pbVar16[0x2f8] != 0) {
        FUN_0c140588(param_1,0x2c659f73,*(undefined4 *)(param_2 + 0x88));
        func_0x0c2ffe00(*(undefined4 *)(param_2 + 0x88));
      }
    }
LAB_0c14748a:
    pcVar13 = *(char **)(pbVar16 + 0x1c4);
    if (pcVar13 == (char *)0x0) {
LAB_0c147496:
      if ((*(char *)(param_2 + 0xaf) != '\0') && (*(int *)(param_2 + 0xb0) != 0)) {
        func_0x0c06a1e0();
      }
      if (*(char *)(param_2 + 0xac) != '\0') {
        func_0x0c070790(*(undefined4 *)(param_2 + 0xa8));
        *(undefined4 *)(param_2 + 0xa8) = 0;
      }
      if ((*(char *)(param_2 + 0xcf) != '\0') && (*(int *)(param_2 + 0xd0) != 0)) {
        func_0x0c06a1e0();
      }
      if (*(char *)(param_2 + 0xcc) != '\0') {
        func_0x0c070790(*(undefined4 *)(param_2 + 200));
        *(undefined4 *)(param_2 + 200) = 0;
      }
      work_cb(*(undefined4 *)(param_2 + 0xc));
      if (*(char *)(param_2 + 0x8c) != '\0') {
        func_0x0c070790(*(undefined4 *)(param_2 + 0x88));
      }
      func_0x0c070790(*(undefined4 *)(param_2 + 0x30));
      func_0x0c070790(*(undefined4 *)(param_2 + 0x38));
      func_0x0c070790(*(undefined4 *)(param_2 + 0x144));
      if ((char)param_1[0xb] == '\0') {
        return param_3;
      }
      func_0x0c070790(*(undefined4 *)(param_2 + 0x148));
      return param_3;
    }
    iVar17 = func_0x0c06f4ac();
    iVar17 = iVar17 + 0x138;
    bVar23 = false;
LAB_0c147866:
    while ((cVar3 = *pcVar13, cVar3 != '\0' && (!bVar23))) {
      if (cVar3 == '%') {
        cVar2 = pcVar13[1];
        if (cVar2 == '\0') goto LAB_0c147c40;
        if (cVar2 == '%') {
          cVar3 = '%';
          goto LAB_0c147892;
        }
        if (cVar2 == '{') {
          iVar4 = func_0x0c0667a4(pcVar13,0x7d);
          pcVar13 = pcVar13 + 2;
          if (iVar4 != 0) {
            iVar20 = 0;
LAB_0c1478c6:
            iVar21 = iVar20 * 0x10;
            iVar11 = *(int *)(iVar21 + 0x2c65dbe0);
            if (iVar11 != 0) {
              iVar9 = func_0x0c434888(iVar11);
              if ((iVar4 - (int)pcVar13 != iVar9) ||
                 (iVar11 = alarm_del_cb(pcVar13,iVar11), iVar11 == 0)) goto LAB_0c147b74;
              bVar1 = *(byte *)(iVar21 + 0x2c65dbe4);
              if (bVar1 == 0x16) {
                bVar23 = param_3 == 0;
                goto LAB_0c14798e;
              }
              if (0x16 < bVar1) {
                if (bVar1 == 0x27) {
                  iVar17 = func_0x0c06f4ac();
                  iVar17 = iVar17 + 0x1ac;
                }
                else if (bVar1 == 0x28) {
                  iVar17 = func_0x0c06f4ac();
                  iVar17 = iVar17 + 0x138;
                }
                else {
LAB_0c14795c:
                  (**(code **)(iVar21 + 0x2c65dbec))(iVar17,iVar21 + 0x2c65dbe0,param_2,param_3,0);
                }
                goto LAB_0c14798e;
              }
              if (bVar1 != 10) {
                if (bVar1 != 0x10) goto LAB_0c14795c;
                func_0x0c06b98e(0x2c659fb7,iVar17);
                for (piVar18 = (int *)0x2c65dbe0; *piVar18 != 0; piVar18 = piVar18 + 4) {
                  if (((code *)piVar18[3] != (code *)0x0) &&
                     (iVar20 = (*(code *)piVar18[3])(iVar17,piVar18,param_2,param_3,1), iVar20 != 0)
                     ) {
                    func_0x0c06b98e(0x2c62afc6,iVar17);
                  }
                }
                FUN_0c1386ec(iVar17,0x2c659fb9);
                uVar8 = FUN_0c136f94();
                FUN_0c143b8c(iVar17,uVar8,0);
                FUN_0c1386ec(iVar17,0x2c663460);
                goto LAB_0c14798e;
              }
              func_0x0c06b828(0x7b,iVar17);
              uVar14 = 0;
              goto LAB_0c147a0c;
            }
            iVar20 = func_0x0c06f4ac();
            FUN_0c1386ec(iVar20 + 0x1ac,0x2c659fd2,iVar4 - (int)pcVar13,pcVar13);
            goto LAB_0c14798e;
          }
          uVar8 = 0x2c659fb6;
LAB_0c1478b6:
          func_0x0c06b98e(uVar8,iVar17);
        }
        else {
          iVar4 = func_0x0c066608(0x2c659fca,pcVar13 + 1,7);
          if (iVar4 != 0) goto LAB_0c147c0a;
          pcVar13 = pcVar13 + 8;
          iVar4 = func_0x0c0667a4(pcVar13,0x7d);
          if (iVar4 == 0) {
            uVar8 = 0x2c659fc9;
            goto LAB_0c1478b6;
          }
          if ((uint)(iVar4 - (int)pcVar13) < 0x100) {
            func_0x0c4349f0(auStack_128,pcVar13);
            iVar20 = *(int *)(param_2 + 0xc);
            *(undefined1 *)((int)auStack_128 + (iVar4 - (int)pcVar13)) = 0;
            if ((iVar20 != 0) &&
               (iVar20 = func_0x0c442f7a(iVar20,auStack_128,0,&iStack_150), iVar20 == 0)) {
              func_0x0c06b98e(*(undefined4 *)(iStack_150 + 4),iVar17);
            }
          }
          pcVar13 = (char *)(iVar4 + 1);
        }
      }
      else if ((cVar3 == '\\') && (cVar2 = pcVar13[1], cVar2 != '\0')) {
        if (cVar2 == 'r') {
          cVar3 = '\r';
        }
        else if (cVar2 == 't') {
          cVar3 = '\t';
        }
        else if (cVar2 == 'n') {
          cVar3 = '\n';
        }
        else {
LAB_0c147c0a:
          func_0x0c06b828(cVar3,iVar17);
          cVar3 = pcVar13[1];
        }
LAB_0c147892:
        func_0x0c06b828(cVar3,iVar17);
        pcVar13 = pcVar13 + 2;
      }
      else {
LAB_0c147c40:
        func_0x0c06b828(cVar3,iVar17);
        pcVar13 = pcVar13 + 1;
      }
    }
    goto LAB_0c147496;
  }
  iStack_150 = 0;
  if (param_3 == 0x1c) {
LAB_0c147390:
    iVar4 = 2;
  }
  else {
    if (6 < param_3) {
      if (param_3 != 0xc) goto LAB_0c14751e;
      goto LAB_0c147390;
    }
    if (4 < param_3) goto LAB_0c147390;
LAB_0c14751e:
    if ((pbVar16[0x255] == 0) || (param_3 != 7)) {
      if ((param_3 == 0) || (((*(uint *)(pbVar16 + 0x100) & 0xffff00) != 0 && (param_3 == 0x16)))) {
        auStack_128[0] = 0;
        alarm_daily_light_sleep_handler(iVar17,0x200030,auStack_128);
        if (1 < auStack_128[0] - 1) goto LAB_0c147684;
        alarm_daily_light_sleep_handler(iVar17,0x200002,&iStack_150);
        if (iStack_150 != 500) {
          if (iStack_150 < 0x1f5) {
            if ((iStack_150 != 0x198) && (iStack_150 != 0x1ad)) {
LAB_0c147684:
              if (param_3 == 0) goto LAB_0c14744a;
              goto LAB_0c14768a;
            }
          }
          else if (2 < iStack_150 - 0x1f6U) goto LAB_0c147684;
        }
        iVar4 = 4;
      }
      else {
        auStack_128[0] = 0;
        alarm_daily_light_sleep_handler(iVar17,0x200002,&iStack_150);
        alarm_daily_light_sleep_handler(iVar17,0x200030,auStack_128);
        if (((auStack_128[0] != 4) && (auStack_128[0] != 8)) || (99 < iStack_150 - 400U))
        goto LAB_0c14768a;
        iVar4 = 5;
      }
    }
    else {
      auStack_128[0] = 0;
      alarm_daily_light_sleep_handler(iVar17,0x200019,auStack_128);
      if (auStack_128[0] == 0x6f) {
        iVar4 = 3;
      }
      else {
LAB_0c14768a:
        if (pbVar16[0x254] == 0) goto LAB_0c14744a;
        iVar4 = 1;
      }
    }
  }
  auStack_128[0] = 0;
  auStack_128[1] = 0;
  iVar20 = *(int *)(param_2 + 0x18);
  if ((iVar4 == 4) &&
     (alarm_daily_light_sleep_handler(iVar17,0x600039,auStack_128),
     auStack_128[0] != 0 || auStack_128[1] != 0)) {
    if ((int)(uint)(0x20c49b < auStack_128[0]) <= (int)-auStack_128[1]) {
      iVar20 = auStack_128[0] * 1000;
    }
    if ((int)-auStack_128[1] < (int)(uint)(0x20c49b < auStack_128[0])) {
      iVar20 = 0x7fffffff;
    }
    if (*(int *)(pbVar16 + 0x25c) != 0) {
      FUN_0c147288(aiStack_138);
      uVar14 = ((aiStack_138[0] - *(int *)(param_2 + 0x20)) * 1000 +
               (iStack_130 - *(int *)(param_2 + 0x28)) / 1000) / 1000;
      iVar11 = (int)uVar14 >> 0x1f;
      iVar21 = 0x7fffffff - auStack_128[1];
      if ((int)((iVar21 - iVar11) - (uint)(~auStack_128[0] < uVar14)) < 0 ==
          (SBORROW4(iVar21,iVar11) != SBORROW4(iVar21 - iVar11,(uint)(~auStack_128[0] < uVar14)))) {
        iVar11 = iVar11 + auStack_128[1] + CARRY4(auStack_128[0],uVar14);
        uVar5 = *(uint *)(pbVar16 + 0x25c);
        iVar21 = (int)uVar5 >> 0x1f;
        bVar23 = uVar5 < auStack_128[0] + uVar14;
        if ((int)((iVar21 - iVar11) - (uint)bVar23) < 0 ==
            (SBORROW4(iVar21,iVar11) != SBORROW4(iVar21 - iVar11,(uint)bVar23))) goto LAB_0c1476de;
      }
      battery_aod_mode(*(undefined4 *)(pbVar16 + 0x2c4),0x2c659e71);
      goto LAB_0c14744a;
    }
  }
LAB_0c1476de:
  battery_aod_mode(*(undefined4 *)(pbVar16 + 0x2c4),0x2c659ed1,
                   *(undefined4 *)(iVar4 * 4 + 0x2c65d8e8),iVar20 / 1000,
                   *(undefined4 *)(param_2 + 0x10));
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
  if (*(int *)(pbVar16 + 600) == 0) {
    iVar17 = *(int *)(param_2 + 0x18) * 2;
    if (iVar17 < 0x927c1) {
      *(int *)(param_2 + 0x18) = iVar17;
    }
    if (600000 < iVar17) {
      *(undefined4 *)(param_2 + 0x18) = 600000;
    }
  }
  if (((*(int *)(param_2 + 0x98) == 0 && *(int *)(param_2 + 0x9c) == 0) ||
      (*(int *)(param_2 + 0x88) == 0)) || (*(int *)(param_2 + 0x90) == 0)) {
LAB_0c147796:
    uVar14 = 0;
    *param_4 = 1;
    *param_5 = iVar20;
  }
  else {
    if ((char)param_1[1] == '\0') {
      FUN_0c1386ec(param_1[2],0x2c659f0b);
    }
    func_0x0c06a2d0(*(undefined4 *)(param_2 + 0x90));
    uVar24 = func_0x0c064a56(*(undefined4 *)(param_2 + 0x90));
    iVar17 = func_0x0c301460((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                             *(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4));
    if (iVar17 == 0) {
      iVar17 = func_0x0c06b6bc(*(undefined4 *)(param_2 + 0x90),0,2);
      if (iVar17 == 0) {
        *(undefined4 *)(param_2 + 0x98) = 0;
        *(undefined4 *)(param_2 + 0x9c) = 0;
        goto LAB_0c147796;
      }
      if (*param_1 != 0) {
        uVar8 = 0x2c659f49;
        goto LAB_0c14776c;
      }
    }
    else if (*param_1 != 0) {
      uVar8 = 0x2c659f25;
LAB_0c14776c:
      FUN_0c1386ec(param_1[2],uVar8);
    }
    uVar14 = 0x17;
  }
  return uVar14;
LAB_0c147b74:
  iVar20 = iVar20 + 1;
  goto LAB_0c1478c6;
LAB_0c147a0c:
  iVar11 = *(int *)(param_2 + 0xc);
  iVar20 = *(int *)(iVar11 + 0x8ac);
  if (iVar20 + 1 < 0 != SCARRY4(iVar20,1)) goto LAB_0c147b6a;
  if (uVar14 == 0) {
    piVar18 = *(int **)(iVar11 + 0xc24);
  }
  else {
    if (*(int *)(uVar14 + 0x14) == 0) goto LAB_0c147b6a;
    piVar18 = *(int **)(*(int *)(uVar14 + 0x14) + 8);
  }
  while( true ) {
    if (piVar18 == (int *)0x0) goto LAB_0c147b6a;
    iVar21 = *piVar18;
    if (((int)((uint)*(byte *)(iVar21 + 0x18) << 0x1f) < 0) && (iVar20 == *(int *)(iVar21 + 0x14)))
    break;
    piVar18 = (int *)piVar18[2];
  }
  uVar8 = *(undefined4 *)(iVar21 + 0xc);
  piVar12 = *(int **)(iVar11 + 0xc24);
  iStack_168 = 0;
  iStack_15c = 0;
  while (piVar12 != (int *)0x0) {
    iVar15 = *piVar12;
    iVar9 = iVar15;
    iVar10 = free_incoming_data(uVar8,*(undefined4 *)(iVar15 + 0xc));
    if (((iVar10 != 0) && (iVar9 = iVar15, iVar20 == *(int *)(iVar15 + 0x14))) &&
       (iVar9 = (uint)*(byte *)(iVar15 + 0x18) << 0x1f, iVar9 < 0)) {
      iVar9 = iStack_15c + 1;
      iStack_15c = iVar9;
    }
    bVar22 = piVar18 == piVar12;
    if (bVar22) {
      iVar9 = iStack_15c;
    }
    piVar12 = (int *)piVar12[2];
    if (bVar22) {
      iStack_168 = iVar9 + -1;
    }
  }
  uVar5 = iVar11 + 0xc34;
  *(undefined4 *)(iVar11 + 0xc34) = uVar8;
  *(undefined4 *)(iVar11 + 0xc38) = *(undefined4 *)(iVar21 + 0x10);
  *(int *)(iVar11 + 0xc3c) = iStack_15c;
  *(int *)(iVar11 + 0xc40) = iStack_168;
  bVar1 = *(byte *)(iVar21 + 0x18);
  *(int **)(iVar11 + 0xc48) = piVar18;
  *(uint *)(iVar11 + 0xc44) = bVar1 | 0x8000000;
  auStack_128[0] = uVar5;
  if (uVar14 != 0) {
    func_0x0c06b98e(0x2c6ffa76,iVar17);
  }
  FUN_0c143b8c(iVar17,*(undefined4 *)(iVar11 + 0xc34),1);
  func_0x0c06b828(0x3a,iVar17);
  uVar14 = *(uint *)(iVar11 + 0xc3c);
  if (uVar14 < 2) {
    func_0x0c06b828(0x5b,iVar17);
    FUN_0c143b8c(iVar17,*(undefined4 *)(iVar11 + 0xc38),0);
  }
  else if (*(int *)(iVar11 + 0xc40) == 0) {
    iVar20 = *(int *)(iVar11 + 0xc34);
    func_0x0c06b828(0x5b,iVar17);
    uVar19 = 0;
    while( true ) {
      uVar19 = uVar19 + 1;
      FUN_0c143b8c(iVar17,*(undefined4 *)(auStack_128[0] + 4),0);
      if (uVar14 == uVar19) break;
      func_0x0c06b828(0x2c,iVar17);
      if (((iVar20 == 0) || (*(int *)(param_2 + 0xc) == 0)) ||
         (iVar11 = func_0x0c442f7a(*(int *)(param_2 + 0xc),iVar20,uVar19,auStack_128), iVar11 != 0))
      break;
    }
  }
  func_0x0c06b828(0x5d,iVar17);
  uVar14 = uVar5;
  goto LAB_0c147a0c;
LAB_0c147b6a:
  func_0x0c06b98e(0x2c66345f,iVar17);
LAB_0c14798e:
  pcVar13 = (char *)(iVar4 + 1);
  goto LAB_0c147866;
}


