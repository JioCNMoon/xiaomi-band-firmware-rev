//  @ 0xc14739a  (thumb)

uint FUN_0c14739a(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int in_r3;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *unaff_r11;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  
  if (in_r3 == 0) {
LAB_0c1473ca:
    if (unaff_r5 == 0) {
      if ((unaff_r6[0x288] == 0) || (*(char *)(unaff_r4 + 0x8f) == '\0')) {
LAB_0c147414:
        if (*(int *)(unaff_r4 + 0x90) != 0) goto LAB_0c147350;
      }
      else if (*(int *)(unaff_r4 + 0x90) != 0) {
        func_0x0c064a56();
        goto LAB_0c147414;
      }
      if (*(int *)(unaff_r4 + 0x98) == 0 && *(int *)(unaff_r4 + 0x9c) == 0) {
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        alarm_daily_light_sleep_handler();
        if ((*(int *)(unaff_r7 + 0x50) == 0) && (iVar4 = FUN_0c1409dc(unaff_r4 + 0x88), iVar4 == 0))
        {
          unaff_r5 = 0x17;
        }
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    alarm_daily_light_sleep_handler();
    if (*(int *)(unaff_r7 + 0x50) < 400) goto LAB_0c1473ca;
    if (*unaff_r11 != 0) {
      FUN_0c1386ec(unaff_r11[2],0x2c659e1f,0x16);
    }
    unaff_r5 = 0x16;
  }
LAB_0c147350:
  if ((((*(char *)(unaff_r4 + 0x8e) == '\0') && (*(int *)(unaff_r4 + 0x90) != 0)) &&
      (iVar4 = func_0x0c06a2d0(), unaff_r5 == 0)) && (iVar4 != 0)) {
    if (*unaff_r11 != 0) {
      FUN_0c1386ec(unaff_r11[2],0x2c659e51,0x17);
    }
    unaff_r5 = 0x17;
  }
  if ((*(int *)(unaff_r4 + 0x10) == 0) ||
     ((*(int *)(unaff_r6 + 0x25c) != 0 &&
      (FUN_0c147288(unaff_r7 + 0x30),
      iVar4 = (*(int *)(unaff_r7 + 0x30) - *(int *)(unaff_r4 + 0x20)) * 1000 +
              (*(int *)(unaff_r7 + 0x38) - *(int *)(unaff_r4 + 0x28)) / 1000,
      *(int *)(unaff_r6 + 0x25c) * 1000 - iVar4 == 0 || *(int *)(unaff_r6 + 0x25c) * 1000 < iVar4)))
     ) {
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
        iVar4 = *(int *)(unaff_r7 + 0x2c);
        if (-1 < iVar4) {
          uVar7 = *(undefined4 *)(unaff_r4 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x78) = 0;
          *(undefined4 *)(unaff_r7 + 0x88) = 0;
          *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x28);
          *(int *)(unaff_r7 + 0x74) = iVar4;
          *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x28);
          *(int *)(unaff_r7 + 0x84) = iVar4;
          iVar4 = func_0x0c2fe478(uVar7,unaff_r7 + 0x50,0x18,1);
          if (iVar4 != 0) {
            puVar6 = (undefined4 *)func_0x0c064120();
            func_0x0c068494(*puVar6);
            battery_aod_mode();
          }
        }
        unaff_r5 = 0;
      }
    }
    else {
      iVar4 = func_0x0c06a1e0();
      if (unaff_r5 == 0) {
        if (iVar4 == 0) goto LAB_0c147482;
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
    pcVar12 = *(char **)(unaff_r6 + 0x1c4);
    if (pcVar12 == (char *)0x0) {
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
    iVar4 = func_0x0c06f4ac();
    iVar4 = iVar4 + 0x138;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c147866:
    while ((cVar3 = *pcVar12, cVar3 != '\0' && (*(int *)(unaff_r7 + 0x24) == 0))) {
      if (cVar3 == '%') {
        cVar2 = pcVar12[1];
        if (cVar2 == '\0') goto LAB_0c147c40;
        if (cVar2 == '%') {
          cVar3 = '%';
          goto LAB_0c147892;
        }
        if (cVar2 == '{') {
          iVar15 = func_0x0c0667a4(pcVar12,0x7d);
          pcVar12 = pcVar12 + 2;
          *(int *)(unaff_r7 + 0x18) = iVar15;
          if (iVar15 != 0) {
            iVar8 = *(int *)(unaff_r7 + 0x24);
            iVar15 = *(int *)(unaff_r7 + 0x18) - (int)pcVar12;
LAB_0c1478c6:
            iVar14 = iVar8 * 0x10;
            iVar16 = *(int *)(iVar14 + 0x2c65dbe0);
            if (iVar16 != 0) {
              *(int *)(unaff_r7 + 0x1c) = iVar15;
              *(int *)(unaff_r7 + 0x20) = iVar16;
              iVar16 = func_0x0c434888(iVar16);
              iVar15 = *(int *)(unaff_r7 + 0x1c);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x20);
              if (iVar15 != iVar16) goto LAB_0c147b74;
              *(int *)(unaff_r7 + 0x20) = iVar15;
              iVar16 = alarm_del_cb(pcVar12,uVar7);
              iVar15 = *(int *)(unaff_r7 + 0x20);
              if (iVar16 == 0) goto LAB_0c147b74;
              bVar1 = *(byte *)(iVar14 + 0x2c65dbe4);
              if (bVar1 == 0x16) {
                *(uint *)(unaff_r7 + 0x24) = (uint)(unaff_r5 == 0);
                goto LAB_0c14798e;
              }
              if (0x16 < bVar1) {
                if (bVar1 == 0x27) {
                  iVar4 = func_0x0c06f4ac();
                  iVar4 = iVar4 + 0x1ac;
                }
                else if (bVar1 == 0x28) {
                  iVar4 = func_0x0c06f4ac();
                  iVar4 = iVar4 + 0x138;
                }
                else {
LAB_0c14795c:
                  (**(code **)(iVar14 + 0x2c65dbec))(iVar4);
                }
                goto LAB_0c14798e;
              }
              if (bVar1 != 10) {
                if (bVar1 != 0x10) goto LAB_0c14795c;
                func_0x0c06b98e(0x2c659fb7,iVar4);
                for (piVar13 = (int *)0x2c65dbe0; *piVar13 != 0; piVar13 = piVar13 + 4) {
                  if (((code *)piVar13[3] != (code *)0x0) &&
                     (iVar15 = (*(code *)piVar13[3])(iVar4,piVar13), iVar15 != 0)) {
                    func_0x0c06b98e(0x2c62afc6,iVar4);
                  }
                }
                FUN_0c1386ec(iVar4,0x2c659fb9);
                uVar7 = FUN_0c136f94();
                FUN_0c143b8c(iVar4,uVar7,0);
                FUN_0c1386ec(iVar4,0x2c663460);
                goto LAB_0c14798e;
              }
              func_0x0c06b828(0x7b,iVar4);
              uVar7 = 0;
              goto LAB_0c147a0c;
            }
            *(int *)(unaff_r7 + 0x20) = iVar15;
            iVar15 = func_0x0c06f4ac();
            FUN_0c1386ec(iVar15 + 0x1ac,0x2c659fd2,*(undefined4 *)(unaff_r7 + 0x20),pcVar12);
            goto LAB_0c14798e;
          }
          uVar7 = 0x2c659fb6;
LAB_0c1478b6:
          func_0x0c06b98e(uVar7,iVar4);
        }
        else {
          iVar15 = func_0x0c066608(0x2c659fca,pcVar12 + 1,7);
          if (iVar15 != 0) goto LAB_0c147c0a;
          pcVar12 = pcVar12 + 8;
          iVar15 = func_0x0c0667a4(pcVar12,0x7d);
          if (iVar15 == 0) {
            uVar7 = 0x2c659fc9;
            goto LAB_0c1478b6;
          }
          if ((uint)(iVar15 - (int)pcVar12) < 0x100) {
            iVar16 = unaff_r7 + 0x50;
            *(int *)(unaff_r7 + 0x20) = iVar15 - (int)pcVar12;
            func_0x0c4349f0(iVar16,pcVar12);
            iVar8 = *(int *)(unaff_r4 + 0xc);
            *(char *)(iVar16 + *(int *)(unaff_r7 + 0x20)) = (char)*(undefined4 *)(unaff_r7 + 0x24);
            if ((iVar8 != 0) &&
               (iVar8 = func_0x0c442f7a(iVar8,iVar16,0,unaff_r7 + 0x28), iVar8 == 0)) {
              func_0x0c06b98e(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 4),iVar4);
            }
          }
          pcVar12 = (char *)(iVar15 + 1);
        }
      }
      else if ((cVar3 == '\\') && (cVar2 = pcVar12[1], cVar2 != '\0')) {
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
          func_0x0c06b828(cVar3,iVar4);
          cVar3 = pcVar12[1];
        }
LAB_0c147892:
        func_0x0c06b828(cVar3,iVar4);
        pcVar12 = pcVar12 + 2;
      }
      else {
LAB_0c147c40:
        func_0x0c06b828(cVar3,iVar4);
        pcVar12 = pcVar12 + 1;
      }
    }
    goto LAB_0c147496;
  }
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  if (unaff_r5 == 0x1c) {
LAB_0c147390:
    iVar4 = 2;
  }
  else {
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
        iVar4 = *(int *)(unaff_r7 + 0x28);
        if (iVar4 != 500) {
          if (iVar4 < 0x1f5) {
            if ((iVar4 != 0x198) && (iVar4 != 0x1ad)) {
LAB_0c147684:
              if (unaff_r5 == 0) goto LAB_0c14744a;
              goto LAB_0c14768a;
            }
          }
          else if (2 < iVar4 - 0x1f6U) goto LAB_0c147684;
        }
        iVar4 = 4;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        alarm_daily_light_sleep_handler();
        alarm_daily_light_sleep_handler();
        if (((*(int *)(unaff_r7 + 0x50) != 4) && (*(int *)(unaff_r7 + 0x50) != 8)) ||
           (99 < *(int *)(unaff_r7 + 0x28) - 400U)) goto LAB_0c14768a;
        iVar4 = 5;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      alarm_daily_light_sleep_handler();
      if (*(int *)(unaff_r7 + 0x50) == 0x6f) {
        iVar4 = 3;
      }
      else {
LAB_0c14768a:
        if (unaff_r6[0x254] == 0) goto LAB_0c14744a;
        iVar4 = 1;
      }
    }
  }
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  iVar15 = *(int *)(unaff_r4 + 0x18);
  if (iVar4 == 4) {
    alarm_daily_light_sleep_handler();
    uVar10 = *(uint *)(unaff_r7 + 0x50);
    if (uVar10 != 0 || *(int *)(unaff_r7 + 0x54) != 0) {
      iVar8 = -*(int *)(unaff_r7 + 0x54);
      if ((int)(uint)(0x20c49b < uVar10) <= iVar8) {
        iVar15 = uVar10 * 1000;
      }
      if (iVar8 < (int)(uint)(0x20c49b < uVar10)) {
        iVar15 = 0x7fffffff;
      }
      if (*(int *)(unaff_r6 + 0x25c) != 0) {
        FUN_0c147288(unaff_r7 + 0x40);
        uVar11 = ((*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r4 + 0x20)) * 1000 +
                 (*(int *)(unaff_r7 + 0x48) - *(int *)(unaff_r4 + 0x28)) / 1000) / 1000;
        uVar10 = *(uint *)(unaff_r7 + 0x50);
        iVar8 = (int)uVar11 >> 0x1f;
        iVar16 = 0x7fffffff - *(int *)(unaff_r7 + 0x54);
        if ((int)((iVar16 - iVar8) - (uint)(~uVar10 < uVar11)) < 0 ==
            (SBORROW4(iVar16,iVar8) != SBORROW4(iVar16 - iVar8,(uint)(~uVar10 < uVar11)))) {
          iVar8 = iVar8 + *(int *)(unaff_r7 + 0x54) + (uint)CARRY4(uVar10,uVar11);
          uVar5 = *(uint *)(unaff_r6 + 0x25c);
          iVar16 = (int)uVar5 >> 0x1f;
          bVar17 = uVar5 < uVar10 + uVar11;
          if ((int)((iVar16 - iVar8) - (uint)bVar17) < 0 ==
              (SBORROW4(iVar16,iVar8) != SBORROW4(iVar16 - iVar8,(uint)bVar17))) goto LAB_0c1476de;
        }
        battery_aod_mode(*(undefined4 *)(unaff_r6 + 0x2c4),0x2c659e71);
        goto LAB_0c14744a;
      }
    }
  }
