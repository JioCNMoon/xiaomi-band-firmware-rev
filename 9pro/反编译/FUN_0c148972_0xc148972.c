//  @ 0xc148972  (thumb)

int FUN_0c148972(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  char cVar13;
  char *pcVar14;
  byte bVar15;
  undefined4 *puVar16;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int iVar17;
  char *pcVar18;
  int unaff_r9;
  int *piVar19;
  undefined4 uVar20;
  int unaff_r10;
  int *unaff_r11;
  bool bVar21;
  
code_r0x0c148972:
  *param_1 = param_4;
  iVar11 = func_0x0c0669a4(unaff_r9,param_2);
  while (iVar11 != 0) {
    *(int *)(unaff_r7 + 0x10) = iVar11;
    iVar11 = func_0x0c0669a4(0,0x2c65f041);
    *(int *)(unaff_r7 + 0x14) = iVar11;
    if (iVar11 == 0) break;
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
    iVar11 = func_0x0c434888(unaff_r8);
    if (iVar11 == 0) {
      if (*(int *)(unaff_r7 + 0x10) != unaff_r9) {
        iVar4 = *(int *)(unaff_r7 + 0x1c);
        puVar12 = unaff_r8;
        goto LAB_0c1489c0;
      }
      func_0x0c0669b4(unaff_r8,unaff_r9);
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x1c) - iVar11;
      puVar12 = unaff_r8 + iVar11;
LAB_0c1489c0:
      FUN_0c13665c(puVar12,iVar4,0x2c77db45,0x2c65f041);
    }
    iVar11 = func_0x0c2fe248(unaff_r8,0x1e8);
    if (((iVar11 == -1) && (piVar19 = (int *)func_0x0c064120(), *piVar19 != 0xd)) &&
       (piVar19 = (int *)func_0x0c064120(), *piVar19 != 0x11)) {
      piVar19 = (int *)func_0x0c064120();
      iVar11 = *piVar19;
      if (iVar11 == 0x1e) {
        uVar3 = 0x2c65a220;
      }
      else if (iVar11 < 0x1f) {
        if (iVar11 == 0xd) {
          uVar3 = 0x2c65a1d3;
        }
        else if (iVar11 == 0x1c) {
          uVar3 = 0x2c65a248;
        }
        else {
LAB_0c148a08:
          uVar3 = 0x2c65a2cb;
        }
      }
      else if (iVar11 == 0x24) {
        uVar3 = 0x2c65a1fc;
      }
      else {
        if (iVar11 != 0x7a) goto LAB_0c148a08;
        uVar3 = 0x2c65a28e;
      }
      FUN_0c1386ec(unaff_r10,uVar3,unaff_r8);
      iVar11 = 0x17;
      goto LAB_0c148992;
    }
    iVar11 = *(int *)(unaff_r7 + 0x14);
  }
  iVar11 = 0;
LAB_0c148992:
  func_0x0c070790(unaff_r8);
  func_0x0c070790(unaff_r9);
  if (iVar11 == 0) goto LAB_0c1488f6;
LAB_0c147f8c:
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
  pcVar14 = *(char **)(unaff_r7 + 0x20);
  unaff_r4[0x2dc] = '\0';
  unaff_r4[0x2dd] = '\0';
  unaff_r4[0x2de] = '\0';
  unaff_r4[0x2df] = '\0';
  if ((*pcVar14 == '\0') || (iVar11 != 0)) {
    **(undefined1 **)(unaff_r7 + 0x20) = 0;
    FUN_0c1432a0(unaff_r4);
    if (iVar11 != 0) {
      return iVar11;
    }
    while (**(char **)(unaff_r7 + 0x20) == '\0') {
      unaff_r5[0x10] = *(int *)(unaff_r5[0x10] + 0x2cc);
      unaff_r4 = (char *)unaff_r5[0x10];
      if (unaff_r4 == (char *)0x0) {
        return 0;
      }
      **(undefined1 **)(unaff_r7 + 0x20) = 0;
      if ((*(int *)(unaff_r4 + 0x110) == 0) || (*(int *)(*(int *)(unaff_r4 + 0x110) + 4) == 0)) {
        FUN_0c1410e8(unaff_r5[2],0x2c65a029);
        return 2;
      }
      if (*(int *)(unaff_r4 + 0x148) == 0) {
        iVar11 = 0;
        if (*(int *)(unaff_r4 + 0x150) == 0) {
          if (unaff_r4[0x1b5] != '\0') {
            iVar11 = *(int *)(unaff_r4 + 0x124);
            if (iVar11 == 0) goto LAB_0c147de8;
            if (unaff_r4[0x1b6] != '\0') goto LAB_0c147dec;
          }
          uVar3 = share_device_start_searching();
          *(undefined4 *)(unaff_r7 + 0x78) = 0;
          iVar11 = alarm_daily_light_sleep_handler(uVar3,0x40002d,unaff_r7 + 0x78);
          if (iVar11 != 0) {
            work_cb(uVar3);
            return iVar11;
          }
          if (**(char **)(unaff_r7 + 0x78) == '\b') {
LAB_0c147d92:
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
          }
          else {
            iVar11 = func_0x0c12c280(0x2c65a03c);
            if (iVar11 == 0) {
              iVar11 = func_0x0c12c280(0x2c65a04b);
              if (iVar11 == 0) {
                iVar11 = func_0x0c12c280(0x2c65a058);
                if (iVar11 == 0) goto LAB_0c147d92;
                iVar4 = func_0x0c06756c();
                *(int *)(unaff_r4 + 0x148) = iVar4;
                if (iVar4 == 0) goto LAB_0c147d2c;
                *(undefined4 *)(unaff_r7 + 0x28) = 0;
              }
              else {
                iVar4 = func_0x0c06756c();
                *(int *)(unaff_r4 + 0x150) = iVar4;
                if (iVar4 == 0) {
                  func_0x0c1235e8(iVar11);
                  work_cb(uVar3);
                  FUN_0c1410e8(unaff_r5[2],0x2c6581f8);
                  return 0x1b;
                }
                *(undefined4 *)(unaff_r7 + 0x28) = 1;
              }
            }
            else {
              iVar4 = func_0x0c06756c();
              *(int *)(unaff_r4 + 0x148) = iVar4;
              if (iVar4 == 0) {
LAB_0c147d2c:
                func_0x0c1235e8(iVar11);
                work_cb(uVar3);
                FUN_0c1409b0();
                return 0x1b;
              }
              *(undefined4 *)(unaff_r7 + 0x28) = 0;
            }
            func_0x0c1235e8(iVar11);
          }
          work_cb(uVar3);
        }
        else {
LAB_0c147de8:
          *(int *)(unaff_r7 + 0x28) = iVar11;
        }
      }
      else {
LAB_0c147dec:
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
      }
      *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)((int)unaff_r5 + 5);
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)((int)unaff_r5 + 6);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r4 + 0x2e0);
      **(undefined1 **)(unaff_r7 + 0x20) = 0;
      if (*(int *)(unaff_r4 + 0x48) != 0) {
        if (unaff_r4[0x1b4] == '\0') {
          cVar13 = '\x04';
        }
        else {
          if (*(int *)(unaff_r7 + 0x24) != 0) goto LAB_0c147e12;
          uVar3 = func_0x0c06756c();
          *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
          *(undefined4 *)(unaff_r4 + 0x2e0) = uVar3;
          func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x48));
          iVar11 = *(int *)(unaff_r7 + 0x24);
          unaff_r4[0x48] = '\0';
          unaff_r4[0x49] = '\0';
          unaff_r4[0x4a] = '\0';
          unaff_r4[0x4b] = '\0';
          if (iVar11 == 0) {
            FUN_0c1409b0();
            iVar11 = 0x1b;
            goto LAB_0c147de0;
          }
          cVar13 = unaff_r4[0x104] + '\x01';
        }
        iVar11 = FUN_0c142c30(unaff_r4,cVar13,unaff_r4 + 0x218);
        if (iVar11 != 0) {
          iVar11 = 2;
LAB_0c147de0:
          FUN_0c1432a0(unaff_r4);
          return iVar11;
        }
      }
