//  @ 0xc147dfc  (thumb)

int FUN_0c147dfc(undefined4 param_1,uint param_2,char *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char *pcVar16;
  byte bVar17;
  undefined4 *puVar18;
  int iVar19;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int iVar20;
  char *pcVar21;
  int *piVar22;
  undefined4 uVar23;
  bool bVar24;
  
code_r0x0c147dfc:
  iVar6 = FUN_0c142c30(unaff_r4,param_2,param_3);
  if (iVar6 == 0) {
LAB_0c147e12:
    if (*(int *)(unaff_r4 + 0x2d0) == 0) {
      *(undefined4 *)(unaff_r4 + 0x2d0) = *(undefined4 *)(unaff_r4 + 0x110);
      unaff_r4[0x2e8] = '\x01';
      unaff_r4[0x2e9] = '\0';
      unaff_r4[0x2ea] = '\0';
      unaff_r4[0x2eb] = '\0';
    }
    while (iVar6 = *(int *)(unaff_r4 + 0x2d0), *(int *)(unaff_r7 + 0x2c) = iVar6, iVar6 != 0) {
      iVar6 = *(int *)(unaff_r4 + 0x2d4);
      *(int *)(unaff_r7 + 0x40) = iVar6;
      if (*(int *)(*(int *)(unaff_r7 + 0x2c) + 4) == 0) {
        func_0x0c070790();
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(iVar6 + 8) = 0;
        func_0x0c070790(*(undefined4 *)(iVar6 + 0xc));
        puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
        puVar18[3] = 0;
        puVar18[4] = 0;
        uVar4 = *puVar18;
        unaff_r4[0x2ec] = '\0';
        unaff_r4[0x2ed] = '\0';
        unaff_r4[0x2ee] = '\0';
        unaff_r4[0x2ef] = '\0';
        *(undefined4 *)(unaff_r4 + 0x2d0) = uVar4;
        if (cRam200bdc30 == '\0') {
          battery_aod_mode(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65a066);
          cRam200bdc30 = '\x01';
        }
      }
      else {
        if ((*(int *)(*(int *)(unaff_r7 + 0x2c) + 8) != 0) && (*(int *)(unaff_r4 + 0x2dc) == 0)) {
          *(int *)(unaff_r7 + 0x1c) = iVar6;
          iVar5 = func_0x0c06756c();
          iVar6 = *(int *)(unaff_r7 + 0x1c);
          *(int *)(unaff_r4 + 0x2dc) = iVar5;
          if (iVar5 != 0) goto LAB_0c147ea8;
LAB_0c147e9c:
          FUN_0c1409b0();
          goto LAB_0c147ea2;
        }
LAB_0c147ea8:
        iVar5 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (((unaff_r4[0x1b3] == '\0') && (iVar5 != 0)) && (iVar6 == 0)) {
          iVar6 = 0;
          if (*unaff_r5 != 0) {
            iVar6 = unaff_r5[2];
          }
          iVar6 = FUN_0c143c64(unaff_r7 + 0x40,iVar5,unaff_r4 + 0x2e8,iVar6);
          if (iVar6 != 0) goto LAB_0c147f8c;
          *(undefined4 *)(unaff_r4 + 0x2d4) = *(undefined4 *)(unaff_r7 + 0x40);
        }
        if (((*(int *)(unaff_r4 + 0x2ec) != 0) || (iVar5 != 0)) && (*(int *)(unaff_r4 + 0x2e4) == 0)
           ) {
          if (*(int *)(unaff_r7 + 0x40) == 0) {
            if (*(int *)(unaff_r4 + 0x2ec) == 0) {
              iVar6 = func_0x0c06756c(iVar5);
              *(int *)(unaff_r4 + 0x2e4) = iVar6;
              if (iVar6 == 0) goto LAB_0c147e9c;
            }
          }
          else {
            iVar6 = battery_screen_timeout(unaff_r4 + 0x2e4);
            if (iVar6 == 0x1b) goto LAB_0c147e9c;
            if (iVar6 != 0) goto LAB_0c147f8c;
          }
        }
        iVar6 = *(int *)(unaff_r4 + 0x2f0);
        *(int *)(unaff_r7 + 0x18) = iVar6;
        if (iVar6 == 0) {
          if (unaff_r4[0x1b3] == '\0') {
            iVar6 = *unaff_r5;
            if (iVar6 != 0) {
              iVar6 = unaff_r5[2];
            }
            iVar6 = FUN_0c143c64(unaff_r4 + 0x2d8,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                 unaff_r4 + 0x2f0,iVar6);
            if (iVar6 != 0) goto LAB_0c147f8c;
            uVar4 = *(undefined4 *)(unaff_r4 + 0x2f0);
          }
          else {
            uVar4 = 1;
          }
          *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
        }
        if (*(uint *)(unaff_r4 + 0x2ec) < *(uint *)(unaff_r4 + 0x2e8)) {
          func_0x0c4349c0(unaff_r7 + 0x58,0,0x20);
          iVar6 = func_0x0c06f4ac();
          *(int *)(unaff_r7 + 0x60) = iVar6 + 0x138;
          iVar6 = *(int *)(unaff_r4 + 0x194);
          if (iVar6 != 0) {
            *(undefined4 *)(unaff_r7 + 0x78) = 0;
            iVar6 = func_0x0c064ea8(iVar6,0x2c65c306);
            if ((iVar6 == 0) && (*(int *)(unaff_r4 + 400) == 0)) {
              FUN_0c1409b0();
              iVar6 = 0x1a;
              goto LAB_0c147f8c;
            }
            iVar5 = quickapp_install_file_recv_progress(unaff_r7 + 0x78,iVar6);
            if ((iVar5 == 0) && (*(int *)(unaff_r7 + 0x78) != 0)) {
              *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x78);
              iVar5 = FUN_0c137094(0x2c65a09c);
              func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
              *(undefined4 *)(unaff_r7 + 0x78) = 0;
            }
            else {
              iVar5 = FUN_0c137094(0x2c65a0ae);
            }
            if (iVar5 == 0) {
              if (iVar6 != 0) {
                func_0x0c06a1e0(iVar6);
              }
              goto LAB_0c147e9c;
            }
            iVar7 = read_cb(unaff_r4 + 0x1f8,iVar5);
            func_0x0c070790(iVar5);
            if (iVar6 != 0) {
              func_0x0c06a1e0(iVar6);
            }
            if (iVar7 != 0) goto LAB_0c147ea2;
          }
          if ((*(int *)(unaff_r4 + 400) != 0) &&
             (iVar6 = func_0x0c434c78(*(int *)(unaff_r4 + 400),0x2c62b0ac), iVar6 != 0)) {
            iVar6 = func_0x0c064ea8(*(undefined4 *)(unaff_r4 + 400),0x2c65c164);
            if (iVar6 == 0) {
              battery_aod_mode();
              func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
              unaff_r4[0x2dc] = '\0';
              unaff_r4[0x2dd] = '\0';
              unaff_r4[0x2de] = '\0';
              unaff_r4[0x2df] = '\0';
              FUN_0c142d50(*(undefined4 *)(unaff_r4 + 0x2d8));
              goto LAB_0c14809a;
            }
            uVar4 = *(undefined4 *)(unaff_r4 + 400);
            *(int *)(unaff_r7 + 0x60) = iVar6;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar4;
            *(undefined2 *)(unaff_r7 + 0x5e) = 0x101;
          }
          iVar5 = share_device_start_searching();
          if ((iVar5 == 0) || (piVar8 = (int *)func_0x0c07110c(0x150,1), piVar8 == (int *)0x0)) {
            work_cb(iVar5);
            if (*(char *)(unaff_r7 + 0x5f) != '\0') {
              func_0x0c06a1e0(*(undefined4 *)(unaff_r7 + 0x60));
            }
            goto LAB_0c147ea2;
          }
          piVar22 = piVar8;
          if (piRam200bdc28 != (int *)0x0) {
            *piRam200bdc2c = (int)piVar8;
            piVar8[1] = (int)piRam200bdc2c;
            piVar22 = piRam200bdc28;
          }
          piRam200bdc28 = piVar22;
          bVar24 = 0xfffffffe < uRam200bdb18;
          uRam200bdb18 = uRam200bdb18 + 1;
          iRam200bdb1c = iRam200bdb1c + (uint)bVar24;
          iRam200bdb14 = iRam200bdb14 + 1;
          iVar6 = *(int *)(unaff_r7 + 0x5c);
          iVar7 = *(int *)(unaff_r7 + 0x60);
          iVar19 = *(int *)(unaff_r7 + 100);
          piRam200bdc2c = piVar8;
          piVar8[0x32] = *(int *)(unaff_r7 + 0x58);
          piVar8[0x33] = iVar6;
          piVar8[0x34] = iVar7;
          piVar8[0x35] = iVar19;
          iVar6 = *(int *)(unaff_r7 + 0x6c);
          iVar7 = *(int *)(unaff_r7 + 0x70);
          iVar19 = *(int *)(unaff_r7 + 0x74);
          piVar8[0x36] = *(int *)(unaff_r7 + 0x68);
          piVar8[0x37] = iVar6;
          piVar8[0x38] = iVar7;
          piVar8[0x39] = iVar19;
          if (*(int *)(unaff_r4 + 0x2e4) != 0) {
            iVar6 = func_0x0c06756c();
            piVar8[0x51] = iVar6;
            if (iVar6 == 0) {
              work_cb(iVar5);
              goto LAB_0c147ea2;
            }
            iVar6 = FUN_0c142c30(unaff_r4,5,unaff_r4 + 0x218);
            if (iVar6 != 0) {
              func_0x0c070790(piVar8[0x51]);
              piVar8[0x51] = 0;
              work_cb(iVar5);
              iVar6 = 2;
              goto LAB_0c147f8c;
            }
          }
          **(undefined1 **)(unaff_r7 + 0x20) = 1;
          piVar8[2] = (int)unaff_r4;
          piVar8[3] = iVar5;
          piVar8[0xd] = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
          iVar6 = func_0x0c06f4ac();
          piVar8[0x2c] = iVar6 + 0x138;
          if ((*(int *)(unaff_r4 + 0x84) != 0) &&
             (iVar6 = func_0x0c434c78(*(int *)(unaff_r4 + 0x84),0x2c62b0ac), iVar6 != 0)) {
            if (piVar8[1] == 0) {
              uVar4 = 0x2c65c164;
            }
            else {
              uVar4 = 0x2c74bcb5;
            }
            iVar6 = func_0x0c064ea8(*(undefined4 *)(unaff_r4 + 0x84),uVar4);
            if (iVar6 == 0) {
              battery_aod_mode();
              goto LAB_0c148174;
            }
            iVar7 = *(int *)(unaff_r4 + 0x84);
            piVar8[0x2c] = iVar6;
            piVar8[0x2a] = iVar7;
            *(undefined2 *)((int)piVar8 + 0xae) = 0x101;
          }
          piVar8[0xe] = 0;
          *(undefined1 *)(piVar8 + 0xf) = 0;
          piVar8[0x10] = 0;
          iVar6 = func_0x0c06f4ac();
          piVar8[0x24] = iVar6 + 0x138;
          if (*(int *)(unaff_r4 + 0x2d8) == 0) {
            if (*(int *)(unaff_r4 + 0x2f4) != 0) {
              piVar8[0xc] = 0;
              iVar6 = 0;
              goto LAB_0c147f8c;
            }
            iVar6 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4));
            piVar8[0xc] = iVar6;
            if (iVar6 == 0) goto LAB_0c147ea2;
          }
          else {
            iVar6 = battery_screen_timeout(piVar8 + 0xc);
            if ((iVar6 != 0) || (piVar8[0xc] == 0)) goto LAB_0c147f8c;
          }
          if (*(int *)(unaff_r4 + 0x2dc) != 0) {
            iVar6 = func_0x0c06756c();
            piVar8[0xe] = iVar6;
            if (iVar6 == 0) goto LAB_0c147ea2;
          }
          if ((-1 < *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10) << 0x1d) &&
             ((piVar8[0xe] == 0 || (iVar6 = func_0x0c434c78(0x2c62b0ac), iVar6 == 0))))
          goto LAB_0c148296;
          iVar6 = piVar8[0xe];
          *(int *)(unaff_r7 + 0x14) = iVar6;
          if (iVar6 != 0) {
            iVar6 = *(int *)(unaff_r4 + 0x2d8);
            *(int *)(unaff_r7 + 0x1c) = iVar6;
            if (iVar6 == 0) goto LAB_0c1488c4;
            *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x14);
            uVar4 = 0;
            *(undefined4 *)(unaff_r7 + 0x48) = 0;
            *(undefined4 *)(unaff_r7 + 0x4c) = 0;
            piVar8[0xe] = 0;
            *(undefined4 *)(unaff_r7 + 0x50) = 0;
            *(undefined4 *)(unaff_r7 + 0x54) = 0x2800;
            pcVar16 = (char *)0x2c62996e;
            goto LAB_0c14874e;
          }
          iVar7 = piVar8[0xc];
          iVar6 = func_0x0c06683a(iVar7,0x2c65006e);
          if (iVar6 != 0) {
            iVar7 = iVar6 + 3;
          }
          uVar11 = func_0x0c066682(iVar7,0x5c);
          uVar12 = func_0x0c066682(iVar7,0x2f);
          if (uVar11 == 0) {
            uVar13 = uVar12;
            if (uVar12 != 0) goto LAB_0c1486ec;
            iVar6 = 0x2c62996e;
          }
          else {
            uVar13 = uVar11;
            if ((uVar12 != 0) && (uVar13 = uVar12, uVar12 < uVar11)) {
              uVar13 = uVar11;
            }
LAB_0c1486ec:
            iVar6 = uVar13 + 1;
          }
          pcVar16 = (char *)func_0x0c06756c(iVar6);
          piVar8[0xe] = (int)pcVar16;
          if (pcVar16 == (char *)0x0) goto LAB_0c147e9c;
          if ((*pcVar16 != '\0') || (unaff_r4[0x280] != '\0')) goto LAB_0c1488c4;
          FUN_0c1409b0();
          goto LAB_0c148174;
        }
        func_0x0c070790(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 8));
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(iVar6 + 8) = 0;
        func_0x0c070790(*(undefined4 *)(iVar6 + 0xc));
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(iVar6 + 0xc) = 0;
        *(undefined4 *)(iVar6 + 0x10) = 0;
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
    }
    iVar6 = 0;
    goto LAB_0c147f8c;
  }
  iVar6 = 2;