LAB_0c1476de:
  battery_aod_mode(*(undefined4 *)(unaff_r6 + 0x2c4),0x2c659ed1,
                   *(undefined4 *)(iVar4 * 4 + 0x2c65d8e8),iVar15 / 1000);
  *(int *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + -1;
  if (*(int *)(unaff_r6 + 600) == 0) {
    iVar4 = *(int *)(unaff_r4 + 0x18) * 2;
    if (iVar4 < 0x927c1) {
      *(int *)(unaff_r4 + 0x18) = iVar4;
    }
    if (600000 < iVar4) {
      *(undefined4 *)(unaff_r4 + 0x18) = 600000;
    }
  }
  if (((*(int *)(unaff_r4 + 0x98) == 0 && *(int *)(unaff_r4 + 0x9c) == 0) ||
      (*(int *)(unaff_r4 + 0x88) == 0)) || (*(int *)(unaff_r4 + 0x90) == 0)) {
LAB_0c147796:
    uVar10 = 0;
    **(undefined1 **)(unaff_r7 + 0x24) = 1;
    **(int **)(unaff_r7 + 0x178) = iVar15;
  }
  else {
    if ((char)unaff_r11[1] == '\0') {
      FUN_0c1386ec(unaff_r11[2],0x2c659f0b);
    }
    func_0x0c06a2d0(*(undefined4 *)(unaff_r4 + 0x90));
    uVar18 = func_0x0c064a56(*(undefined4 *)(unaff_r4 + 0x90));
    iVar4 = func_0x0c301460((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                            *(undefined4 *)(unaff_r4 + 0xa0),*(undefined4 *)(unaff_r4 + 0xa4));
    if (iVar4 == 0) {
      iVar4 = func_0x0c06b6bc(*(undefined4 *)(unaff_r4 + 0x90),0,2);
      if (iVar4 == 0) {
        *(undefined4 *)(unaff_r4 + 0x98) = 0;
        *(undefined4 *)(unaff_r4 + 0x9c) = 0;
        goto LAB_0c147796;
      }
      if (*unaff_r11 != 0) {
        uVar7 = 0x2c659f49;
        goto LAB_0c14776c;
      }
    }
    else if (*unaff_r11 != 0) {
      uVar7 = 0x2c659f25;
LAB_0c14776c:
      FUN_0c1386ec(unaff_r11[2],uVar7);
    }
    uVar10 = 0x17;
  }
  return uVar10;
LAB_0c147b74:
  iVar8 = iVar8 + 1;
  goto LAB_0c1478c6;
LAB_0c147a0c:
  iVar8 = *(int *)(unaff_r4 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
  iVar15 = *(int *)(iVar8 + 0x8ac);
  *(int *)(unaff_r7 + 0x14) = iVar15;
  if (iVar15 + 1 < 0 != SCARRY4(iVar15,1)) goto LAB_0c147b6a;
  if (*(int *)(unaff_r7 + 0x20) == 0) {
    piVar13 = *(int **)(iVar8 + 0xc24);
  }
  else {
    iVar15 = *(int *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    if (iVar15 == 0) goto LAB_0c147b6a;
    piVar13 = *(int **)(iVar15 + 8);
  }
  while( true ) {
    if (piVar13 == (int *)0x0) goto LAB_0c147b6a;
    iVar15 = *piVar13;
    if (((int)((uint)*(byte *)(iVar15 + 0x18) << 0x1f) < 0) &&
       (*(int *)(unaff_r7 + 0x14) == *(int *)(iVar15 + 0x14))) break;
    piVar13 = (int *)piVar13[2];
  }
  piVar9 = *(int **)(iVar8 + 0xc24);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar15 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  while (piVar9 != (int *)0x0) {
    iVar14 = *piVar9;
    uVar7 = *(undefined4 *)(iVar14 + 0xc);
    *(int **)(unaff_r7 + 4) = piVar9;
    *(int *)(unaff_r7 + 8) = iVar14;
    iVar16 = free_incoming_data(*(undefined4 *)(unaff_r7 + 0xc),uVar7);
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
    bVar17 = piVar13 == *(int **)(unaff_r7 + 4);
    if (bVar17) {
      iVar14 = *(int *)(unaff_r7 + 0x1c);
    }
    piVar9 = (int *)(*(int **)(unaff_r7 + 4))[2];
    if (bVar17) {
      iVar14 = iVar14 + -1;
    }
    if (bVar17) {
      *(int *)(unaff_r7 + 0x10) = iVar14;
    }
  }
  *(int *)(unaff_r7 + 0x14) = iVar8 + 0xc34;
  *(undefined4 *)(iVar8 + 0xc34) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(iVar8 + 0xc38) = *(undefined4 *)(iVar15 + 0x10);
  *(undefined4 *)(iVar8 + 0xc3c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar8 + 0xc40) = *(undefined4 *)(unaff_r7 + 0x10);
  bVar1 = *(byte *)(iVar15 + 0x18);
  *(int **)(iVar8 + 0xc48) = piVar13;
  *(uint *)(iVar8 + 0xc44) = bVar1 | 0x8000000;
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    func_0x0c06b98e(0x2c6ffa76,iVar4);
  }
  FUN_0c143b8c(iVar4,*(undefined4 *)(iVar8 + 0xc34),1);
  func_0x0c06b828(0x3a,iVar4);
  uVar10 = *(uint *)(iVar8 + 0xc3c);
  if (uVar10 < 2) {
    func_0x0c06b828(0x5b,iVar4);
    FUN_0c143b8c(iVar4,*(undefined4 *)(iVar8 + 0xc38),0);
  }
  else if (*(int *)(iVar8 + 0xc40) == 0) {
    iVar15 = *(int *)(iVar8 + 0xc34);
    func_0x0c06b828(0x5b,iVar4);
    uVar11 = 0;
    while( true ) {
      uVar11 = uVar11 + 1;
      FUN_0c143b8c(iVar4,*(undefined4 *)(*(int *)(unaff_r7 + 0x50) + 4),0);
      if (uVar10 == uVar11) break;
      func_0x0c06b828(0x2c,iVar4);
      if (((iVar15 == 0) || (*(int *)(unaff_r4 + 0xc) == 0)) ||
         (iVar8 = func_0x0c442f7a(*(int *)(unaff_r4 + 0xc),iVar15,uVar11,unaff_r7 + 0x50),
         iVar8 != 0)) break;
    }
  }
  func_0x0c06b828(0x5d,iVar4);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
  goto LAB_0c147a0c;
LAB_0c147b6a:
  func_0x0c06b98e(0x2c66345f,iVar4);
LAB_0c14798e:
  pcVar12 = (char *)(*(int *)(unaff_r7 + 0x18) + 1);
  goto LAB_0c147866;
}


