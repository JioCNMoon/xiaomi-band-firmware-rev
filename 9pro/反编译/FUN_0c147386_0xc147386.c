//  @ 0xc147386  (thumb)

uint FUN_0c147386(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *unaff_r11;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  if (unaff_r5 != 0x1c) {
    if (6 < unaff_r5) {
      if (unaff_r5 != 0xc) goto LAB_0c14751e;
      goto LAB_0c147390;
    }
    if (4 < unaff_r5) goto LAB_0c147390;
LAB_0c14751e:
    if ((unaff_r6[0x255] == 0) || (unaff_r5 != 7)) {
      if ((unaff_r5 == 0) || (((*(uint *)(unaff_r6 + 0x100) & 0xffff00) != 0 && (unaff_r5 == 0x16)))
         ) {
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        alarm_daily_light_sleep_handler();
        if (1 < *(int *)(unaff_r7 + 0x50) - 1U) goto LAB_0c147684;
        alarm_daily_light_sleep_handler();
        iVar13 = *(int *)(unaff_r7 + 0x28);
        if (iVar13 != 500) {
          if (iVar13 < 0x1f5) {
            if ((iVar13 != 0x198) && (iVar13 != 0x1ad)) {
LAB_0c147684:
              if (unaff_r5 != 0) goto LAB_0c14768a;
              goto LAB_0c14744a;
            }
          }
          else if (2 < iVar13 - 0x1f6U) goto LAB_0c147684;
        }
        iVar13 = 4;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        alarm_daily_light_sleep_handler();
        alarm_daily_light_sleep_handler();
        if (((*(int *)(unaff_r7 + 0x50) != 4) && (*(int *)(unaff_r7 + 0x50) != 8)) ||
           (99 < *(int *)(unaff_r7 + 0x28) - 400U)) goto LAB_0c14768a;
        iVar13 = 5;
      }
      goto LAB_0c14754a;
    }
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    alarm_daily_light_sleep_handler();
    if (*(int *)(unaff_r7 + 0x50) == 0x6f) {
      iVar13 = 3;
      goto LAB_0c14754a;
    }
LAB_0c14768a:
    if (unaff_r6[0x254] != 0) {
      iVar13 = 1;
      goto LAB_0c14754a;
    }
LAB_0c14744a:
    if ((unaff_r11[7] == 1) && (*(int *)(unaff_r4 + 0x48) != 0)) {
      func_0x0c06b98e(0x2c62929c,*(undefined4 *)(unaff_r4 + 0x6c));
    }
    if ((*(char *)(unaff_r4 + 0x8f) == '\0') || (*(int *)(unaff_r4 + 0x90) == 0)) {
      if (unaff_r5 != 0) goto LAB_0c14748a;
LAB_0c147482:
      unaff_r5 = (uint)*unaff_r6;
      if (((unaff_r5 != 0) && (unaff_r5 = (uint)*(byte *)(unaff_r4 + 0x8e), unaff_r5 != 0)) &&
         (unaff_r5 = *(uint *)(unaff_r4 + 0x88), unaff_r5 != 0)) {
        *(undefined4 *)(unaff_r7 + 0x28) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
        alarm_daily_light_sleep_handler();
        iVar13 = *(int *)(unaff_r7 + 0x2c);
        if (-1 < iVar13) {
          uVar6 = *(undefined4 *)(unaff_r4 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x78) = 0;
          *(undefined4 *)(unaff_r7 + 0x88) = 0;
          *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x28);
          *(int *)(unaff_r7 + 0x74) = iVar13;
          *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x28);
          *(int *)(unaff_r7 + 0x84) = iVar13;
          iVar13 = func_0x0c2fe478(uVar6,unaff_r7 + 0x50,0x18,1);
          if (iVar13 != 0) {
            puVar5 = (undefined4 *)func_0x0c064120();
            func_0x0c068494(*puVar5);
            battery_aod_mode();
          }
        }
        unaff_r5 = 0;
      }
    }
    else {
      iVar13 = func_0x0c06a1e0();
      if (unaff_r5 == 0) {
        if (iVar13 == 0) goto LAB_0c147482;
        if (*unaff_r11 != 0) {
          FUN_0c1386ec(unaff_r11[2],0x2c659e51,0x17);
        }
        unaff_r5 = 0x17;
      }
      if (unaff_r6[0x2f8] != 0) {
        FUN_0c140588();
        func_0x0c2ffe00(*(undefined4 *)(unaff_r4 + 0x88));
      }
    }
