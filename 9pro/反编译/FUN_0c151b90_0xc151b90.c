//  @ 0xc151b90  (thumb)

uint FUN_0c151b90(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r4;
  int *piVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r9;
  uint uVar9;
  int iVar10;
  int *unaff_r11;
  
  while ((*(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x1c), *unaff_r4 == 0xbab1e
         && (*(char *)((int)unaff_r4 + 0xe6) == '\0'))) {
    iVar3 = func_0x0c44bf58(unaff_r4,0,0,1000);
    if ((iVar3 != 0) || (iVar3 = func_0x0c12b3d8(unaff_r4,unaff_r7 + 0x28), iVar3 != 0)) {
      if (iVar3 == 3) {
        uVar9 = 0x1b;
      }
      else {
        uVar9 = 0x2b;
      }
      goto LAB_0c151bec;
    }
    if ((*(int *)(unaff_r7 + 0x28) == 0) &&
       (iVar3 = func_0x0c124df8(unaff_r4,unaff_r7 + 0x2c), iVar3 != 0)) {
      uVar9 = (uint)*(byte *)(iVar3 + 8);
LAB_0c151bec:
      func_0x0c475c2c(unaff_r4,unaff_r5);
      func_0x0c124ba6(unaff_r9);
LAB_0c151b60:
      uVar2 = FUN_0c1472d0(unaff_r7 + 0x50,unaff_r6,uVar9,unaff_r7 + 0x2c);
      if (*(char *)(unaff_r7 + 0x2c) == '\0') {
        uVar4 = FUN_0c143198();
        if ((uVar4 == 0) &&
           (((uVar2 == 0 ||
             (uVar4 = (uint)*(byte *)(unaff_r7 + 0x74), *(byte *)(unaff_r7 + 0x74) == 0)) &&
            (uVar9 = FUN_0c147c70(unaff_r7 + 0x50), uVar4 = uVar9, uVar9 != 0)))) {
          uVar4 = 1;
        }
        unaff_r6 = FUN_0c1431c0(unaff_r6);
        if ((uVar4 == 0) && (unaff_r6 != 0)) {
          if (*(int *)(unaff_r7 + 0x78) != 0) {
            FUN_0c147288(unaff_r7 + 0x40);
            iVar3 = (*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x30)) * 1000 +
                    (*(int *)(unaff_r7 + 0x48) - *(int *)(unaff_r7 + 0x38)) / 1000;
            if (iVar3 < *(int *)(unaff_r7 + 0x78)) {
              FUN_0c140588(unaff_r7 + 0x50,0x2c65e493,iVar3,*(int *)(unaff_r7 + 0x78) - iVar3);
              iVar3 = *(int *)(unaff_r7 + 0x78) - iVar3;
              goto LAB_0c151b82;
            }
          }
          goto LAB_0c1519e6;
        }
LAB_0c151ac6:
        if ((uVar2 != 0) || (iVar3 = iRam200bdc28, uVar2 = uVar9, uVar9 != 0)) {
          uVar9 = uVar2;
          FUN_0c1432a0(*(undefined4 *)(unaff_r7 + 0x90));
          iVar3 = iRam200bdc28;
        }
        for (; iVar3 != 0; iVar3 = FUN_0c1431c0(iVar3)) {
          uVar2 = FUN_0c1472d0(unaff_r7 + 0x50,iVar3,uVar9,unaff_r7 + 0x30);
          iVar8 = *(int *)(iVar3 + 8);
          if (uVar9 == 0) {
            uVar9 = uVar2;
          }
          if (iVar8 != 0) {
            piVar5 = (int *)*(int *)(iVar8 + 0x110);
            while (piVar5 != (int *)0x0) {
              iVar10 = *piVar5;
              func_0x0c070790(piVar5[1]);
              piVar5[1] = 0;
              func_0x0c070790(piVar5[2]);
              piVar5[2] = 0;
              func_0x0c070790(piVar5[3]);
              piVar5[3] = 0;
              func_0x0c070790(piVar5);
              piVar5 = (int *)iVar10;
            }
            *(undefined4 *)(iVar8 + 0x110) = 0;
          }
        }
        *(char *)(unaff_r7 + 0x55) = (char)*(undefined4 *)(unaff_r7 + 0xc);
        *(char *)(unaff_r7 + 0x56) = (char)*(undefined4 *)(unaff_r7 + 8);
        if (*unaff_r11 == 0x7e117a1e) {
          if ((code *)unaff_r11[3] != (code *)0x0) {
            (*(code *)unaff_r11[3])(0,1,2,unaff_r11[5]);
          }
          if (unaff_r11[2] == 0) {
            *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 6;
            FUN_0c13b1d6();
            silent_ota_file_is_exist(*(undefined4 *)(unaff_r7 + 0x1c));
            silent_ota_file_is_exist(unaff_r11 + 0x14);
            func_0x0c124184(unaff_r11[0x1a]);
            if (unaff_r11[0x1b] != 0) {
              for (uVar2 = 0; uVar2 < (uint)unaff_r11[0x1c]; uVar2 = uVar2 + 1) {
                setting_page_item_state(uVar2 * 0x5c + unaff_r11[0x1b]);
              }
              (*pcRam200a19cc)();
            }
            if ((code *)unaff_r11[4] != (code *)0x0) {
              (*(code *)unaff_r11[4])(0,1,unaff_r11[5]);
            }
            *unaff_r11 = 0;
            (*pcRam200a19cc)();
          }
          else if ((code *)unaff_r11[4] != (code *)0x0) {
            (*(code *)unaff_r11[4])(0,1,unaff_r11[5]);
          }
        }
        if (*(int *)(unaff_r7 + 0x70) == 0) goto LAB_0c150cca;
        FUN_0c143404();
        uVar6 = *(undefined4 *)(unaff_r7 + 0x70);
        iVar3 = func_0x0c434c78(uVar6,0x2c62b0ac);
        if (iVar3 == 0) {
          iVar3 = func_0x0c06f4ac();
          iVar3 = iVar3 + 0x138;
          bVar1 = false;
LAB_0c151680:
          piVar5 = (int *)0x2c661068;
          while (*piVar5 != 0) {
            FUN_0c1386ec(iVar3,0x2c706304);
            piVar5 = piVar5 + 1;
          }
          if (puRam200bd804 != (undefined4 *)0x0) {
            for (puVar7 = (undefined4 *)*puRam200bd804; puVar7 != (undefined4 *)0x0;
                puVar7 = (undefined4 *)puVar7[1]) {
              FUN_0c1386ec(iVar3,0x2c5daaf7,*puVar7);
            }
          }
          if (puRam200bd800 != (undefined4 *)0x0) {
            FUN_0c1386ec(iVar3,0x2c62929c);
            for (puVar7 = (undefined4 *)*puRam200bd800; puVar7 != (undefined4 *)0x0;
                puVar7 = (undefined4 *)puVar7[1]) {
              FUN_0c1386ec(iVar3,0x2c5daaf7,*puVar7);
            }
          }
          FUN_0c1386ec(iVar3,0x2c62929c);
          if (puRam200bd7fc != (undefined4 *)0x0) {
            for (puVar7 = (undefined4 *)*puRam200bd7fc; puVar7 != (undefined4 *)0x0;
                puVar7 = (undefined4 *)puVar7[1]) {
              if (*(char *)*puVar7 == '\0') {
                FUN_0c1386ec(iVar3,0x2c62929c);
              }
              else {
                FUN_0c1386ec(iVar3,0x2c5daaf7);
              }
            }
          }
          if (puRam200bd7f8 != (undefined4 *)0x0) {
            for (puVar7 = (undefined4 *)*puRam200bd7f8; puVar7 != (undefined4 *)0x0;
                puVar7 = (undefined4 *)puVar7[1]) {
              FUN_0c1386ec(iVar3,0x2c5daaf7,*puVar7);
            }
          }
          piVar5 = (int *)0x2c661040;
          while (*piVar5 != 0) {
            FUN_0c1386ec(iVar3,0x2c706304);
            piVar5 = piVar5 + 1;
          }
          if (bVar1) {
            func_0x0c06a1e0(iVar3);
          }
        }
        else {
          iVar3 = func_0x0c064ea8(uVar6,0x2c65c350);
          if (iVar3 != 0) {
            bVar1 = true;
            goto LAB_0c151680;
          }
          battery_aod_mode(unaff_r7 + 0x50,0x2c65e4c7,uVar6);
        }
        FUN_0c143334();
LAB_0c150cca:
        func_0x0c452054();
        if (((iRam200bd5f4 != 0) && (iRam200bd5f4 = iRam200bd5f4 + -1, iRam200bd5f4 == 0)) &&
           (cRam200bdc60 != '\0')) {
          (**(code **)(iRam200a1a08 + 0x14))();
          cRam200bdc60 = '\0';
        }
        func_0x0c452100();
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x60));
        *(undefined4 *)(unaff_r7 + 0x60) = 0;
        if ((*(char *)(unaff_r7 + 0x5c) != '\0') && (*(int *)(unaff_r7 + 0x58) != 0)) {
          func_0x0c06a1e0();
        }
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        if ((*(char *)(unaff_r7 + 0x68) != '\0') && (*(int *)(unaff_r7 + 100) != 0)) {
          func_0x0c06a1e0();
        }
        *(undefined4 *)(unaff_r7 + 100) = 0;
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x70));
        *(undefined4 *)(unaff_r7 + 0x70) = 0;
        iVar3 = *(int *)(unaff_r7 + 0x94);
        while (iVar3 != 0) {
          iVar8 = *(int *)(iVar3 + 0x2c8);
          func_0x0c070790(*(undefined4 *)(iVar3 + 4));
          *(undefined4 *)(iVar3 + 4) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x14));
          *(undefined4 *)(iVar3 + 0x14) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x18));
          *(undefined4 *)(iVar3 + 0x18) = 0;
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 8));
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xc));
          *(undefined4 *)(iVar3 + 0xc) = 0;
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x10));
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x48));
          *(undefined4 *)(iVar3 + 0x48) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x58));
          *(undefined4 *)(iVar3 + 0x58) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x84));
          *(undefined4 *)(iVar3 + 0x84) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x88));
          *(undefined4 *)(iVar3 + 0x88) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x8c));
          *(undefined4 *)(iVar3 + 0x8c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x9c));
          *(undefined4 *)(iVar3 + 0x9c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xb8));
          *(undefined4 *)(iVar3 + 0xb8) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xc0));
          *(undefined4 *)(iVar3 + 0xc0) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xc4));
          *(undefined4 *)(iVar3 + 0xc4) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 200));
          *(undefined4 *)(iVar3 + 200) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xcc));
          *(undefined4 *)(iVar3 + 0xcc) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xd0));
          *(undefined4 *)(iVar3 + 0xd0) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xd4));
          *(undefined4 *)(iVar3 + 0xd4) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xd8));
          *(undefined4 *)(iVar3 + 0xd8) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xdc));
          *(undefined4 *)(iVar3 + 0xdc) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xb4));
          *(undefined4 *)(iVar3 + 0xb4) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xb0));
          *(undefined4 *)(iVar3 + 0xb0) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xac));
          *(undefined4 *)(iVar3 + 0xac) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xa8));
          *(undefined4 *)(iVar3 + 0xa8) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xe4));
          *(undefined4 *)(iVar3 + 0xe4) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xe8));
          *(undefined4 *)(iVar3 + 0xe8) = 0;
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0xec));
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xf0));
          *(undefined4 *)(iVar3 + 0xf0) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x10c));
          *(undefined4 *)(iVar3 + 0x10c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x80));
          *(undefined4 *)(iVar3 + 0x80) = 0;
          piVar5 = (int *)*(int *)(iVar3 + 0x110);
          while (piVar5 != (int *)0x0) {
            iVar10 = *piVar5;
            func_0x0c070790(piVar5[1]);
            piVar5[1] = 0;
            func_0x0c070790(piVar5[2]);
            piVar5[2] = 0;
            func_0x0c070790(piVar5[3]);
            piVar5[3] = 0;
            func_0x0c070790(piVar5);
            piVar5 = (int *)iVar10;
          }
          *(undefined4 *)(iVar3 + 0x110) = 0;
          *(undefined4 *)(iVar3 + 0x114) = 0;
          *(undefined4 *)(iVar3 + 0x118) = 0;
          *(undefined4 *)(iVar3 + 0x11c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x124));
          *(undefined4 *)(iVar3 + 0x124) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x128));
          *(undefined4 *)(iVar3 + 0x128) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 300));
          *(undefined4 *)(iVar3 + 300) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x138));
          *(undefined4 *)(iVar3 + 0x138) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x13c));
          *(undefined4 *)(iVar3 + 0x13c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x140));
          *(undefined4 *)(iVar3 + 0x140) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x144));
          *(undefined4 *)(iVar3 + 0x144) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x148));
          *(undefined4 *)(iVar3 + 0x148) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xbc));
          *(undefined4 *)(iVar3 + 0xbc) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x14c));
          *(undefined4 *)(iVar3 + 0x14c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x150));
          *(undefined4 *)(iVar3 + 0x150) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x154));
          *(undefined4 *)(iVar3 + 0x154) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x158));
          *(undefined4 *)(iVar3 + 0x158) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x160));
          *(undefined4 *)(iVar3 + 0x160) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x164));
          *(undefined4 *)(iVar3 + 0x164) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x15c));
          *(undefined4 *)(iVar3 + 0x15c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x168));
          *(undefined4 *)(iVar3 + 0x168) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x16c));
          *(undefined4 *)(iVar3 + 0x16c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x170));
          *(undefined4 *)(iVar3 + 0x170) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x174));
          *(undefined4 *)(iVar3 + 0x174) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x178));
          *(undefined4 *)(iVar3 + 0x178) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x17c));
          *(undefined4 *)(iVar3 + 0x17c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x180));
          *(undefined4 *)(iVar3 + 0x180) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x184));
          *(undefined4 *)(iVar3 + 0x184) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x188));
          *(undefined4 *)(iVar3 + 0x188) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x18c));
          *(undefined4 *)(iVar3 + 0x18c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 400));
          *(undefined4 *)(iVar3 + 400) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x194));
          *(undefined4 *)(iVar3 + 0x194) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x1a8));
          *(undefined4 *)(iVar3 + 0x1a8) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x19c));
          *(undefined4 *)(iVar3 + 0x19c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x1a4));
          *(undefined4 *)(iVar3 + 0x1a4) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x298));
          *(undefined4 *)(iVar3 + 0x298) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0xf8));
          *(undefined4 *)(iVar3 + 0xf8) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x2a0));
          *(undefined4 *)(iVar3 + 0x2a0) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x1c4));
          *(undefined4 *)(iVar3 + 0x1c4) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x3c));
          *(undefined4 *)(iVar3 + 0x3c) = 0;
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x1c8));
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x1cc));
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x1d0));
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x1f8));
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x1fc));
          func_0x0c12bf74(*(undefined4 *)(iVar3 + 0x208));
          *(undefined4 *)(iVar3 + 0x208) = 0;
          FUN_0c1434bc(*(undefined4 *)(iVar3 + 0x200));
          *(undefined4 *)(iVar3 + 0x200) = 0;
          *(undefined4 *)(iVar3 + 0x204) = 0;
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x20c));
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x210));
          func_0x0c1242c4(*(undefined4 *)(iVar3 + 0x214));
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x238));
          *(undefined4 *)(iVar3 + 0x238) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x244));
          *(undefined4 *)(iVar3 + 0x244) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x248));
          *(undefined4 *)(iVar3 + 0x248) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x260));
          *(undefined4 *)(iVar3 + 0x260) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x264));
          *(undefined4 *)(iVar3 + 0x264) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 700));
          *(undefined4 *)(iVar3 + 700) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x2c));
          *(undefined4 *)(iVar3 + 0x2c) = 0;
          func_0x0c070790(*(undefined4 *)(iVar3 + 0x34));
          *(undefined4 *)(iVar3 + 0x34) = 0;
          func_0x0c070790(iVar3);
          iVar3 = iVar8;
        }
        return uVar9;
      }
      iVar3 = *(int *)(unaff_r7 + 0x98);