LAB_0c147de0:
  FUN_0c1432a0(unaff_r4);
  return iVar6;
LAB_0c14874e:
  do {
    pcVar21 = *(char **)(unaff_r7 + 0x44);
    cVar1 = *pcVar21;
    if (cVar1 == '\0') {
      iVar6 = on_create(unaff_r7 + 0x48,0x2c62996e);
      if (iVar6 == 0) {
        piVar8[0xe] = *(int *)(unaff_r7 + 0x48);
        iVar6 = 0;
        goto LAB_0c148862;
      }
      break;
    }
    *(char **)(unaff_r7 + 0x10) = pcVar21 + 1;
    if ((((cVar1 == '#') && ((byte)pcVar21[1] - 0x30 < 10)) &&
        (uVar11 = func_0x0c0657ec(*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0x44,10), uVar11 != 0)
        ) && (uVar12 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0xaf0),
             *(uint *)(unaff_r7 + 8) = uVar12, uVar11 < uVar12)) {
      iVar6 = 0;
      do {
        iVar7 = iVar6 * 0x1c;
        if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 4 + iVar7) == uVar11 - 1) {
          cVar1 = *(char *)(*(int *)(unaff_r7 + 0x1c) + iVar7);
          iVar7 = *(int *)(unaff_r7 + 0x1c) + iVar7;
          if (cVar1 == '\x02') {
            uVar4 = 1;
            *(undefined1 *)(unaff_r7 + 0x78) = *(undefined1 *)(iVar7 + 10);
            *(undefined1 *)(unaff_r7 + 0x79) = 0;
          }
          else {
            if (cVar1 != '\x03') {
              if (cVar1 != '\x01') {
                iVar6 = func_0x0c06f4ac();
                FUN_0c1386ec(iVar6 + 0x1ac,0x2c659463,cVar1);
                FUN_0c13bf3c(unaff_r7 + 0x48);
                iVar6 = 2;
                goto LAB_0c148862;
              }
              pcVar21 = pcVar16;
              if (*(int *)(iVar7 + 8) != 0) {
                pcVar21 = *(char **)(*(int *)(iVar7 + 8) + *(int *)(iVar7 + 0x10) * 4);
                uVar4 = func_0x0c434888(pcVar21);
              }
              goto LAB_0c1487e8;
            }
            FUN_0c13665c(unaff_r7 + 0x78,0x12,0x2c65948e,*(undefined4 *)(iVar7 + 0x10));
            uVar4 = func_0x0c434888(unaff_r7 + 0x78);
          }
          pcVar21 = (char *)(unaff_r7 + 0x78);
          goto LAB_0c1487e8;
        }
        iVar6 = iVar6 + 1;
      } while (*(int *)(unaff_r7 + 8) != iVar6);
    }
    uVar4 = 1;
    *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c1487e8:
    iVar6 = on_create(unaff_r7 + 0x48,pcVar21,uVar4);
    pcVar16 = pcVar21;
  } while (iVar6 == 0);
  iVar6 = 0x1b;