LAB_0c14748a:
    pcVar11 = *(char **)(unaff_r6 + 0x1c4);
    if (pcVar11 == (char *)0x0) {
LAB_0c147496:
      if ((*(char *)(unaff_r4 + 0xaf) != '\0') && (*(int *)(unaff_r4 + 0xb0) != 0)) {
        func_0x0c06a1e0();
      }
      if (*(char *)(unaff_r4 + 0xac) != '\0') {
        func_0x0c070790(*(undefined4 *)(unaff_r4 + 0xa8));
        *(undefined4 *)(unaff_r4 + 0xa8) = 0;
      }
      if ((*(char *)(unaff_r4 + 0xcf) != '\0') && (*(int *)(unaff_r4 + 0xd0) != 0)) {
        func_0x0c06a1e0();
      }
      if (*(char *)(unaff_r4 + 0xcc) != '\0') {
        func_0x0c070790(*(undefined4 *)(unaff_r4 + 200));
        *(undefined4 *)(unaff_r4 + 200) = 0;
      }
      work_cb(*(undefined4 *)(unaff_r4 + 0xc));
      if (*(char *)(unaff_r4 + 0x8c) != '\0') {
        func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x88));
      }
      func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x30));
      func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x38));
      func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x144));
      if ((char)unaff_r11[0xb] == '\0') {
        return unaff_r5;
      }
      func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x148));
      return unaff_r5;
    }
    iVar13 = func_0x0c06f4ac();
    iVar13 = iVar13 + 0x138;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c147866:
    while ((cVar3 = *pcVar11, cVar3 != '\0' && (*(int *)(unaff_r7 + 0x24) == 0))) {
      if (cVar3 == '%') {
        cVar2 = pcVar11[1];
        if (cVar2 == '\0') goto LAB_0c147c40;
        if (cVar2 == '%') {
          cVar3 = '%';
          goto LAB_0c147892;
        }
        if (cVar2 == '{') {
          iVar15 = func_0x0c0667a4(pcVar11,0x7d);
          pcVar11 = pcVar11 + 2;
          *(int *)(unaff_r7 + 0x18) = iVar15;
          if (iVar15 != 0) {
            iVar7 = *(int *)(unaff_r7 + 0x24);
            iVar15 = *(int *)(unaff_r7 + 0x18) - (int)pcVar11;
LAB_0c1478c6:
            iVar14 = iVar7 * 0x10;
            iVar16 = *(int *)(iVar14 + 0x2c65dbe0);
            if (iVar16 != 0) {
              *(int *)(unaff_r7 + 0x1c) = iVar15;
              *(int *)(unaff_r7 + 0x20) = iVar16;
              iVar16 = func_0x0c434888(iVar16);
              iVar15 = *(int *)(unaff_r7 + 0x1c);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
              if (iVar15 != iVar16) goto LAB_0c147b74;
              *(int *)(unaff_r7 + 0x20) = iVar15;
              iVar16 = alarm_del_cb(pcVar11,uVar6);
              iVar15 = *(int *)(unaff_r7 + 0x20);
              if (iVar16 == 0) goto LAB_0c147b74;
              bVar1 = *(byte *)(iVar14 + 0x2c65dbe4);
              if (bVar1 == 0x16) {
                *(uint *)(unaff_r7 + 0x24) = (uint)(unaff_r5 == 0);
                goto LAB_0c14798e;
              }
              if (0x16 < bVar1) {
                if (bVar1 == 0x27) {
                  iVar13 = func_0x0c06f4ac();
                  iVar13 = iVar13 + 0x1ac;
                }
                else if (bVar1 == 0x28) {
                  iVar13 = func_0x0c06f4ac();
                  iVar13 = iVar13 + 0x138;
                }
                else {
LAB_0c14795c:
                  (**(code **)(iVar14 + 0x2c65dbec))(iVar13);
                }
                goto LAB_0c14798e;
              }
              if (bVar1 != 10) {
                if (bVar1 != 0x10) goto LAB_0c14795c;
                func_0x0c06b98e(0x2c659fb7,iVar13);
                for (piVar12 = (int *)0x2c65dbe0; *piVar12 != 0; piVar12 = piVar12 + 4) {
                  if (((code *)piVar12[3] != (code *)0x0) &&
                     (iVar15 = (*(code *)piVar12[3])(iVar13,piVar12), iVar15 != 0)) {
                    func_0x0c06b98e(0x2c62afc6,iVar13);
                  }
                }
                FUN_0c1386ec(iVar13,0x2c659fb9);
                uVar6 = FUN_0c136f94();
                FUN_0c143b8c(iVar13,uVar6,0);
                FUN_0c1386ec(iVar13,0x2c663460);
                goto LAB_0c14798e;
              }
              func_0x0c06b828(0x7b,iVar13);
              uVar6 = 0;
              goto LAB_0c147a0c;
            }
            *(int *)(unaff_r7 + 0x20) = iVar15;
            iVar15 = func_0x0c06f4ac();
            FUN_0c1386ec(iVar15 + 0x1ac,0x2c659fd2,*(undefined4 *)(unaff_r7 + 0x20),pcVar11);
            goto LAB_0c14798e;
          }
          uVar6 = 0x2c659fb6;
LAB_0c1478b6:
          func_0x0c06b98e(uVar6,iVar13);
        }
        else {
          iVar15 = func_0x0c066608(0x2c659fca,pcVar11 + 1,7);
          if (iVar15 != 0) goto LAB_0c147c0a;
          pcVar11 = pcVar11 + 8;
          iVar15 = func_0x0c0667a4(pcVar11,0x7d);
          if (iVar15 == 0) {
            uVar6 = 0x2c659fc9;
            goto LAB_0c1478b6;
          }
          if ((uint)(iVar15 - (int)pcVar11) < 0x100) {
            iVar16 = unaff_r7 + 0x50;
            *(int *)(unaff_r7 + 0x20) = iVar15 - (int)pcVar11;
            func_0x0c4349f0(iVar16,pcVar11);
            iVar7 = *(int *)(unaff_r4 + 0xc);
            *(char *)(iVar16 + *(int *)(unaff_r7 + 0x20)) = (char)*(undefined4 *)(unaff_r7 + 0x24);
            if ((iVar7 != 0) &&
               (iVar7 = func_0x0c442f7a(iVar7,iVar16,0,unaff_r7 + 0x28), iVar7 == 0)) {
              func_0x0c06b98e(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 4),iVar13);
            }
          }
          pcVar11 = (char *)(iVar15 + 1);
        }
      }
      else if ((cVar3 == '\\') && (cVar2 = pcVar11[1], cVar2 != '\0')) {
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
          func_0x0c06b828(cVar3,iVar13);
          cVar3 = pcVar11[1];
        }