LAB_0c151b82:
      is_it_guesture_teach(iVar3);
LAB_0c1519e6:
      if ((unaff_r6 == 0) || (uVar9 = FUN_0c1431f8(unaff_r7 + 0x50,unaff_r6), uVar9 != 0))
      goto LAB_0c151ac6;
      if (*(int *)(unaff_r7 + 0x70) != 0) {
        if (puRam200bd80c == (undefined4 *)0x0) {
LAB_0c151a92:
          uVar9 = FUN_0c143384(0x200bd7fc);
          if (((uVar9 == 0) && (uVar9 = FUN_0c143384(0x200bd7fc,0x2c65e44c), uVar9 == 0)) &&
             (uVar9 = FUN_0c143384(0x200bd7fc), uVar9 == 0)) goto LAB_0c1519fe;
        }
        else {
          uVar9 = FUN_0c143384(0x200bd7fc);
          if (uVar9 == 0) {
            piVar5 = (int *)0x2c661054;
            while (*piVar5 != 0) {
              uVar9 = FUN_0c143384(0x200bd7fc);
              piVar5 = piVar5 + 1;
              if (uVar9 != 0) goto LAB_0c151ac6;
            }
            if (puRam200bd80c != (undefined4 *)0x0) {
              for (puVar7 = (undefined4 *)*puRam200bd80c; puVar7 != (undefined4 *)0x0;
                  puVar7 = (undefined4 *)puVar7[1]) {
                uVar9 = FUN_0c143384(0x200bd7fc,*puVar7);
                if (uVar9 != 0) goto LAB_0c151ac6;
              }
            }
            uVar9 = FUN_0c143384(0x200bd7fc);
            if ((uVar9 == 0) && (uVar9 = FUN_0c143384(0x200bd7fc,0x2c65f040), uVar9 == 0)) {
              FUN_0c14331e(puRam200bd80c);
              puRam200bd80c = (undefined4 *)0x0;
              goto LAB_0c151a92;
            }
          }
        }
        goto LAB_0c151ac6;
      }