LAB_0c147e12:
      if (*(int *)(unaff_r4 + 0x2d0) == 0) {
        *(undefined4 *)(unaff_r4 + 0x2d0) = *(undefined4 *)(unaff_r4 + 0x110);
        unaff_r4[0x2e8] = '\x01';
        unaff_r4[0x2e9] = '\0';
        unaff_r4[0x2ea] = '\0';
        unaff_r4[0x2eb] = '\0';
      }
      while( true ) {
        while( true ) {
          iVar11 = *(int *)(unaff_r4 + 0x2d0);
          *(int *)(unaff_r7 + 0x2c) = iVar11;
          if (iVar11 == 0) {
            iVar11 = 0;
            goto LAB_0c147f8c;
          }
          iVar11 = *(int *)(unaff_r4 + 0x2d4);
          *(int *)(unaff_r7 + 0x40) = iVar11;
          if (*(int *)(*(int *)(unaff_r7 + 0x2c) + 4) != 0) break;
          func_0x0c070790();
          iVar11 = *(int *)(unaff_r7 + 0x2c);
          *(undefined4 *)(iVar11 + 8) = 0;
          func_0x0c070790(*(undefined4 *)(iVar11 + 0xc));
          puVar16 = *(undefined4 **)(unaff_r7 + 0x2c);
          puVar16[3] = 0;
          puVar16[4] = 0;
          uVar3 = *puVar16;
          unaff_r4[0x2ec] = '\0';
          unaff_r4[0x2ed] = '\0';
          unaff_r4[0x2ee] = '\0';
          unaff_r4[0x2ef] = '\0';
          *(undefined4 *)(unaff_r4 + 0x2d0) = uVar3;
          if (cRam200bdc30 == '\0') {
            battery_aod_mode(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65a066);
            cRam200bdc30 = '\x01';
          }
        }
        if ((*(int *)(*(int *)(unaff_r7 + 0x2c) + 8) != 0) && (*(int *)(unaff_r4 + 0x2dc) == 0)) {
          *(int *)(unaff_r7 + 0x1c) = iVar11;
          iVar4 = func_0x0c06756c();
          iVar11 = *(int *)(unaff_r7 + 0x1c);
          *(int *)(unaff_r4 + 0x2dc) = iVar4;
          if (iVar4 == 0) goto LAB_0c147e9c;
        }
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (((unaff_r4[0x1b3] == '\0') && (iVar4 != 0)) && (iVar11 == 0)) {
          iVar11 = 0;
          if (*unaff_r5 != 0) {
            iVar11 = unaff_r5[2];
          }
          iVar11 = FUN_0c143c64(unaff_r7 + 0x40,iVar4,unaff_r4 + 0x2e8,iVar11);
          if (iVar11 != 0) goto LAB_0c147f8c;
          *(undefined4 *)(unaff_r4 + 0x2d4) = *(undefined4 *)(unaff_r7 + 0x40);
        }
        if (((*(int *)(unaff_r4 + 0x2ec) != 0) || (iVar4 != 0)) && (*(int *)(unaff_r4 + 0x2e4) == 0)
           ) {
          if (*(int *)(unaff_r7 + 0x40) == 0) {
            if (*(int *)(unaff_r4 + 0x2ec) == 0) {
              iVar11 = func_0x0c06756c(iVar4);
              *(int *)(unaff_r4 + 0x2e4) = iVar11;
              if (iVar11 == 0) goto LAB_0c147e9c;
            }
          }
          else {
            iVar11 = battery_screen_timeout(unaff_r4 + 0x2e4);
            if (iVar11 == 0x1b) goto LAB_0c147e9c;
            if (iVar11 != 0) goto LAB_0c147f8c;
          }
        }
        iVar11 = *(int *)(unaff_r4 + 0x2f0);
        *(int *)(unaff_r7 + 0x18) = iVar11;
        if (iVar11 == 0) {
          if (unaff_r4[0x1b3] == '\0') {
            iVar11 = *unaff_r5;
            if (iVar11 != 0) {
              iVar11 = unaff_r5[2];
            }
            iVar11 = FUN_0c143c64(unaff_r4 + 0x2d8,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  unaff_r4 + 0x2f0,iVar11);
            if (iVar11 != 0) goto LAB_0c147f8c;
            uVar3 = *(undefined4 *)(unaff_r4 + 0x2f0);
          }
          else {
            uVar3 = 1;
          }
          *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
        }
        if (*(uint *)(unaff_r4 + 0x2ec) < *(uint *)(unaff_r4 + 0x2e8)) break;
        func_0x0c070790(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 8));
        iVar11 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(iVar11 + 8) = 0;
        func_0x0c070790(*(undefined4 *)(iVar11 + 0xc));
        iVar11 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(iVar11 + 0xc) = 0;
        *(undefined4 *)(iVar11 + 0x10) = 0;
        FUN_0c142d50(*(undefined4 *)(unaff_r4 + 0x2d8));
        unaff_r4[0x2d8] = '\0';
        unaff_r4[0x2d9] = '\0';
        unaff_r4[0x2da] = '\0';
        unaff_r4[0x2db] = '\0';
        unaff_r4[0x2f0] = '\0';
        unaff_r4[0x2f1] = '\0';
        unaff_r4[0x2f2] = '\0';
        unaff_r4[0x2f3] = '\0';
        func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
        unaff_r4[0x2dc] = '\0';
        unaff_r4[0x2dd] = '\0';
        unaff_r4[0x2de] = '\0';
        unaff_r4[0x2df] = '\0';
        func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2e4));
        unaff_r4[0x2e4] = '\0';
        unaff_r4[0x2e5] = '\0';
        unaff_r4[0x2e6] = '\0';
        unaff_r4[0x2e7] = '\0';
        if (*(int *)(unaff_r4 + 0x2d4) != 0) {
          FUN_0c142d50();
          unaff_r4[0x2d4] = '\0';
          unaff_r4[0x2d5] = '\0';
          unaff_r4[0x2d6] = '\0';
          unaff_r4[0x2d7] = '\0';
        }
        *(undefined4 *)(unaff_r4 + 0x2d0) = **(undefined4 **)(unaff_r7 + 0x2c);
        unaff_r4[0x2ec] = '\0';
        unaff_r4[0x2ed] = '\0';
        unaff_r4[0x2ee] = '\0';
        unaff_r4[0x2ef] = '\0';
      }
      func_0x0c4349c0(unaff_r7 + 0x58,0,0x20);
      iVar11 = func_0x0c06f4ac();
      *(int *)(unaff_r7 + 0x60) = iVar11 + 0x138;
      iVar11 = *(int *)(unaff_r4 + 0x194);
      if (iVar11 != 0) {
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        iVar11 = func_0x0c064ea8(iVar11,0x2c65c306);
        if ((iVar11 == 0) && (*(int *)(unaff_r4 + 400) == 0)) {
          FUN_0c1409b0();
          iVar11 = 0x1a;
          goto LAB_0c147f8c;
        }
        iVar4 = quickapp_install_file_recv_progress(unaff_r7 + 0x78,iVar11);
        if ((iVar4 == 0) && (*(int *)(unaff_r7 + 0x78) != 0)) {
          *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x78);
          iVar4 = FUN_0c137094(0x2c65a09c);
          func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
          *(undefined4 *)(unaff_r7 + 0x78) = 0;
        }
        else {
          iVar4 = FUN_0c137094(0x2c65a0ae);
        }
        if (iVar4 == 0) {
          if (iVar11 != 0) {
            func_0x0c06a1e0(iVar11);
          }
          goto LAB_0c147e9c;
        }
        iVar5 = read_cb(unaff_r4 + 0x1f8,iVar4);
        func_0x0c070790(iVar4);
        if (iVar11 != 0) {
          func_0x0c06a1e0(iVar11);
        }
        if (iVar5 != 0) goto LAB_0c147ea2;
      }
      if ((*(int *)(unaff_r4 + 400) == 0) ||
         (iVar11 = func_0x0c434c78(*(int *)(unaff_r4 + 400),0x2c62b0ac), iVar11 == 0))
      goto LAB_0c1480bc;
      iVar11 = func_0x0c064ea8(*(undefined4 *)(unaff_r4 + 400),0x2c65c164);
      if (iVar11 != 0) goto LAB_0c1480ac;
      battery_aod_mode();
      func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
      unaff_r4[0x2dc] = '\0';
      unaff_r4[0x2dd] = '\0';
      unaff_r4[0x2de] = '\0';
      unaff_r4[0x2df] = '\0';
      FUN_0c142d50(*(undefined4 *)(unaff_r4 + 0x2d8));
    }
  }
  return 0;