LAB_0c147892:
        func_0x0c06b828(cVar3,iVar13);
        pcVar11 = pcVar11 + 2;
      }
      else {
LAB_0c147c40:
        func_0x0c06b828(cVar3,iVar13);
        pcVar11 = pcVar11 + 1;
      }
    }
    goto LAB_0c147496;
  }
LAB_0c147390:
  iVar13 = 2;
LAB_0c14754a:
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  iVar15 = *(int *)(unaff_r4 + 0x18);
  if (iVar13 == 4) {
    alarm_daily_light_sleep_handler();
    uVar9 = *(uint *)(unaff_r7 + 0x50);
    if (uVar9 != 0 || *(int *)(unaff_r7 + 0x54) != 0) {
      iVar7 = -*(int *)(unaff_r7 + 0x54);
      if ((int)(uint)(0x20c49b < uVar9) <= iVar7) {
        iVar15 = uVar9 * 1000;
      }
      if (iVar7 < (int)(uint)(0x20c49b < uVar9)) {
        iVar15 = 0x7fffffff;
      }
      if (*(int *)(unaff_r6 + 0x25c) != 0) {
        FUN_0c147288(unaff_r7 + 0x40);
        uVar10 = ((*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r4 + 0x20)) * 1000 +
                 (*(int *)(unaff_r7 + 0x48) - *(int *)(unaff_r4 + 0x28)) / 1000) / 1000;
        uVar9 = *(uint *)(unaff_r7 + 0x50);
        iVar7 = (int)uVar10 >> 0x1f;
        iVar16 = 0x7fffffff - *(int *)(unaff_r7 + 0x54);
        if ((int)((iVar16 - iVar7) - (uint)(~uVar9 < uVar10)) < 0 ==
            (SBORROW4(iVar16,iVar7) != SBORROW4(iVar16 - iVar7,(uint)(~uVar9 < uVar10)))) {
          iVar7 = iVar7 + *(int *)(unaff_r7 + 0x54) + (uint)CARRY4(uVar9,uVar10);
          uVar4 = *(uint *)(unaff_r6 + 0x25c);
          iVar16 = (int)uVar4 >> 0x1f;
          bVar17 = uVar4 < uVar9 + uVar10;
          if ((int)((iVar16 - iVar7) - (uint)bVar17) < 0 ==
              (SBORROW4(iVar16,iVar7) != SBORROW4(iVar16 - iVar7,(uint)bVar17))) goto LAB_0c1476de;
        }
        battery_aod_mode(*(undefined4 *)(unaff_r6 + 0x2c4),0x2c659e71);
        goto LAB_0c14744a;
      }
    }
  }