LAB_0c148862:
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar6 == 0) {
    if (*(char *)piVar8[0xe] == '\0') {
      battery_aod_mode();
LAB_0c148174:
      iVar6 = 0x17;
    }
    else {
LAB_0c1488c4:
      pcVar16 = *(char **)(unaff_r4 + 0x80);
      if ((pcVar16 != (char *)0x0) && (*pcVar16 != '\0')) {
        iVar6 = FUN_0c137094(0x2c70ab86,pcVar16,piVar8[0xe]);
        if (iVar6 == 0) goto LAB_0c148174;
        func_0x0c070790(piVar8[0xe]);
        piVar8[0xe] = iVar6;
      }
      iVar6 = piVar8[0xe];
      if (unaff_r4[0x1bb] == '\0') {
LAB_0c1488f6:
        if (unaff_r4[0x25] != '\0') {
          iVar6 = func_0x0c2ffc38(piVar8[0xe],unaff_r7 + 0x78);
          if (iVar6 == 0) {
            uVar4 = *(undefined4 *)(unaff_r7 + 0x90);
            uVar23 = *(undefined4 *)(unaff_r7 + 0x94);
          }
          else {
            uVar4 = 0;
            uVar23 = 0;
          }
          *(undefined4 *)(unaff_r4 + 0x40) = uVar4;
          *(undefined4 *)(unaff_r4 + 0x44) = uVar23;
        }
        if (*(int *)(unaff_r4 + 0x40) == 0 && *(int *)(unaff_r4 + 0x44) == 0) {
          piVar8[0x24] = 0;
        }
        else {
          iVar6 = func_0x0c064ea8(piVar8[0xe],0x2c74bcb5);
          if (iVar6 == 0) {
            FUN_0c1409b0();
            goto LAB_0c148174;
          }
          piVar8[0x24] = iVar6;
          *(undefined1 *)((int)piVar8 + 0x8f) = 1;
          iVar6 = *(int *)(unaff_r4 + 0x44);
          piVar8[0x28] = *(int *)(unaff_r4 + 0x40);
          piVar8[0x29] = iVar6;
        }
        piVar8[0x22] = piVar8[0xe];
        *(undefined1 *)((int)piVar8 + 0x8e) = 1;
LAB_0c148296:
        if ((piVar8[0x51] == 0) || (iVar6 = FUN_0c13d3a0(), iVar6 != 0)) {
          if (piVar8[0x51] != 0) {
            iVar6 = FUN_0c13d3a0();
            if (iVar6 != 0) {
              iVar6 = 0;
              uVar11 = 0;
              do {
                uVar12 = uVar11 & 0xff;
                uVar11 = uVar11 + 1;
                if ((int)((*(uint *)(unaff_r4 + 0x20) >> uVar12) << 0x1f) < 0) {
                  if (iVar6 == 1) {
                    iVar6 = 2;
                    break;
                  }
                  iVar6 = 1;
                }
              } while (uVar11 != 0x20);
              if ((unaff_r4[0x1c2] != '\0') || (iVar6 == 2)) {
                battery_aod_mode();
              }
              iVar6 = func_0x0c434c78(piVar8[0x51],0x2c62b00f);
              if ((iVar6 == 0) && (iVar6 = func_0x0c451b20(piVar8[0x10]), iVar6 < 0)) {
                *(int *)(unaff_r7 + 0x1c) = piVar8[0x10];
                puVar18 = (undefined4 *)func_0x0c064120();
                func_0x0c068494(*puVar18);
                battery_aod_mode();
              }
            }
            goto LAB_0c148356;
          }
        }
        else {
          iVar19 = piVar8[0xc];
          iVar6 = func_0x0c06683a(iVar19,0x2c65006e);
          iVar20 = piVar8[0x51];
          iVar7 = share_device_start_searching();
          *(int *)(unaff_r7 + 0x1c) = iVar7;
          if (iVar7 == 0) goto LAB_0c147ea2;
          iVar7 = iVar19;
          if (iVar6 != 0) {
            iVar7 = iVar6 + 3;
          }
          iVar7 = func_0x0c066682(iVar7,0x2f);
          iVar6 = iVar19;
          if (iVar7 == 0) {
LAB_0c1482e6:
            iVar9 = func_0x0c066682(iVar20,0x2f);
            iVar10 = iVar9;
            if (iVar9 == 0) {
              iVar10 = iVar20;
            }
            *(int *)(unaff_r7 + 0x14) = iVar9;
            iVar10 = func_0x0c066682(iVar10,0x5c);
            if (iVar10 == 0) {
              if (*(int *)(unaff_r7 + 0x14) != 0) {
                iVar20 = *(int *)(unaff_r7 + 0x14) + 1;
              }
            }
            else {
              iVar20 = iVar10 + 1;
            }
            iVar20 = func_0x0c451f24(iVar20,0);
            if (iVar20 != 0) {
              *(int *)(unaff_r7 + 0x14) = iVar20;
              if (iVar7 == 0) {
                uVar4 = 0x2c70ab86;
              }
              else {
                uVar4 = 0x2c77db45;
              }
              iVar6 = FUN_0c137094(uVar4,iVar19,iVar20);
              func_0x0c1235e8(*(undefined4 *)(unaff_r7 + 0x14));
              if (iVar6 != 0) {
                func_0x0c070790(iVar19);
              }
            }
          }
          else if (*(char *)(iVar7 + 1) == '\0') {
            iVar7 = iVar7 + 1;
            goto LAB_0c1482e6;
          }
          work_cb(*(undefined4 *)(unaff_r7 + 0x1c));
          if (iVar6 == 0) goto LAB_0c147ea2;
          piVar8[0xc] = iVar6;
LAB_0c148356:
          if ((piVar8[0x51] != 0) && (unaff_r4[0x25] != '\0')) {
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
        iVar6 = piVar8[0xc];
        if ((((piVar8[0x51] == 0) || (iVar7 = alarm_del_cb(iVar6,0x2c650017,7), iVar7 != 0)) ||
            (iVar6 = alarm_del_cb(iVar6,0x2c65001f,8), iVar6 != 0)) && (piVar8[0x24] != 0)) {
          uVar4 = func_0x0c064a56();
          iVar6 = func_0x0c06873c(uVar4,unaff_r7 + 0x78);
          if (iVar6 < 0) goto LAB_0c148b14;
          *(undefined1 *)((int)unaff_r5 + 6) = 1;
          *(undefined1 *)((int)unaff_r5 + 5) = 1;
          *(undefined1 *)(piVar8 + 0x11) = 1;
        }
        else {
LAB_0c148b14:
          uVar2 = (undefined1)*(undefined4 *)(unaff_r7 + 0xc);
          *(undefined1 *)((int)unaff_r5 + 5) = uVar2;
          *(undefined1 *)(piVar8 + 0x11) = uVar2;
          *(char *)((int)unaff_r5 + 6) = (char)*(undefined4 *)(unaff_r7 + 4);
        }
        if (*(int *)(unaff_r7 + 0x24) != 0) {
          iVar19 = piVar8[0xc];
          iVar7 = func_0x0c06683a(iVar19,0x2c65006e);
          iVar6 = iVar19;
          if (iVar7 != 0) {
            iVar6 = iVar7 + 3;
          }
          iVar6 = func_0x0c066682(iVar6,0x2f);
          if (iVar6 == 0) {
            iVar6 = FUN_0c137094(0x2c65b4e7,iVar19,*(undefined4 *)(unaff_r7 + 0x24));
          }
          else {
            func_0x0c0667a4(iVar6,0x3f);
            iVar6 = FUN_0c137094(0x2c74aa71,iVar19);
          }
          if (iVar6 == 0) goto LAB_0c147ea2;
          func_0x0c070790(piVar8[0xc]);
          piVar8[0xc] = iVar6;
        }
        if (unaff_r5[2] == 0) {
          iVar6 = func_0x0c06f4ac();
          unaff_r5[2] = iVar6 + 0x1ac;
        }
        if (piVar8[0xe] != 0) {
          func_0x0c434c78(piVar8[0xe],0x2c62b0ac);
        }
        uVar11 = piVar8[0xe];
        if (uVar11 != 0) {
          iVar6 = func_0x0c434c78(uVar11,0x2c62b0ac);
          uVar11 = (uint)(iVar6 == 0);
        }
        unaff_r4[0x1b8] = (char)uVar11;
        iVar6 = FUN_0c138714(iVar5,0x2774);
        if (iVar6 == 0) {
          iVar7 = piVar8[0xc];
          iVar6 = reminder_on_backpressed();
          if (iVar6 == 0) {
            uVar11 = 0;
          }
          else {
            if ((iVar7 == 0) || (iVar7 = FUN_0c13752c(iVar6,0,iVar7,0x208), iVar7 != 0)) {
LAB_0c148468:
              uVar11 = 0;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x78) = 0;
              iVar7 = oxygen_btn(iVar6,1,unaff_r7 + 0x78,4);
              uVar11 = 0;
              if (iVar7 == 0) {
                iVar7 = *(int *)(unaff_r7 + 0x78);
                if (iVar7 == 0) goto LAB_0c148468;
                for (piVar22 = (int *)0x2c65d900; *piVar22 != 0; piVar22 = piVar22 + 2) {
                  iVar19 = free_incoming_data(iVar7);
                  if (iVar19 != 0) {
                    uVar11 = piVar22[1];
                    goto LAB_0c148b6e;
                  }
                }
                uVar11 = 0;
LAB_0c148b6e:
                func_0x0c1235e8(iVar7);
              }
            }
            share_control_result_cb(iVar6);
          }
          if (unaff_r4[0x24c] == '\0') {
            quickapp_context_free(iVar5);
          }
          if (unaff_r4[0x24d] != '\0') {
            quickapp_context_free(iVar5,0);
          }
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          piVar8[0x3b] = (int)unaff_r4;
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,1);
          quickapp_context_free(iVar5,0);
          if (unaff_r4[0x104] != '\0') {
            quickapp_context_free(iVar5,0);
          }
          if (*(int *)(unaff_r4 + 0x298) != 0) {
            quickapp_context_free(iVar5,1);
          }
          iVar6 = quickapp_context_free(iVar5,1);
          if (*(int *)(unaff_r4 + 0xdc) != 0) {
            if (iVar6 != 0) {
              FUN_0c1409b0();
              iVar6 = 4;
              unaff_r4[0x2b1] = '\x01';
              goto LAB_0c147f8c;
            }
            func_0x0c4752ec(iVar5);
          }
          quickapp_context_free(iVar5,1);
          quickapp_context_free(iVar5,0);
          if (*(int *)(unaff_r4 + 0x238) != 0) {
            quickapp_context_free(iVar5,1);
          }
          if (((unaff_r4[0x1c2] != '\0') || (unaff_r4[0x1be] != '\0')) ||
             ((unaff_r4[0x1bf] != '\0' || ((unaff_r4[0x1c0] != '\0' || (unaff_r4[0x1c1] != '\0')))))
             ) {
            func_0x0c475238(iVar5);
          }
          quickapp_context_free(iVar5,1);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          quickapp_context_free(iVar5,0);
          func_0x0c4752ec(iVar5);
          if (*(int *)(unaff_r4 + 0x10c) != 0) {
            quickapp_context_free(iVar5,1);
          }
          quickapp_context_free(iVar5,0);
          if (*(int *)(unaff_r4 + 0xbc) != 0) {
            quickapp_context_free(iVar5,1);
          }
          quickapp_context_free(iVar5,1);
          quickapp_context_free(iVar5,1);
          if ((char)unaff_r5[0xb] == '\0') {
            piVar8[0x52] = 0x200bdb28;
            quickapp_context_free(iVar5);
          }
          func_0x0c4860d8(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,
                          0x408f4000);
          func_0x0c486638();
          iVar6 = quickapp_context_free(iVar5,0);
          if (unaff_r4[0x218] == '\x03') {
            func_0x0c12bf74(*(undefined4 *)(unaff_r4 + 0x208));
            unaff_r4[0x208] = '\0';
            unaff_r4[0x209] = '\0';
            unaff_r4[0x20a] = '\0';
            unaff_r4[0x20b] = '\0';
            iVar6 = FUN_0c142ffa(iVar5,*(undefined4 *)(unaff_r4 + 0x200),unaff_r4 + 0x208);
            if (iVar6 == 0) {
              iVar6 = FUN_0c138714(iVar5,0x281d,*(undefined4 *)(unaff_r4 + 0x208));
              *(undefined4 *)(unaff_r7 + 0x78) = 0;
              if (iVar6 == 0) {
                if (unaff_r5[8] == 0) goto LAB_0c148e5e;
                iVar6 = func_0x0c47533c(*(undefined4 *)(unaff_r5[0x10] + 0x200),unaff_r7 + 0x78);
                if (iVar6 == 0) {
                  iVar6 = FUN_0c1433c6(0x200bd7fc,0x2c65a68c,0x2c65a67b,
                                       *(undefined4 *)(unaff_r7 + 0x78));
                  goto LAB_0c148e56;
                }
              }
            }
          }
          else {
            if (unaff_r4[0x218] == '\x04') {
              quickapp_context_free(iVar5,1);
              iVar6 = quickapp_context_free(iVar5,0);
            }
LAB_0c148e56:
            if (iVar6 == 0) {
LAB_0c148e5e:
              if (*(int *)(unaff_r4 + 0x26c) != 0) {
                quickapp_context_free(iVar5,0);
              }
              if (*(int *)(unaff_r4 + 0x20) != 0) {
                func_0x0c475238(iVar5);
              }
              on_resume(iVar5);
              if ((uRam200bdb20 & 0x40001) != 0) {
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
              }
              if ((int)(uRam200bdb20 << 0x1f) < 0) {
                quickapp_context_free(iVar5,0);
                quickapp_context_free(iVar5,0);
                quickapp_context_free(iVar5,0);
                if (*(int *)(unaff_r4 + 0x1fc) != 0) {
                  on_resume(iVar5);
                  quickapp_context_free(iVar5,0);
                }
                quickapp_context_free(iVar5,0);
                if ((*(int *)(unaff_r4 + 0x1ac) != 0) || (*(int *)(iRam200bdb24 + 0x10) << 0xf < 0))
                {
                  func_0x0c4752ec(iVar5);
                }
                quickapp_context_free(iVar5,0);
                if (unaff_r4[0x1d] != '\0') {
                  quickapp_context_free(iVar5,1);
                }
                if (unaff_r4[0x1e] != '\0') {
                  quickapp_context_free(iVar5,0);
                }
                iVar6 = quickapp_context_free(iVar5,0);
                if (iVar6 != 0) {
                  FUN_0c1409b0();
                  return iVar6;
                }
              }
              quickapp_context_free(iVar5,1);
              quickapp_context_free(iVar5,0);
              quickapp_context_free(iVar5,0);
              quickapp_context_free(iVar5,0);
              quickapp_context_free(iVar5,0);
              quickapp_context_free(iVar5,0);
              quickapp_context_free(iVar5,1);
              quickapp_context_free(iVar5,1);
              if ((uVar11 & 0x30) != 0) {
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                if (unaff_r4[0x2b2] != '\0') {
                  quickapp_context_free(iVar5,0);
                }
              }
              if (*(int *)(unaff_r4 + 0x148) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0x14c) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0x150) != 0) {
                iVar6 = quickapp_context_free(iVar5,1);
                if (iVar6 == 4) {
                  battery_aod_mode();
                }
                else if (iVar6 != 0) goto LAB_0c147f8c;
              }
              if ((*(int *)(unaff_r4 + 0x154) != 0) || (*(int *)(unaff_r4 + 0x150) != 0)) {
                iVar6 = quickapp_context_free(iVar5,1);
                if (iVar6 == 4) {
                  if (*(int *)(unaff_r4 + 0x154) != 0) {
                    battery_aod_mode();
                  }
                }
                else if (iVar6 != 0) goto LAB_0c147f8c;
              }
              if (*(int *)(unaff_r4 + 0x158) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if ((*(int *)(unaff_r4 + 0x15c) != 0) || (*(int *)(unaff_r4 + 0x158) != 0)) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0x160) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0x1a0) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
                if (((*(int *)(unaff_r4 + 0x138) != 0) && (*(int *)(unaff_r4 + 0x140) == 0)) &&
                   (iVar6 = FUN_0c142db8(), iVar6 != 0)) {
                  uVar4 = func_0x0c06756c(0x2c65aa66);
                  *(undefined4 *)(unaff_r4 + 0x140) = uVar4;
                }
                if (((*(int *)(unaff_r4 + 0x168) != 0) && (*(int *)(unaff_r4 + 0x170) == 0)) &&
                   (iVar6 = FUN_0c142db8(), iVar6 != 0)) {
                  uVar4 = func_0x0c06756c(0x2c65aa66);
                  *(undefined4 *)(unaff_r4 + 0x170) = uVar4;
                }
                if (((*(int *)(unaff_r4 + 0x13c) != 0) && (*(int *)(unaff_r4 + 0x144) == 0)) &&
                   (iVar6 = FUN_0c142db8(), iVar6 != 0)) {
                  uVar4 = func_0x0c06756c(0x2c65aa66);
                  *(undefined4 *)(unaff_r4 + 0x144) = uVar4;
                }
                if (((*(int *)(unaff_r4 + 0x16c) != 0) && (*(int *)(unaff_r4 + 0x174) == 0)) &&
                   (iVar6 = FUN_0c142db8(), iVar6 != 0)) {
                  uVar4 = func_0x0c06756c(0x2c65aa66);
                  *(undefined4 *)(unaff_r4 + 0x174) = uVar4;
                }
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,1);
                if (unaff_r4[0x1b5] != '\0') {
                  quickapp_context_free(iVar5,0);
                }
                quickapp_context_free(iVar5,0);
                if (unaff_r4[0x1b6] != '\0') {
                  quickapp_context_free(iVar5,0);
                  quickapp_context_free(iVar5,0);
                }
                if (unaff_r4[0x1b7] != '\0') {
                  quickapp_context_free(iVar5,0);
                }
                quickapp_context_free(iVar5,0);
                if (unaff_r4[0x1b9] != '\0') {
                  quickapp_context_free(iVar5,0);
                }
                if (unaff_r4[0x1ba] != '\0') {
                  quickapp_context_free(iVar5,0);
                }
                if (unaff_r4[0x2a5] != '\0') {
                  quickapp_context_free(iVar5,0);
                }
                func_0x0c4752ec(iVar5);
                if (*(int *)(unaff_r4 + 0xdc) != 0) {
                  func_0x0c4752ec(iVar5);
                }
                if ((((unaff_r4[0x293] != '\0' || unaff_r4[0x292] != '\0') ||
                     unaff_r4[0x290] != '\0') || unaff_r4[0x294] != '\0') || unaff_r4[0x295] != '\0'
                   ) {
                  func_0x0c475238(iVar5);
                }
                if (unaff_r4[0x291] != '\0' || unaff_r4[0x296] != '\0') {
                  func_0x0c475238(iVar5);
                }
              }
              if (unaff_r4[0x2a6] != '\0') {
                quickapp_context_free(iVar5,0);
              }
              if (((uVar11 & 0x30) != 0) && (unaff_r4[0x1b5] == '\0')) {
                iVar7 = server_recv_cb(0x2c65abfd);
                if (iVar7 == 0) {
                  battery_aod_mode();
                }
                else {
                  iVar6 = quickapp_context_free(iVar5,1);
                  func_0x0c1235e8(iVar7);
                  if ((iVar6 != 0x30) && (iVar6 != 0)) goto LAB_0c147f8c;
                }
              }
              if ((unaff_r4[0x104] != '\0') || (*unaff_r4 != '\0')) {
                quickapp_context_free(iVar5,0);
              }
              quickapp_context_free(iVar5,0);
              on_resume(iVar5);
              on_resume(iVar5);
              on_resume(iVar5);
              if (*(int *)(unaff_r4 + 8) != 0) {
                *(undefined4 *)(unaff_r7 + 0x78) = 0;
                *(undefined4 *)(unaff_r7 + 0x7c) = 0;
                *(undefined4 *)(unaff_r7 + 0x80) = 0;
                *(undefined4 *)(unaff_r7 + 0x84) = 0x1000;
                for (puVar18 = *(undefined4 **)(unaff_r4 + 8); puVar18 != (undefined4 *)0x0;
                    puVar18 = (undefined4 *)puVar18[1]) {
                  if (*(undefined4 **)(unaff_r4 + 8) == puVar18) {
                    uVar4 = 0x2c64bb12;
                  }
                  else {
                    uVar4 = 0x2c65ac96;
                  }
                  iVar6 = reinstall_app(unaff_r7 + 0x78,uVar4,*puVar18);
                  if (iVar6 != 0) {
                    battery_aod_mode();
                    break;
                  }
                }
                quickapp_context_free(iVar5,1);
                FUN_0c13bf3c(unaff_r7 + 0x78);
              }
              for (iVar6 = *(int *)(unaff_r4 + 0x10); iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0xc) != 0) {
                quickapp_context_free(iVar5,1);
              }
              quickapp_context_free(iVar5,0);
              func_0x0c4752ec(iVar5);
              quickapp_context_free(iVar5,0);
              quickapp_context_free(iVar5,1);
              uVar3 = uRam2c65cafc;
              uVar23 = uRam2c65caf8;
              uVar4 = uRam2c65caf4;
              bVar17 = unaff_r4[0x218];
              iVar6 = *(int *)(unaff_r4 + 0x19c);
              *(undefined4 *)(unaff_r7 + 0x78) = uRam2c65caf0;
              *(undefined4 *)(unaff_r7 + 0x7c) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x80) = uVar23;
              *(undefined4 *)(unaff_r7 + 0x84) = uVar3;
              uVar4 = uRam2c65cb04;
              *(undefined4 *)(unaff_r7 + 0x88) = uRam2c65cb00;
              *(undefined4 *)(unaff_r7 + 0x8c) = uVar4;
              if (iVar6 != 0) {
                uVar4 = *(undefined4 *)(unaff_r7 + (uint)bVar17 * 4 + 0x78);
                *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
                iVar7 = free_incoming_data(iVar6,uVar4);
                if (iVar7 == 0) {
                  iVar6 = free_incoming_data(iVar6,0x2c6a653e);
                  if (iVar6 != 0) {
                    battery_aod_mode(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65ada8);
                  }
                }
                else {
                  FUN_0c140588(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65ad6b,
                               *(undefined4 *)(unaff_r7 + 0x28));
                }
              }
              quickapp_context_free(iVar5,0);
              quickapp_context_free(iVar5,1);
              quickapp_context_free(iVar5,1);
              func_0x0c4349c0(piVar8 + 0x12,0,0x40);
              if (unaff_r4[0x24] != '\0') {
                iVar6 = *(int *)(unaff_r4 + 0x44);
                piVar8[0x1c] = *(int *)(unaff_r4 + 0x40);
                piVar8[0x1d] = iVar6;
              }
              iVar6 = func_0x0c12c280(0x2c65ae51);
              if (iVar6 != 0) {
                iVar7 = func_0x0c065a9c(iVar6,unaff_r7 + 0x78,10);
                if (((*(int *)(unaff_r7 + 0x78) != iVar6) &&
                    (iVar19 = func_0x0c434888(iVar6), *(int *)(unaff_r7 + 0x78) == iVar19 + iVar6))
                   && (iVar7 - 0x15U < 0x26fb)) {
                  piVar8[0x1a] = iVar7;
                }
                func_0x0c1235e8(iVar6);
              }
              if ((piVar8[0x1a] == 0) &&
                 (iVar6 = func_0x0c2fe1b4(0,0x10b,unaff_r7 + 0x78), iVar6 == 0)) {
                if (0x14 < *(ushort *)(unaff_r7 + 0x7a)) {
                  piVar8[0x1a] = (uint)*(ushort *)(unaff_r7 + 0x7a);
                }
              }
              if (piVar8[0x1a] == 0) {
                iVar6 = 0x4f;
LAB_0c149c1a:
                piVar8[0x1a] = iVar6;
              }
              else if (0x100 < piVar8[0x1a]) {
                iVar6 = 0x100;
                goto LAB_0c149c1a;
              }
              piVar8[0x1b] = *(int *)(*(int *)(unaff_r4 + 0x2c4) + 8);
              piVar8[0x1e] = 0x96;
              piVar8[0x20] = 1;
              if (((unaff_r5[7] == 1) && (*(char *)((int)unaff_r5 + 5) == '\0')) &&
                 ((char)unaff_r5[1] == '\0')) {
                *(undefined4 *)(unaff_r7 + 0x28) = 0;
                uVar4 = 0;
LAB_0c149c60:
                quickapp_context_free(iVar5,uVar4);
                quickapp_context_free(iVar5,*(undefined4 *)(unaff_r7 + 0x28));
              }
              else if ((piVar8[0x51] != 0) &&
                      (iVar6 = func_0x0c434c78(piVar8[0x51],0x2c62b00f), iVar6 == 0)) {
                *(undefined4 *)(unaff_r7 + 0x28) = 0;
                quickapp_context_free(iVar5,0);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
                goto LAB_0c149c60;
              }
              if (*(int *)(unaff_r4 + 0xa8) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0xac) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0xb0) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0xb4) != 0) {
                quickapp_context_free(iVar5,1);
              }
              on_resume(iVar5);
              func_0x0c4860d8(*(undefined4 *)(unaff_r4 + 0x68),*(undefined4 *)(unaff_r4 + 0x6c),0,
                              0x408f4000);
              func_0x0c486638();
              quickapp_context_free(iVar5,0);
              if (*(int *)(unaff_r4 + 0x124) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0x128) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 300) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0x130) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (*(int *)(unaff_r4 + 0x134) != 0) {
                quickapp_context_free(iVar5,1);
              }
              if (unaff_r4[0x26] != '\0') {
                quickapp_context_free(iVar5);
              }
              if (unaff_r4[0x27] != '\0') {
                quickapp_context_free(iVar5);
              }
              if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
                quickapp_context_free(iVar5,0);
                quickapp_context_free(iVar5,0);
                quickapp_context_free(iVar5,0);
              }
              if ((*(int *)(unaff_r4 + 0x18c) == 0) ||
                 (iVar6 = quickapp_context_free(iVar5,1), iVar6 == 0)) {
                quickapp_context_free(iVar5,0);
                if (*(int *)(unaff_r4 + 0x78) != 0 || *(int *)(unaff_r4 + 0x7c) != 0) {
                  quickapp_context_free(iVar5,0);
                }
                quickapp_context_free(iVar5,0);
                if (((unaff_r4[0x231] != '\0') || (unaff_r4[0x230] != '\0')) ||
                   (unaff_r4[0x232] != '\0')) {
                  func_0x0c4752ec(iVar5);
                }
                if (unaff_r4[0x233] != '\0') {
                  func_0x0c4752ec(iVar5);
                }
                if (*(int *)(unaff_r4 + 0x23c) != 0) {
                  quickapp_context_free(iVar5,1);
                }
                if (*(int *)(unaff_r4 + 0x240) != 0) {
                  func_0x0c475238(iVar5);
                }
                if (*(int *)(unaff_r4 + 0x244) != 0) {
                  quickapp_context_free(iVar5,1);
                }
                if (*(int *)(unaff_r4 + 0x248) != 0) {
                  quickapp_context_free(iVar5,1);
                }
                quickapp_context_free(iVar5,1);
                quickapp_context_free(iVar5,0);
                quickapp_context_free(iVar5,0);
                quickapp_context_free(iVar5,0);
                if (*(int *)(unaff_r4 + 0x90) != 0) {
                  quickapp_context_free(iVar5,0);
                  quickapp_context_free(iVar5,1);
                }
                quickapp_context_free(iVar5,1);
                if (unaff_r4[0x276] != '\0') {
                  quickapp_context_free(iVar5);
                }
                if (unaff_r4[0x277] != '\0') {
                  quickapp_context_free(iVar5,0);
                  quickapp_context_free(iVar5,0);
                }
                if (unaff_r4[0x27b] == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x28) = 0;
                  quickapp_context_free(iVar5);
                  if (*(int *)(unaff_r4 + 0x27c) != 0) {
                    quickapp_context_free(iVar5,*(undefined4 *)(unaff_r7 + 0x28));
                    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
                    goto LAB_0c14a13c;
                  }
                }
                else {
                  uVar4 = 0;
LAB_0c14a13c:
                  quickapp_context_free(iVar5,uVar4);
                }
                if (*(int *)(unaff_r4 + 0x270) != 0) {
                  quickapp_context_free(iVar5,0);
                }
                if (*(int *)(unaff_r4 + 0xe8) != 0) {
                  quickapp_context_free(iVar5,1);
                }
                if (*(int *)(unaff_r4 + 0xec) != 0) {
                  on_resume(iVar5);
                }
                quickapp_context_free(iVar5,0);
                if (unaff_r4[0x28] != '\0') {
                  quickapp_context_free(iVar5,0);
                }
                if (*(int *)(unaff_r4 + 0x1e4) != 0) {
                  quickapp_context_free(iVar5,0);
                }
                if (unaff_r4[0x30] != '\0') {
                  quickapp_context_free(iVar5,1);
                }
                if (unaff_r4[0x38] != '\0') {
                  quickapp_context_free(iVar5,1);
                }
                bVar17 = unaff_r4[0x280];
                if (bVar17 != 0) {
                  bVar17 = (byte)((uint)(*(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10) << 0x1d) >> 0x1f
                                 );
                }
                *(byte *)(piVar8 + 0x41) = bVar17;
                piVar8[0x3e] = (int)(piVar8 + 0x22);
                piVar8[0x3f] = (int)(piVar8 + 0x2a);
                piVar8[0x40] = unaff_r7 + 0x58;
                piVar8[0x3c] = (int)unaff_r5;
                piVar8[0x3d] = (int)unaff_r4;
                quickapp_context_free(iVar5,0);
                iVar6 = quickapp_context_free(iVar5,0);
                if (*(int *)(unaff_r4 + 0x210) != 0) {
                  iVar6 = on_resume(iVar5);
                }
                if (*(int *)(unaff_r4 + 0x214) != 0) {
                  iVar6 = on_resume(iVar5);
                }
                if (*(int *)(iRam200bdb24 + 0x10) << 0x11 < 0) {
                  if (*(int *)(unaff_r4 + 0xc0) != 0) {
                    iVar6 = quickapp_context_free(iVar5,1);
                  }
                  if (*(int *)(unaff_r4 + 0xc4) != 0) {
                    iVar6 = quickapp_context_free(iVar5,1);
                  }
                  if (*(int *)(unaff_r4 + 200) != 0) {
                    iVar6 = quickapp_context_free(iVar5,1);
                  }
                  if (*(int *)(unaff_r4 + 0xcc) != 0) {
                    iVar6 = quickapp_context_free(iVar5,1);
                  }
                  if (*(int *)(unaff_r4 + 0xd0) != 0) {
                    iVar6 = quickapp_context_free(iVar5,1);
                  }
                  if (*(int *)(unaff_r4 + 0xd4) != 0) {
                    iVar6 = quickapp_context_free(iVar5,1);
                  }
                }
                if (*(int *)(unaff_r4 + 0x28c) != 0) {
                  iVar6 = quickapp_context_free(iVar5,1);
                }
                if (*(int *)(unaff_r4 + 0xf0) != 0) {
                  iVar6 = quickapp_context_free(iVar5,1);
                }
                if (*(int *)(unaff_r4 + 0xf8) != 0) {
                  iVar6 = quickapp_context_free(iVar5,1);
                }
                if (unaff_r4[0xfc] != '\0') {
                  iVar6 = quickapp_context_free(iVar5,0);
                }
                if (unaff_r4[0x29c] != '\0') {
                  iVar6 = quickapp_context_free(iVar5);
                }
                if (*(int *)(unaff_r4 + 0x2a0) != 0) {
                  iVar6 = quickapp_context_free(iVar5,1);
                }
                if (*(int *)(unaff_r4 + 0x3c) != 0) {
                  iVar6 = quickapp_context_free(iVar5,1);
                }
                uVar4 = *(undefined4 *)(unaff_r4 + 0x2a8);
                uVar23 = *(undefined4 *)(unaff_r4 + 0x2ac);
                iVar7 = func_0x0c4865f8(uVar4,uVar23,0,0);
                if (iVar7 != 0) {
                  func_0x0c4860d8(uVar4,uVar23,0,0x408f4000);
                  func_0x0c486638();
                  iVar6 = quickapp_context_free(iVar5,1);
                }
                if (unaff_r4[0x274] != '\0') {
                  iVar6 = quickapp_context_free(iVar5,0);
                }
                if (*(int *)(unaff_r4 + 0x2b4) != 200) {
                  iVar6 = quickapp_context_free(iVar5,0);
                }
                if (unaff_r4[0x2b8] != '\0') {
                  iVar6 = quickapp_context_free(iVar5,0);
                }
                if (unaff_r4[0x2b9] != '\0') {
                  iVar6 = quickapp_context_free(iVar5,0);
                }
                if (*(int *)(unaff_r4 + 0x14) != 0) {
                  iVar6 = quickapp_context_free(iVar5,1);
                }
                if (*(int *)(unaff_r4 + 0x18) != 0) {
                  iVar6 = quickapp_context_free(iVar5,1);
                }
                iVar5 = 1000;
                if (*(int *)(unaff_r4 + 600) != 0) {
                  iVar5 = *(int *)(unaff_r4 + 600) * 1000;
                }
                piVar8[5] = iVar5;
                piVar8[4] = *(int *)(unaff_r4 + 0x250);
                piVar8[6] = iVar5;
                FUN_0c147288((int *)(unaff_r7 + 0x30));
                iVar5 = *(int *)(unaff_r7 + 0x34);
                iVar7 = *(int *)(unaff_r7 + 0x38);
                iVar19 = *(int *)(unaff_r7 + 0x3c);
                piVar8[8] = *(int *)(unaff_r7 + 0x30);
                piVar8[9] = iVar5;
                piVar8[10] = iVar7;
                piVar8[0xb] = iVar19;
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
              }
            }
          }
        }
      }
      else {
        iVar19 = unaff_r5[2];
        uVar4 = func_0x0c434888(iVar6);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
        iVar7 = func_0x0c06756c(iVar6);
        if (iVar7 != 0) {
          puVar14 = (undefined1 *)func_0x0c071170(*(int *)(unaff_r7 + 0x1c) + 1);
          if (puVar14 != (undefined1 *)0x0) {
            *puVar14 = 0;
            iVar6 = func_0x0c0669a4(iVar7,0x2c65f041);
            while (iVar6 != 0) {
              *(int *)(unaff_r7 + 0x10) = iVar6;
              iVar6 = func_0x0c0669a4(0,0x2c65f041);
              *(int *)(unaff_r7 + 0x14) = iVar6;
              if (iVar6 == 0) break;
              *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
              iVar6 = func_0x0c434888(puVar14);
              if (iVar6 == 0) {
                if (*(int *)(unaff_r7 + 0x10) != iVar7) {
                  iVar20 = *(int *)(unaff_r7 + 0x1c);
                  puVar15 = puVar14;
                  goto LAB_0c1489c0;
                }
                func_0x0c0669b4(puVar14,iVar7);
              }
              else {
                iVar20 = *(int *)(unaff_r7 + 0x1c) - iVar6;
                puVar15 = puVar14 + iVar6;
LAB_0c1489c0:
                FUN_0c13665c(puVar15,iVar20,0x2c77db45,0x2c65f041);
              }
              iVar6 = func_0x0c2fe248(puVar14,0x1e8);
              if (((iVar6 == -1) && (piVar22 = (int *)func_0x0c064120(), *piVar22 != 0xd)) &&
                 (piVar22 = (int *)func_0x0c064120(), *piVar22 != 0x11)) {
                piVar22 = (int *)func_0x0c064120();
                iVar6 = *piVar22;
                if (iVar6 == 0x1e) {
                  uVar4 = 0x2c65a220;
                }
                else if (iVar6 < 0x1f) {
                  if (iVar6 == 0xd) {
                    uVar4 = 0x2c65a1d3;
                  }
                  else if (iVar6 == 0x1c) {
                    uVar4 = 0x2c65a248;
                  }
                  else {
LAB_0c148a08:
                    uVar4 = 0x2c65a2cb;
                  }
                }
                else if (iVar6 == 0x24) {
                  uVar4 = 0x2c65a1fc;
                }
                else {
                  if (iVar6 != 0x7a) goto LAB_0c148a08;
                  uVar4 = 0x2c65a28e;
                }
                FUN_0c1386ec(iVar19,uVar4,puVar14);
                iVar6 = 0x17;
                goto LAB_0c148992;
              }
              iVar6 = *(int *)(unaff_r7 + 0x14);
            }
            iVar6 = 0;
LAB_0c148992:
            func_0x0c070790(puVar14);
            func_0x0c070790(iVar7);
            if (iVar6 != 0) goto LAB_0c147f8c;
            goto LAB_0c1488f6;
          }
          func_0x0c070790(iVar7);
        }
LAB_0c147ea2:
        iVar6 = 0x1b;
      }
    }
  }
  else {
    battery_aod_mode();
  }