LAB_0c1480ac:
  uVar3 = *(undefined4 *)(unaff_r4 + 400);
  *(int *)(unaff_r7 + 0x60) = iVar11;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar3;
  *(undefined2 *)(unaff_r7 + 0x5e) = 0x101;
LAB_0c1480bc:
  unaff_r6 = share_device_start_searching();
  if ((unaff_r6 == 0) || (unaff_r11 = (int *)func_0x0c07110c(0x150,1), unaff_r11 == (int *)0x0)) {
    work_cb(unaff_r6);
    if (*(char *)(unaff_r7 + 0x5f) != '\0') {
      func_0x0c06a1e0(*(undefined4 *)(unaff_r7 + 0x60));
    }
    goto LAB_0c147ea2;
  }
  piVar19 = unaff_r11;
  if (piRam200bdc28 != (int *)0x0) {
    *piRam200bdc2c = (int)unaff_r11;
    unaff_r11[1] = (int)piRam200bdc2c;
    piVar19 = piRam200bdc28;
  }
  piRam200bdc28 = piVar19;
  bVar21 = 0xfffffffe < uRam200bdb18;
  uRam200bdb18 = uRam200bdb18 + 1;
  iRam200bdb1c = iRam200bdb1c + (uint)bVar21;
  iRam200bdb14 = iRam200bdb14 + 1;
  iVar11 = *(int *)(unaff_r7 + 0x5c);
  iVar4 = *(int *)(unaff_r7 + 0x60);
  iVar5 = *(int *)(unaff_r7 + 100);
  piRam200bdc2c = unaff_r11;
  unaff_r11[0x32] = *(int *)(unaff_r7 + 0x58);
  unaff_r11[0x33] = iVar11;
  unaff_r11[0x34] = iVar4;
  unaff_r11[0x35] = iVar5;
  iVar11 = *(int *)(unaff_r7 + 0x6c);
  iVar4 = *(int *)(unaff_r7 + 0x70);
  iVar5 = *(int *)(unaff_r7 + 0x74);
  unaff_r11[0x36] = *(int *)(unaff_r7 + 0x68);
  unaff_r11[0x37] = iVar11;
  unaff_r11[0x38] = iVar4;
  unaff_r11[0x39] = iVar5;
  if (*(int *)(unaff_r4 + 0x2e4) != 0) {
    iVar11 = func_0x0c06756c();
    unaff_r11[0x51] = iVar11;
    if (iVar11 == 0) {
      work_cb(unaff_r6);
      goto LAB_0c147ea2;
    }
    iVar11 = FUN_0c142c30(unaff_r4,5,unaff_r4 + 0x218);
    if (iVar11 != 0) {
      func_0x0c070790(unaff_r11[0x51]);
      unaff_r11[0x51] = 0;
      work_cb(unaff_r6);
      iVar11 = 2;
      goto LAB_0c147f8c;
    }
  }
  **(undefined1 **)(unaff_r7 + 0x20) = 1;
  unaff_r11[2] = (int)unaff_r4;
  unaff_r11[3] = unaff_r6;
  unaff_r11[0xd] = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
  iVar11 = func_0x0c06f4ac();
  unaff_r11[0x2c] = iVar11 + 0x138;
  if ((*(int *)(unaff_r4 + 0x84) != 0) &&
     (iVar11 = func_0x0c434c78(*(int *)(unaff_r4 + 0x84),0x2c62b0ac), iVar11 != 0)) {
    if (unaff_r11[1] == 0) {
      uVar3 = 0x2c65c164;
    }
    else {
      uVar3 = 0x2c74bcb5;
    }
    iVar11 = func_0x0c064ea8(*(undefined4 *)(unaff_r4 + 0x84),uVar3);
    if (iVar11 == 0) {
      battery_aod_mode();
      goto LAB_0c148174;
    }
    iVar4 = *(int *)(unaff_r4 + 0x84);
    unaff_r11[0x2c] = iVar11;
    unaff_r11[0x2a] = iVar4;
    *(undefined2 *)((int)unaff_r11 + 0xae) = 0x101;
  }
  unaff_r11[0xe] = 0;
  *(undefined1 *)(unaff_r11 + 0xf) = 0;
  unaff_r11[0x10] = 0;
  iVar11 = func_0x0c06f4ac();
  unaff_r11[0x24] = iVar11 + 0x138;
  if (*(int *)(unaff_r4 + 0x2d8) == 0) {
    if (*(int *)(unaff_r4 + 0x2f4) != 0) {
      unaff_r11[0xc] = 0;
      iVar11 = 0;
      goto LAB_0c147f8c;
    }
    iVar11 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4));
    unaff_r11[0xc] = iVar11;
    if (iVar11 == 0) goto LAB_0c147ea2;
  }
  else {
    iVar11 = battery_screen_timeout(unaff_r11 + 0xc);
    if ((iVar11 != 0) || (unaff_r11[0xc] == 0)) goto LAB_0c147f8c;
  }
  if (*(int *)(unaff_r4 + 0x2dc) != 0) {
    iVar11 = func_0x0c06756c();
    unaff_r11[0xe] = iVar11;
    if (iVar11 == 0) goto LAB_0c147ea2;
  }
  if ((*(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10) << 0x1d < 0) ||
     ((unaff_r11[0xe] != 0 && (iVar11 = func_0x0c434c78(0x2c62b0ac), iVar11 != 0)))) {
    iVar11 = unaff_r11[0xe];
    *(int *)(unaff_r7 + 0x14) = iVar11;
    if (iVar11 == 0) {
      iVar4 = unaff_r11[0xc];
      iVar11 = func_0x0c06683a(iVar4,0x2c65006e);
      if (iVar11 != 0) {
        iVar4 = iVar11 + 3;
      }
      uVar8 = func_0x0c066682(iVar4,0x5c);
      uVar9 = func_0x0c066682(iVar4,0x2f);
      if (uVar8 == 0) {
        uVar10 = uVar9;
        if (uVar9 != 0) goto LAB_0c1486ec;
        iVar11 = 0x2c62996e;
      }
      else {
        uVar10 = uVar8;
        if ((uVar9 != 0) && (uVar10 = uVar9, uVar9 < uVar8)) {
          uVar10 = uVar8;
        }
LAB_0c1486ec:
        iVar11 = uVar10 + 1;
      }
      pcVar14 = (char *)func_0x0c06756c(iVar11);
      unaff_r11[0xe] = (int)pcVar14;
      if (pcVar14 == (char *)0x0) {
LAB_0c147e9c:
        FUN_0c1409b0();
        goto LAB_0c147ea2;
      }
      if ((*pcVar14 == '\0') && (unaff_r4[0x280] == '\0')) {
        FUN_0c1409b0();
        goto LAB_0c148174;
      }
    }
    else {
      iVar11 = *(int *)(unaff_r4 + 0x2d8);
      *(int *)(unaff_r7 + 0x1c) = iVar11;
      if (iVar11 != 0) {
        *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x14);
        uVar3 = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        unaff_r11[0xe] = 0;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined4 *)(unaff_r7 + 0x54) = 0x2800;
        pcVar14 = (char *)0x2c62996e;
        do {
          pcVar18 = *(char **)(unaff_r7 + 0x44);
          cVar13 = *pcVar18;
          if (cVar13 == '\0') {
            iVar11 = on_create(unaff_r7 + 0x48,0x2c62996e);
            if (iVar11 == 0) {
              unaff_r11[0xe] = *(int *)(unaff_r7 + 0x48);
              iVar11 = 0;
              goto LAB_0c148862;
            }
            break;
          }
          *(char **)(unaff_r7 + 0x10) = pcVar18 + 1;
          if ((((cVar13 == '#') && ((byte)pcVar18[1] - 0x30 < 10)) &&
              (uVar8 = func_0x0c0657ec(*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0x44,10),
              uVar8 != 0)) &&
             (uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0xaf0), *(uint *)(unaff_r7 + 8) = uVar9,
             uVar8 < uVar9)) {
            iVar11 = 0;
            do {
              iVar4 = iVar11 * 0x1c;
              if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 4 + iVar4) == uVar8 - 1) {
                cVar13 = *(char *)(*(int *)(unaff_r7 + 0x1c) + iVar4);
                iVar4 = *(int *)(unaff_r7 + 0x1c) + iVar4;
                if (cVar13 == '\x02') {
                  uVar3 = 1;
                  *(undefined1 *)(unaff_r7 + 0x78) = *(undefined1 *)(iVar4 + 10);
                  *(undefined1 *)(unaff_r7 + 0x79) = 0;
                }
                else {
                  if (cVar13 != '\x03') {
                    if (cVar13 != '\x01') {
                      iVar11 = func_0x0c06f4ac();
                      FUN_0c1386ec(iVar11 + 0x1ac,0x2c659463,cVar13);
                      FUN_0c13bf3c(unaff_r7 + 0x48);
                      iVar11 = 2;
                      goto LAB_0c148862;
                    }
                    pcVar18 = pcVar14;
                    if (*(int *)(iVar4 + 8) != 0) {
                      pcVar18 = *(char **)(*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0x10) * 4);
                      uVar3 = func_0x0c434888(pcVar18);
                    }
                    goto LAB_0c1487e8;
                  }
                  FUN_0c13665c(unaff_r7 + 0x78,0x12,0x2c65948e,*(undefined4 *)(iVar4 + 0x10));
                  uVar3 = func_0x0c434888(unaff_r7 + 0x78);
                }
                pcVar18 = (char *)(unaff_r7 + 0x78);
                goto LAB_0c1487e8;
              }
              iVar11 = iVar11 + 1;
            } while (*(int *)(unaff_r7 + 8) != iVar11);
          }
          uVar3 = 1;
          *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c1487e8:
          iVar11 = on_create(unaff_r7 + 0x48,pcVar18,uVar3);
          pcVar14 = pcVar18;
        } while (iVar11 == 0);
        iVar11 = 0x1b;