LAB_0c1476de:
  battery_aod_mode(*(undefined4 *)(unaff_r6 + 0x2c4),0x2c659ed1,
                   *(undefined4 *)(iVar13 * 4 + 0x2c65d8e8),iVar15 / 1000);
  *(int *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + -1;
  if (*(int *)(unaff_r6 + 600) == 0) {
    iVar13 = *(int *)(unaff_r4 + 0x18) * 2;
    if (iVar13 < 0x927c1) {
      *(int *)(unaff_r4 + 0x18) = iVar13;
    }
    if (600000 < iVar13) {
      *(undefined4 *)(unaff_r4 + 0x18) = 600000;
    }
  }
  if (((*(int *)(unaff_r4 + 0x98) == 0 && *(int *)(unaff_r4 + 0x9c) == 0) ||
      (*(int *)(unaff_r4 + 0x88) == 0)) || (*(int *)(unaff_r4 + 0x90) == 0)) {
LAB_0c147796:
    uVar9 = 0;
    **(undefined1 **)(unaff_r7 + 0x24) = 1;
    **(int **)(unaff_r7 + 0x178) = iVar15;
  }
  else {
    if ((char)unaff_r11[1] == '\0') {
      FUN_0c1386ec(unaff_r11[2],0x2c659f0b);
    }
    func_0x0c06a2d0(*(undefined4 *)(unaff_r4 + 0x90));
    uVar18 = func_0x0c064a56(*(undefined4 *)(unaff_r4 + 0x90));
    iVar13 = func_0x0c301460((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r4 + 0xa0),*(undefined4 *)(unaff_r4 + 0xa4));
    if (iVar13 == 0) {
      iVar13 = func_0x0c06b6bc(*(undefined4 *)(unaff_r4 + 0x90),0,2);
      if (iVar13 == 0) {
        *(undefined4 *)(unaff_r4 + 0x98) = 0;
        *(undefined4 *)(unaff_r4 + 0x9c) = 0;
        goto LAB_0c147796;
      }
      if (*unaff_r11 != 0) {
        uVar6 = 0x2c659f49;
        goto LAB_0c14776c;
      }
    }
    else if (*unaff_r11 != 0) {
      uVar6 = 0x2c659f25;
LAB_0c14776c:
      FUN_0c1386ec(unaff_r11[2],uVar6);
    }
    uVar9 = 0x17;
  }
  return uVar9;
LAB_0c147b74:
  iVar7 = iVar7 + 1;
  goto LAB_0c1478c6;
LAB_0c147a0c:
  iVar7 = *(int *)(unaff_r4 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
  iVar15 = *(int *)(iVar7 + 0x8ac);
  *(int *)(unaff_r7 + 0x14) = iVar15;
  if (iVar15 + 1 < 0 != SCARRY4(iVar15,1)) goto LAB_0c147b6a;
  if (*(int *)(unaff_r7 + 0x20) == 0) {
    piVar12 = *(int **)(iVar7 + 0xc24);
  }
  else {
    iVar15 = *(int *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    if (iVar15 == 0) goto LAB_0c147b6a;
    piVar12 = *(int **)(iVar15 + 8);
  }
  while( true ) {
    if (piVar12 == (int *)0x0) goto LAB_0c147b6a;
    iVar15 = *piVar12;
    if (((int)((uint)*(byte *)(iVar15 + 0x18) << 0x1f) < 0) &&
       (*(int *)(unaff_r7 + 0x14) == *(int *)(iVar15 + 0x14))) break;
    piVar12 = (int *)piVar12[2];
  }
  piVar8 = *(int **)(iVar7 + 0xc24);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar15 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  while (piVar8 != (int *)0x0) {
    iVar14 = *piVar8;
    uVar6 = *(undefined4 *)(iVar14 + 0xc);
    *(int **)(unaff_r7 + 4) = piVar8;
    *(int *)(unaff_r7 + 8) = iVar14;
    iVar16 = free_incoming_data(*(undefined4 *)(unaff_r7 + 0xc),uVar6);
    if ((iVar16 != 0) &&
       (iVar14 = *(int *)(unaff_r7 + 8), *(int *)(unaff_r7 + 0x14) == *(int *)(iVar14 + 0x14))) {
      iVar14 = (uint)*(byte *)(iVar14 + 0x18) << 0x1f;
      bVar17 = iVar14 < 0;
      if (bVar17) {
        iVar14 = *(int *)(unaff_r7 + 0x1c) + 1;
      }
      if (bVar17) {
        *(int *)(unaff_r7 + 0x1c) = iVar14;
      }
    }
    bVar17 = piVar12 == *(int **)(unaff_r7 + 4);
    if (bVar17) {
      iVar14 = *(int *)(unaff_r7 + 0x1c);
    }
    piVar8 = (int *)(*(int **)(unaff_r7 + 4))[2];
    if (bVar17) {
      iVar14 = iVar14 + -1;
    }
    if (bVar17) {
      *(int *)(unaff_r7 + 0x10) = iVar14;
    }
  }
  *(int *)(unaff_r7 + 0x14) = iVar7 + 0xc34;
  *(undefined4 *)(iVar7 + 0xc34) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(iVar7 + 0xc38) = *(undefined4 *)(iVar15 + 0x10);
  *(undefined4 *)(iVar7 + 0xc3c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar7 + 0xc40) = *(undefined4 *)(unaff_r7 + 0x10);
  bVar1 = *(byte *)(iVar15 + 0x18);
  *(int **)(iVar7 + 0xc48) = piVar12;
  *(uint *)(iVar7 + 0xc44) = bVar1 | 0x8000000;
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    func_0x0c06b98e(0x2c6ffa76,iVar13);
  }
  FUN_0c143b8c(iVar13,*(undefined4 *)(iVar7 + 0xc34),1);
  func_0x0c06b828(0x3a,iVar13);
  uVar9 = *(uint *)(iVar7 + 0xc3c);
  if (uVar9 < 2) {
    func_0x0c06b828(0x5b,iVar13);
    FUN_0c143b8c(iVar13,*(undefined4 *)(iVar7 + 0xc38),0);
  }
  else if (*(int *)(iVar7 + 0xc40) == 0) {
    iVar15 = *(int *)(iVar7 + 0xc34);
    func_0x0c06b828(0x5b,iVar13);
    uVar10 = 0;
    while( true ) {
      uVar10 = uVar10 + 1;
      FUN_0c143b8c(iVar13,*(undefined4 *)(*(int *)(unaff_r7 + 0x50) + 4),0);
      if (uVar9 == uVar10) break;
      func_0x0c06b828(0x2c,iVar13);
      if (((iVar15 == 0) || (*(int *)(unaff_r4 + 0xc) == 0)) ||
         (iVar7 = func_0x0c442f7a(*(int *)(unaff_r4 + 0xc),iVar15,uVar10,unaff_r7 + 0x50),
         iVar7 != 0)) break;
    }
  }
  func_0x0c06b828(0x5d,iVar13);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
  goto LAB_0c147a0c;
LAB_0c147b6a:
  func_0x0c06b98e(0x2c66345f,iVar13);
LAB_0c14798e:
  pcVar11 = (char *)(*(int *)(unaff_r7 + 0x18) + 1);
  goto LAB_0c147866;
}