LAB_0c147f8c:
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
  pcVar16 = *(char **)(unaff_r7 + 0x20);
  unaff_r4[0x2dc] = '\0';
  unaff_r4[0x2dd] = '\0';
  unaff_r4[0x2de] = '\0';
  unaff_r4[0x2df] = '\0';
  if ((*pcVar16 != '\0') && (iVar6 == 0)) {
    return 0;
  }
  **(undefined1 **)(unaff_r7 + 0x20) = 0;
  FUN_0c1432a0(unaff_r4);
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_0c14809a:
  if (**(char **)(unaff_r7 + 0x20) != '\0') {
    return 0;
  }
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
  if (*(int *)(unaff_r4 + 0x148) != 0) {
LAB_0c147dec:
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    goto LAB_0c147d9c;
  }
  iVar6 = 0;
  if (*(int *)(unaff_r4 + 0x150) != 0) {
LAB_0c147de8:
    *(int *)(unaff_r7 + 0x28) = iVar6;
    goto LAB_0c147d9c;
  }
  if (unaff_r4[0x1b5] != '\0') {
    iVar6 = *(int *)(unaff_r4 + 0x124);
    if (iVar6 == 0) goto LAB_0c147de8;
    if (unaff_r4[0x1b6] != '\0') goto LAB_0c147dec;
  }
  uVar4 = share_device_start_searching();
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  iVar6 = alarm_daily_light_sleep_handler(uVar4,0x40002d,unaff_r7 + 0x78);
  if (iVar6 != 0) {
    work_cb(uVar4);
    return iVar6;
  }
  if (**(char **)(unaff_r7 + 0x78) == '\b') {
LAB_0c147d92:
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
  }
  else {
    iVar6 = func_0x0c12c280(0x2c65a03c);
    if (iVar6 == 0) {
      iVar6 = func_0x0c12c280(0x2c65a04b);
      if (iVar6 == 0) {
        iVar6 = func_0x0c12c280(0x2c65a058);
        if (iVar6 == 0) goto LAB_0c147d92;
        iVar5 = func_0x0c06756c();
        *(int *)(unaff_r4 + 0x148) = iVar5;
        if (iVar5 == 0) goto LAB_0c147d2c;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
      }
      else {
        iVar5 = func_0x0c06756c();
        *(int *)(unaff_r4 + 0x150) = iVar5;
        if (iVar5 == 0) {
          func_0x0c1235e8(iVar6);
          work_cb(uVar4);
          FUN_0c1410e8(unaff_r5[2],0x2c6581f8);
          return 0x1b;
        }
        *(undefined4 *)(unaff_r7 + 0x28) = 1;
      }
    }
    else {
      iVar5 = func_0x0c06756c();
      *(int *)(unaff_r4 + 0x148) = iVar5;
      if (iVar5 == 0) {
LAB_0c147d2c:
        func_0x0c1235e8(iVar6);
        work_cb(uVar4);
        FUN_0c1409b0();
        return 0x1b;
      }
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
    }
    func_0x0c1235e8(iVar6);
  }
  work_cb(uVar4);