LAB_0c148862:
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar11 != 0) {
          battery_aod_mode();
          goto LAB_0c147f8c;
        }
        if (*(char *)unaff_r11[0xe] == '\0') {
          battery_aod_mode();
          goto LAB_0c148174;
        }
      }
    }
    pcVar14 = *(char **)(unaff_r4 + 0x80);
    if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) {
      iVar11 = FUN_0c137094(0x2c70ab86,pcVar14,unaff_r11[0xe]);
      if (iVar11 == 0) goto LAB_0c148174;
      func_0x0c070790(unaff_r11[0xe]);
      unaff_r11[0xe] = iVar11;
    }
    iVar11 = unaff_r11[0xe];
    if (unaff_r4[0x1bb] != '\0') {
      unaff_r10 = unaff_r5[2];
      uVar3 = func_0x0c434888(iVar11);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
      unaff_r9 = func_0x0c06756c(iVar11);
      if (unaff_r9 != 0) {
        param_1 = (undefined1 *)func_0x0c071170(*(int *)(unaff_r7 + 0x1c) + 1);
        if (param_1 != (undefined1 *)0x0) goto LAB_0c14896e;
        func_0x0c070790(unaff_r9);
      }
      goto LAB_0c147ea2;
    }
LAB_0c1488f6:
    if (unaff_r4[0x25] != '\0') {
      iVar11 = func_0x0c2ffc38(unaff_r11[0xe],unaff_r7 + 0x78);
      if (iVar11 == 0) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x90);
        uVar20 = *(undefined4 *)(unaff_r7 + 0x94);
      }
      else {
        uVar3 = 0;
        uVar20 = 0;
      }
      *(undefined4 *)(unaff_r4 + 0x40) = uVar3;
      *(undefined4 *)(unaff_r4 + 0x44) = uVar20;
    }
    if (*(int *)(unaff_r4 + 0x40) == 0 && *(int *)(unaff_r4 + 0x44) == 0) {
      unaff_r11[0x24] = 0;
    }
    else {
      iVar11 = func_0x0c064ea8(unaff_r11[0xe],0x2c74bcb5);
      if (iVar11 == 0) {
        FUN_0c1409b0();
LAB_0c148174:
        iVar11 = 0x17;
        goto LAB_0c147f8c;
      }
      unaff_r11[0x24] = iVar11;
      *(undefined1 *)((int)unaff_r11 + 0x8f) = 1;
      iVar11 = *(int *)(unaff_r4 + 0x44);
      unaff_r11[0x28] = *(int *)(unaff_r4 + 0x40);
      unaff_r11[0x29] = iVar11;
    }
    unaff_r11[0x22] = unaff_r11[0xe];
    *(undefined1 *)((int)unaff_r11 + 0x8e) = 1;
  }
  if ((unaff_r11[0x51] == 0) || (iVar11 = FUN_0c13d3a0(), iVar11 != 0)) {
    if (unaff_r11[0x51] != 0) {
      iVar11 = FUN_0c13d3a0();
      if (iVar11 != 0) {
        iVar11 = 0;
        uVar8 = 0;
        do {
          uVar9 = uVar8 & 0xff;
          uVar8 = uVar8 + 1;
          if ((int)((*(uint *)(unaff_r4 + 0x20) >> uVar9) << 0x1f) < 0) {
            if (iVar11 == 1) {
              iVar11 = 2;
              break;
            }
            iVar11 = 1;
          }
        } while (uVar8 != 0x20);
        if ((unaff_r4[0x1c2] != '\0') || (iVar11 == 2)) {
          battery_aod_mode();
        }
        iVar11 = func_0x0c434c78(unaff_r11[0x51],0x2c62b00f);
        if ((iVar11 == 0) && (iVar11 = func_0x0c451b20(unaff_r11[0x10]), iVar11 < 0)) {
          *(int *)(unaff_r7 + 0x1c) = unaff_r11[0x10];
          puVar16 = (undefined4 *)func_0x0c064120();
          func_0x0c068494(*puVar16);
          battery_aod_mode();
        }
      }
      goto LAB_0c148356;
    }
  }
  else {
    iVar5 = unaff_r11[0xc];
    iVar11 = func_0x0c06683a(iVar5,0x2c65006e);
    iVar17 = unaff_r11[0x51];
    iVar4 = share_device_start_searching();
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    if (iVar4 == 0) goto LAB_0c147ea2;
    iVar4 = iVar5;
    if (iVar11 != 0) {
      iVar4 = iVar11 + 3;
    }
    iVar4 = func_0x0c066682(iVar4,0x2f);
    iVar11 = iVar5;
    if (iVar4 == 0) {
LAB_0c1482e6:
      iVar6 = func_0x0c066682(iVar17,0x2f);
      iVar7 = iVar6;
      if (iVar6 == 0) {
        iVar7 = iVar17;
      }
      *(int *)(unaff_r7 + 0x14) = iVar6;
      iVar7 = func_0x0c066682(iVar7,0x5c);
      if (iVar7 == 0) {
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          iVar17 = *(int *)(unaff_r7 + 0x14) + 1;
        }
      }
      else {
        iVar17 = iVar7 + 1;
      }
      iVar17 = func_0x0c451f24(iVar17,0);
      if (iVar17 != 0) {
        *(int *)(unaff_r7 + 0x14) = iVar17;
        if (iVar4 == 0) {
          uVar3 = 0x2c70ab86;
        }
        else {
          uVar3 = 0x2c77db45;
        }
        iVar11 = FUN_0c137094(uVar3,iVar5,iVar17);
        func_0x0c1235e8(*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar11 != 0) {
          func_0x0c070790(iVar5);
        }
      }
    }
    else if (*(char *)(iVar4 + 1) == '\0') {
      iVar4 = iVar4 + 1;
      goto LAB_0c1482e6;
    }
    work_cb(*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar11 == 0) goto LAB_0c147ea2;
    unaff_r11[0xc] = iVar11;