LAB_0c1519fe:
      FUN_0c147288(unaff_r7 + 0x30);
      unaff_r5 = *(int *)(unaff_r6 + 0xc);
      unaff_r9 = unaff_r7 + 0x98;
      if (unaff_r5 == 0) {
        uVar9 = 0x2b;
        goto LAB_0c151b60;
      }
      if (*(undefined1 **)(unaff_r5 + 0x138) != (undefined1 *)0x0) {
        **(undefined1 **)(unaff_r5 + 0x138) = 0;
      }
      if (*(int *)(unaff_r5 + 0x6c) != 0) {
        FUN_0c12f298(unaff_r5,0x2c65e46a);
LAB_0c151b10:
        uVar9 = 2;
        goto LAB_0c151b60;
      }
      unaff_r4 = *(int **)(unaff_r5 + 0x70);
      if (unaff_r4 == (int *)0x0) {
        unaff_r4 = (int *)func_0x0c124c04(1,3,7);
        if (unaff_r4 != (int *)0x0) {
          *(int **)(unaff_r5 + 0x70) = unaff_r4;
          goto LAB_0c151b2a;
        }
LAB_0c151b5c:
        uVar9 = 0x1b;
        goto LAB_0c151b60;
      }
LAB_0c151b2a:
      if (*(char *)((int)unaff_r4 + 0xe6) != '\0') {
        uVar9 = 0x5d;
        goto LAB_0c151b60;
      }
      func_0x0c124ea4(unaff_r4,6,*(undefined4 *)(unaff_r5 + 0x640));
      iVar3 = func_0x0c12533c(unaff_r4,unaff_r5);
      *(int *)(unaff_r7 + 0x1c) = iVar3;
      if (iVar3 != 0) {
        func_0x0c475db8(unaff_r4);
        iVar3 = *(int *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r5 + 0x70) = 0;
        if (iVar3 != 3) goto LAB_0c151b10;
        goto LAB_0c151b5c;
      }
      func_0x0c124b5c(unaff_r5,unaff_r9);
    }
  }
  uVar9 = 0x2b;
  goto LAB_0c151bec;
}