LAB_0c147d9c:
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)((int)unaff_r5 + 5);
  *(uint *)(unaff_r7 + 4) = (uint)*(byte *)((int)unaff_r5 + 6);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r4 + 0x2e0);
  **(undefined1 **)(unaff_r7 + 0x20) = 0;
  if (*(int *)(unaff_r4 + 0x48) == 0) goto LAB_0c147e12;
  if (unaff_r4[0x1b4] == '\0') {
    param_2 = 4;
    param_3 = unaff_r4 + 0x218;
    goto code_r0x0c147dfc;
  }
  if (*(int *)(unaff_r7 + 0x24) == 0) goto code_r0x0c147dbe;
  goto LAB_0c147e12;
code_r0x0c147dbe:
  uVar4 = func_0x0c06756c();
  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x2e0) = uVar4;
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x48));
  iVar6 = *(int *)(unaff_r7 + 0x24);
  unaff_r4[0x48] = '\0';
  unaff_r4[0x49] = '\0';
  unaff_r4[0x4a] = '\0';
  unaff_r4[0x4b] = '\0';
  if (iVar6 == 0) {
    FUN_0c1409b0();
    iVar6 = 0x1b;
    goto LAB_0c147de0;
  }
  param_3 = unaff_r4 + 0x218;
  param_2 = (uint)(byte)(unaff_r4[0x104] + 1);
  goto code_r0x0c147dfc;
}