LAB_0c148356:
    if ((unaff_r11[0x51] != 0) && (unaff_r4[0x25] != '\0')) {
      unaff_r4[0x40] = -1;
      unaff_r4[0x41] = -1;
      unaff_r4[0x42] = -1;
      unaff_r4[0x43] = -1;
      unaff_r4[0x44] = -1;
      unaff_r4[0x45] = -1;
      unaff_r4[0x46] = -1;
      unaff_r4[0x47] = -1;
    }
  }
  iVar11 = unaff_r11[0xc];
  if ((((unaff_r11[0x51] == 0) || (iVar4 = alarm_del_cb(iVar11,0x2c650017,7), iVar4 != 0)) ||
      (iVar11 = alarm_del_cb(iVar11,0x2c65001f,8), iVar11 != 0)) && (unaff_r11[0x24] != 0)) {
    uVar3 = func_0x0c064a56();
    iVar11 = func_0x0c06873c(uVar3,unaff_r7 + 0x78);
    if (iVar11 < 0) goto LAB_0c148b14;
    *(undefined1 *)((int)unaff_r5 + 6) = 1;
    *(undefined1 *)((int)unaff_r5 + 5) = 1;
    *(undefined1 *)(unaff_r11 + 0x11) = 1;
  }
  else {
LAB_0c148b14:
    uVar1 = (undefined1)*(undefined4 *)(unaff_r7 + 0xc);
    *(undefined1 *)((int)unaff_r5 + 5) = uVar1;
    *(undefined1 *)(unaff_r11 + 0x11) = uVar1;
    *(char *)((int)unaff_r5 + 6) = (char)*(undefined4 *)(unaff_r7 + 4);
  }
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    iVar5 = unaff_r11[0xc];
    iVar4 = func_0x0c06683a(iVar5,0x2c65006e);
    iVar11 = iVar5;
    if (iVar4 != 0) {
      iVar11 = iVar4 + 3;
    }
    iVar11 = func_0x0c066682(iVar11,0x2f);
    if (iVar11 == 0) {
      iVar11 = FUN_0c137094(0x2c65b4e7,iVar5,*(undefined4 *)(unaff_r7 + 0x24));
    }
    else {
      func_0x0c0667a4(iVar11,0x3f);
      iVar11 = FUN_0c137094(0x2c74aa71,iVar5);
    }
    if (iVar11 == 0) {
LAB_0c147ea2:
      iVar11 = 0x1b;
      goto LAB_0c147f8c;
    }
    func_0x0c070790(unaff_r11[0xc]);
    unaff_r11[0xc] = iVar11;
  }
  if (unaff_r5[2] == 0) {
    iVar11 = func_0x0c06f4ac();
    unaff_r5[2] = iVar11 + 0x1ac;
  }
  if (unaff_r11[0xe] != 0) {
    func_0x0c434c78(unaff_r11[0xe],0x2c62b0ac);
  }
  uVar8 = unaff_r11[0xe];
  if (uVar8 != 0) {
    iVar11 = func_0x0c434c78(uVar8,0x2c62b0ac);
    uVar8 = (uint)(iVar11 == 0);
  }
  unaff_r4[0x1b8] = (char)uVar8;
  iVar11 = FUN_0c138714(unaff_r6,0x2774);
  if (iVar11 != 0) goto LAB_0c147f8c;
  iVar4 = unaff_r11[0xc];
  iVar11 = reminder_on_backpressed();
  if (iVar11 == 0) {
    uVar8 = 0;
  }
  else {
    if ((iVar4 == 0) || (iVar4 = FUN_0c13752c(iVar11,0,iVar4,0x208), iVar4 != 0)) {
LAB_0c148468:
      uVar8 = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x78) = 0;
      iVar4 = oxygen_btn(iVar11,1,unaff_r7 + 0x78,4);
      uVar8 = 0;
      if (iVar4 == 0) {
        iVar4 = *(int *)(unaff_r7 + 0x78);
        if (iVar4 == 0) goto LAB_0c148468;
        for (piVar19 = (int *)0x2c65d900; *piVar19 != 0; piVar19 = piVar19 + 2) {
          iVar5 = free_incoming_data(iVar4);
          if (iVar5 != 0) {
            uVar8 = piVar19[1];
            goto LAB_0c148b6e;
          }
        }
        uVar8 = 0;
LAB_0c148b6e:
        func_0x0c1235e8(iVar4);
      }
    }
    share_control_result_cb(iVar11);
  }
  if (unaff_r4[0x24c] == '\0') {
    quickapp_context_free(unaff_r6);
  }
  if (unaff_r4[0x24d] != '\0') {
    quickapp_context_free(unaff_r6,0);
  }
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  unaff_r11[0x3b] = (int)unaff_r4;
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  if (unaff_r4[0x104] != '\0') {
    quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x298) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  iVar11 = quickapp_context_free(unaff_r6,1);
  if (*(int *)(unaff_r4 + 0xdc) != 0) {
    if (iVar11 != 0) {
      FUN_0c1409b0();
      iVar11 = 4;
      unaff_r4[0x2b1] = '\x01';
      goto LAB_0c147f8c;
    }
    func_0x0c4752ec(unaff_r6);
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x238) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (((unaff_r4[0x1c2] != '\0') || (unaff_r4[0x1be] != '\0')) ||
     ((unaff_r4[0x1bf] != '\0' || ((unaff_r4[0x1c0] != '\0' || (unaff_r4[0x1c1] != '\0')))))) {
    func_0x0c475238(unaff_r6);
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  func_0x0c4752ec(unaff_r6);
  if (*(int *)(unaff_r4 + 0x10c) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0xbc) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,1);
  if ((char)unaff_r5[0xb] == '\0') {
    unaff_r11[0x52] = 0x200bdb28;
    quickapp_context_free(unaff_r6);
  }
  func_0x0c4860d8(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x408f4000);
  func_0x0c486638();
  iVar11 = quickapp_context_free(unaff_r6,0);
  if (unaff_r4[0x218] == '\x03') {
    func_0x0c12bf74(*(undefined4 *)(unaff_r4 + 0x208));
    unaff_r4[0x208] = '\0';
    unaff_r4[0x209] = '\0';
    unaff_r4[0x20a] = '\0';
    unaff_r4[0x20b] = '\0';
    iVar11 = FUN_0c142ffa(unaff_r6,*(undefined4 *)(unaff_r4 + 0x200),unaff_r4 + 0x208);
    if (iVar11 != 0) goto LAB_0c147f8c;
    iVar11 = FUN_0c138714(unaff_r6,0x281d,*(undefined4 *)(unaff_r4 + 0x208));
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    if (iVar11 != 0) goto LAB_0c147f8c;
    if (unaff_r5[8] != 0) {
      iVar11 = func_0x0c47533c(*(undefined4 *)(unaff_r5[0x10] + 0x200),unaff_r7 + 0x78);
      if (iVar11 != 0) goto LAB_0c147f8c;
      iVar11 = FUN_0c1433c6(0x200bd7fc,0x2c65a68c,0x2c65a67b,*(undefined4 *)(unaff_r7 + 0x78));
      goto LAB_0c148e56;
    }
  }
  else {
    if (unaff_r4[0x218] == '\x04') {
      quickapp_context_free(unaff_r6,1);
      iVar11 = quickapp_context_free(unaff_r6,0);
    }
LAB_0c148e56:
    if (iVar11 != 0) goto LAB_0c147f8c;
  }
  if (*(int *)(unaff_r4 + 0x26c) != 0) {
    quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    func_0x0c475238(unaff_r6);
  }
  on_resume(unaff_r6);
  if ((uRam200bdb20 & 0x40001) != 0) {
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
  }
  if ((int)(uRam200bdb20 << 0x1f) < 0) {
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
    if (*(int *)(unaff_r4 + 0x1fc) != 0) {
      on_resume(unaff_r6);
      quickapp_context_free(unaff_r6,0);
    }
    quickapp_context_free(unaff_r6,0);
    if ((*(int *)(unaff_r4 + 0x1ac) != 0) || (*(int *)(iRam200bdb24 + 0x10) << 0xf < 0)) {
      func_0x0c4752ec(unaff_r6);
    }
    quickapp_context_free(unaff_r6,0);
    if (unaff_r4[0x1d] != '\0') {
      quickapp_context_free(unaff_r6,1);
    }
    if (unaff_r4[0x1e] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    iVar11 = quickapp_context_free(unaff_r6,0);
    if (iVar11 != 0) {
      FUN_0c1409b0();
      return iVar11;
    }
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,1);
  if ((uVar8 & 0x30) != 0) {
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    if (unaff_r4[0x2b2] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
  }
  if (*(int *)(unaff_r4 + 0x148) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x14c) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x150) != 0) {
    iVar11 = quickapp_context_free(unaff_r6,1);
    if (iVar11 == 4) {
      battery_aod_mode();
    }
    else if (iVar11 != 0) goto LAB_0c147f8c;
  }
  if ((*(int *)(unaff_r4 + 0x154) != 0) || (*(int *)(unaff_r4 + 0x150) != 0)) {
    iVar11 = quickapp_context_free(unaff_r6,1);
    if (iVar11 == 4) {
      if (*(int *)(unaff_r4 + 0x154) != 0) {
        battery_aod_mode();
      }
    }
    else if (iVar11 != 0) goto LAB_0c147f8c;
  }
  if (*(int *)(unaff_r4 + 0x158) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if ((*(int *)(unaff_r4 + 0x15c) != 0) || (*(int *)(unaff_r4 + 0x158) != 0)) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x160) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x1a0) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
    if (((*(int *)(unaff_r4 + 0x138) != 0) && (*(int *)(unaff_r4 + 0x140) == 0)) &&
       (iVar11 = FUN_0c142db8(), iVar11 != 0)) {
      uVar3 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(unaff_r4 + 0x140) = uVar3;
    }
    if (((*(int *)(unaff_r4 + 0x168) != 0) && (*(int *)(unaff_r4 + 0x170) == 0)) &&
       (iVar11 = FUN_0c142db8(), iVar11 != 0)) {
      uVar3 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(unaff_r4 + 0x170) = uVar3;
    }
    if (((*(int *)(unaff_r4 + 0x13c) != 0) && (*(int *)(unaff_r4 + 0x144) == 0)) &&
       (iVar11 = FUN_0c142db8(), iVar11 != 0)) {
      uVar3 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(unaff_r4 + 0x144) = uVar3;
    }
    if (((*(int *)(unaff_r4 + 0x16c) != 0) && (*(int *)(unaff_r4 + 0x174) == 0)) &&
       (iVar11 = FUN_0c142db8(), iVar11 != 0)) {
      uVar3 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(unaff_r4 + 0x174) = uVar3;
    }
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    if (unaff_r4[0x1b5] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    quickapp_context_free(unaff_r6,0);
    if (unaff_r4[0x1b6] != '\0') {
      quickapp_context_free(unaff_r6,0);
      quickapp_context_free(unaff_r6,0);
    }
    if (unaff_r4[0x1b7] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    quickapp_context_free(unaff_r6,0);
    if (unaff_r4[0x1b9] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    if (unaff_r4[0x1ba] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    if (unaff_r4[0x2a5] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    func_0x0c4752ec(unaff_r6);
    if (*(int *)(unaff_r4 + 0xdc) != 0) {
      func_0x0c4752ec(unaff_r6);
    }
    if ((((unaff_r4[0x293] != '\0' || unaff_r4[0x292] != '\0') || unaff_r4[0x290] != '\0') ||
        unaff_r4[0x294] != '\0') || unaff_r4[0x295] != '\0') {
      func_0x0c475238(unaff_r6);
    }
    if (unaff_r4[0x291] != '\0' || unaff_r4[0x296] != '\0') {
      func_0x0c475238(unaff_r6);
    }
  }
  if (unaff_r4[0x2a6] != '\0') {
    quickapp_context_free(unaff_r6,0);
  }
  if (((uVar8 & 0x30) != 0) && (unaff_r4[0x1b5] == '\0')) {
    iVar4 = server_recv_cb(0x2c65abfd);
    if (iVar4 == 0) {
      battery_aod_mode();
    }
    else {
      iVar11 = quickapp_context_free(unaff_r6,1);
      func_0x0c1235e8(iVar4);
      if ((iVar11 != 0x30) && (iVar11 != 0)) goto LAB_0c147f8c;
    }
  }
  if ((unaff_r4[0x104] != '\0') || (*unaff_r4 != '\0')) {
    quickapp_context_free(unaff_r6,0);
  }
  quickapp_context_free(unaff_r6,0);
  on_resume(unaff_r6);
  on_resume(unaff_r6);
  on_resume(unaff_r6);
  if (*(int *)(unaff_r4 + 8) != 0) {
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x84) = 0x1000;
    for (puVar16 = *(undefined4 **)(unaff_r4 + 8); puVar16 != (undefined4 *)0x0;
        puVar16 = (undefined4 *)puVar16[1]) {
      if (*(undefined4 **)(unaff_r4 + 8) == puVar16) {
        uVar3 = 0x2c64bb12;
      }
      else {
        uVar3 = 0x2c65ac96;
      }
      iVar11 = reinstall_app(unaff_r7 + 0x78,uVar3,*puVar16);
      if (iVar11 != 0) {
        battery_aod_mode();
        break;
      }
    }
    quickapp_context_free(unaff_r6,1);
    FUN_0c13bf3c(unaff_r7 + 0x78);
  }
  for (iVar11 = *(int *)(unaff_r4 + 0x10); iVar11 != 0; iVar11 = *(int *)(iVar11 + 4)) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,0);
  func_0x0c4752ec(unaff_r6);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,1);
  uVar2 = uRam2c65cafc;
  uVar20 = uRam2c65caf8;
  uVar3 = uRam2c65caf4;
  bVar15 = unaff_r4[0x218];
  iVar11 = *(int *)(unaff_r4 + 0x19c);
  *(undefined4 *)(unaff_r7 + 0x78) = uRam2c65caf0;
  *(undefined4 *)(unaff_r7 + 0x7c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x80) = uVar20;
  *(undefined4 *)(unaff_r7 + 0x84) = uVar2;
  uVar3 = uRam2c65cb04;
  *(undefined4 *)(unaff_r7 + 0x88) = uRam2c65cb00;
  *(undefined4 *)(unaff_r7 + 0x8c) = uVar3;
  if (iVar11 != 0) {
    uVar3 = *(undefined4 *)(unaff_r7 + (uint)bVar15 * 4 + 0x78);
    *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
    iVar4 = free_incoming_data(iVar11,uVar3);
    if (iVar4 == 0) {
      iVar11 = free_incoming_data(iVar11,0x2c6a653e);
      if (iVar11 != 0) {
        battery_aod_mode(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65ada8);
      }
    }
    else {
      FUN_0c140588(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65ad6b,*(undefined4 *)(unaff_r7 + 0x28));
    }
  }
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,1);
  func_0x0c4349c0(unaff_r11 + 0x12,0,0x40);
  if (unaff_r4[0x24] != '\0') {
    iVar11 = *(int *)(unaff_r4 + 0x44);
    unaff_r11[0x1c] = *(int *)(unaff_r4 + 0x40);
    unaff_r11[0x1d] = iVar11;
  }
  iVar11 = func_0x0c12c280(0x2c65ae51);
  if (iVar11 != 0) {
    iVar4 = func_0x0c065a9c(iVar11,unaff_r7 + 0x78,10);
    if (((*(int *)(unaff_r7 + 0x78) != iVar11) &&
        (iVar5 = func_0x0c434888(iVar11), *(int *)(unaff_r7 + 0x78) == iVar5 + iVar11)) &&
       (iVar4 - 0x15U < 0x26fb)) {
      unaff_r11[0x1a] = iVar4;
    }
    func_0x0c1235e8(iVar11);
  }
  if ((unaff_r11[0x1a] == 0) && (iVar11 = func_0x0c2fe1b4(0,0x10b,unaff_r7 + 0x78), iVar11 == 0)) {
    if (0x14 < *(ushort *)(unaff_r7 + 0x7a)) {
      unaff_r11[0x1a] = (uint)*(ushort *)(unaff_r7 + 0x7a);
    }
  }
  if (unaff_r11[0x1a] == 0) {
    iVar11 = 0x4f;
LAB_0c149c1a:
    unaff_r11[0x1a] = iVar11;
  }
  else if (0x100 < unaff_r11[0x1a]) {
    iVar11 = 0x100;
    goto LAB_0c149c1a;
  }
  unaff_r11[0x1b] = *(int *)(*(int *)(unaff_r4 + 0x2c4) + 8);
  unaff_r11[0x1e] = 0x96;
  unaff_r11[0x20] = 1;
  if (((unaff_r5[7] == 1) && (*(char *)((int)unaff_r5 + 5) == '\0')) && ((char)unaff_r5[1] == '\0'))
  {
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    uVar3 = 0;
LAB_0c149c60:
    quickapp_context_free(unaff_r6,uVar3);
    quickapp_context_free(unaff_r6,*(undefined4 *)(unaff_r7 + 0x28));
  }
  else if ((unaff_r11[0x51] != 0) &&
          (iVar11 = func_0x0c434c78(unaff_r11[0x51],0x2c62b00f), iVar11 == 0)) {
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    quickapp_context_free(unaff_r6,0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
    goto LAB_0c149c60;
  }
  if (*(int *)(unaff_r4 + 0xa8) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xac) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xb0) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xb4) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  on_resume(unaff_r6);
  func_0x0c4860d8(*(undefined4 *)(unaff_r4 + 0x68),*(undefined4 *)(unaff_r4 + 0x6c),0,0x408f4000);
  func_0x0c486638();
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x124) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x128) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 300) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x130) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x134) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (unaff_r4[0x26] != '\0') {
    quickapp_context_free(unaff_r6);
  }
  if (unaff_r4[0x27] != '\0') {
    quickapp_context_free(unaff_r6);
  }
  if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
  }
  if ((*(int *)(unaff_r4 + 0x18c) != 0) && (iVar11 = quickapp_context_free(unaff_r6,1), iVar11 != 0)
     ) goto LAB_0c147f8c;
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x78) != 0 || *(int *)(unaff_r4 + 0x7c) != 0) {
    quickapp_context_free(unaff_r6,0);
  }
  quickapp_context_free(unaff_r6,0);
  if (((unaff_r4[0x231] != '\0') || (unaff_r4[0x230] != '\0')) || (unaff_r4[0x232] != '\0')) {
    func_0x0c4752ec(unaff_r6);
  }
  if (unaff_r4[0x233] != '\0') {
    func_0x0c4752ec(unaff_r6);
  }
  if (*(int *)(unaff_r4 + 0x23c) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x240) != 0) {
    func_0x0c475238(unaff_r6);
  }
  if (*(int *)(unaff_r4 + 0x244) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x248) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x90) != 0) {
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,1);
  if (unaff_r4[0x276] != '\0') {
    quickapp_context_free(unaff_r6);
  }
  if (unaff_r4[0x277] != '\0') {
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x27b] == '\0') {
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    quickapp_context_free(unaff_r6);
    if (*(int *)(unaff_r4 + 0x27c) == 0) goto LAB_0c14a142;
    quickapp_context_free(unaff_r6,*(undefined4 *)(unaff_r7 + 0x28));
    uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
  }
  else {
    uVar3 = 0;
  }
  quickapp_context_free(unaff_r6,uVar3);
LAB_0c14a142:
  if (*(int *)(unaff_r4 + 0x270) != 0) {
    quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0xe8) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xec) != 0) {
    on_resume(unaff_r6);
  }
  quickapp_context_free(unaff_r6,0);
  if (unaff_r4[0x28] != '\0') {
    quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x1e4) != 0) {
    quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x30] != '\0') {
    quickapp_context_free(unaff_r6,1);
  }
  if (unaff_r4[0x38] != '\0') {
    quickapp_context_free(unaff_r6,1);
  }
  bVar15 = unaff_r4[0x280];
  if (bVar15 != 0) {
    bVar15 = (byte)((uint)(*(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10) << 0x1d) >> 0x1f);
  }
  *(byte *)(unaff_r11 + 0x41) = bVar15;
  unaff_r11[0x3e] = (int)(unaff_r11 + 0x22);
  unaff_r11[0x3f] = (int)(unaff_r11 + 0x2a);
  unaff_r11[0x40] = unaff_r7 + 0x58;
  unaff_r11[0x3c] = (int)unaff_r5;
  unaff_r11[0x3d] = (int)unaff_r4;
  quickapp_context_free(unaff_r6,0);
  iVar11 = quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x210) != 0) {
    iVar11 = on_resume(unaff_r6);
  }
  if (*(int *)(unaff_r4 + 0x214) != 0) {
    iVar11 = on_resume(unaff_r6);
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x11 < 0) {
    if (*(int *)(unaff_r4 + 0xc0) != 0) {
      iVar11 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 0xc4) != 0) {
      iVar11 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 200) != 0) {
      iVar11 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 0xcc) != 0) {
      iVar11 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 0xd0) != 0) {
      iVar11 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 0xd4) != 0) {
      iVar11 = quickapp_context_free(unaff_r6,1);
    }
  }
  if (*(int *)(unaff_r4 + 0x28c) != 0) {
    iVar11 = quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xf0) != 0) {
    iVar11 = quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xf8) != 0) {
    iVar11 = quickapp_context_free(unaff_r6,1);
  }
  if (unaff_r4[0xfc] != '\0') {
    iVar11 = quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x29c] != '\0') {
    iVar11 = quickapp_context_free(unaff_r6);
  }
  if (*(int *)(unaff_r4 + 0x2a0) != 0) {
    iVar11 = quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    iVar11 = quickapp_context_free(unaff_r6,1);
  }
  uVar3 = *(undefined4 *)(unaff_r4 + 0x2a8);
  uVar20 = *(undefined4 *)(unaff_r4 + 0x2ac);
  iVar4 = func_0x0c4865f8(uVar3,uVar20,0,0);
  if (iVar4 != 0) {
    func_0x0c4860d8(uVar3,uVar20,0,0x408f4000);
    func_0x0c486638();
    iVar11 = quickapp_context_free(unaff_r6,1);
  }
  if (unaff_r4[0x274] != '\0') {
    iVar11 = quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x2b4) != 200) {
    iVar11 = quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x2b8] != '\0') {
    iVar11 = quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x2b9] != '\0') {
    iVar11 = quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    iVar11 = quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    iVar11 = quickapp_context_free(unaff_r6,1);
  }
  iVar4 = 1000;
  if (*(int *)(unaff_r4 + 600) != 0) {
    iVar4 = *(int *)(unaff_r4 + 600) * 1000;
  }
  unaff_r11[5] = iVar4;
  unaff_r11[4] = *(int *)(unaff_r4 + 0x250);
  unaff_r11[6] = iVar4;
  FUN_0c147288((int *)(unaff_r7 + 0x30));
  iVar4 = *(int *)(unaff_r7 + 0x34);
  iVar5 = *(int *)(unaff_r7 + 0x38);
  iVar17 = *(int *)(unaff_r7 + 0x3c);
  unaff_r11[8] = *(int *)(unaff_r7 + 0x30);
  unaff_r11[9] = iVar4;
  unaff_r11[10] = iVar5;
  unaff_r11[0xb] = iVar17;
  if (*(int *)(unaff_r4 + 0x2f4) + 1U < *(uint *)(unaff_r7 + 0x18)) {
    *(uint *)(unaff_r4 + 0x2f4) = *(int *)(unaff_r4 + 0x2f4) + 1U;
  }
  else {
    unaff_r4[0x2f0] = '\0';
    unaff_r4[0x2f1] = '\0';
    unaff_r4[0x2f2] = '\0';
    unaff_r4[0x2f3] = '\0';
    unaff_r4[0x2f4] = '\0';
    unaff_r4[0x2f5] = '\0';
    unaff_r4[0x2f6] = '\0';
    unaff_r4[0x2f7] = '\0';
    FUN_0c142d50(*(undefined4 *)(unaff_r4 + 0x2d8));
    unaff_r4[0x2d8] = '\0';
    unaff_r4[0x2d9] = '\0';
    unaff_r4[0x2da] = '\0';
    unaff_r4[0x2db] = '\0';
    *(int *)(unaff_r4 + 0x2ec) = *(int *)(unaff_r4 + 0x2ec) + 1;
    func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2e4));
    unaff_r4[0x2e4] = '\0';
    unaff_r4[0x2e5] = '\0';
    unaff_r4[0x2e6] = '\0';
    unaff_r4[0x2e7] = '\0';
  }
  goto LAB_0c147f8c;
LAB_0c14896e:
  param_4 = 0;
  param_2 = 0x2c65f041;
  unaff_r8 = param_1;
  goto code_r0x0c148972;
}


