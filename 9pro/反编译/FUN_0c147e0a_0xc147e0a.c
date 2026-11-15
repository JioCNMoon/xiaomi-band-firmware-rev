//  @ 0xc147e0a  (thumb)

int FUN_0c147e0a(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char cVar15;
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
  
code_r0x0c147e0a:
  cVar15 = '\x04';
FUN_0c147dfc:
  iVar5 = FUN_0c142c30(unaff_r4,cVar15,unaff_r4 + 0x218);
  if (iVar5 == 0) {
LAB_0c147e12:
    if (*(int *)(unaff_r4 + 0x2d0) == 0) {
      *(undefined4 *)(unaff_r4 + 0x2d0) = *(undefined4 *)(unaff_r4 + 0x110);
      unaff_r4[0x2e8] = '\x01';
      unaff_r4[0x2e9] = '\0';
      unaff_r4[0x2ea] = '\0';
      unaff_r4[0x2eb] = '\0';
    }
    while (iVar5 = *(int *)(unaff_r4 + 0x2d0), *(int *)(unaff_r7 + 0x2c) = iVar5, iVar5 != 0) {
      iVar5 = *(int *)(unaff_r4 + 0x2d4);
      *(int *)(unaff_r7 + 0x40) = iVar5;
      if (*(int *)(*(int *)(unaff_r7 + 0x2c) + 4) == 0) {
        func_0x0c070790();
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(iVar5 + 8) = 0;
        func_0x0c070790(*(undefined4 *)(iVar5 + 0xc));
        puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
        puVar18[3] = 0;
        puVar18[4] = 0;
        uVar3 = *puVar18;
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
      else {
        if ((*(int *)(*(int *)(unaff_r7 + 0x2c) + 8) != 0) && (*(int *)(unaff_r4 + 0x2dc) == 0)) {
          *(int *)(unaff_r7 + 0x1c) = iVar5;
          iVar4 = func_0x0c06756c();
          iVar5 = *(int *)(unaff_r7 + 0x1c);
          *(int *)(unaff_r4 + 0x2dc) = iVar4;
          if (iVar4 != 0) goto LAB_0c147ea8;
LAB_0c147e9c:
          FUN_0c1409b0();
          goto LAB_0c147ea2;
        }
LAB_0c147ea8:
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (((unaff_r4[0x1b3] == '\0') && (iVar4 != 0)) && (iVar5 == 0)) {
          iVar5 = 0;
          if (*unaff_r5 != 0) {
            iVar5 = unaff_r5[2];
          }
          iVar5 = FUN_0c143c64(unaff_r7 + 0x40,iVar4,unaff_r4 + 0x2e8,iVar5);
          if (iVar5 != 0) goto LAB_0c147f8c;
          *(undefined4 *)(unaff_r4 + 0x2d4) = *(undefined4 *)(unaff_r7 + 0x40);
        }
        if (((*(int *)(unaff_r4 + 0x2ec) != 0) || (iVar4 != 0)) && (*(int *)(unaff_r4 + 0x2e4) == 0)
           ) {
          if (*(int *)(unaff_r7 + 0x40) == 0) {
            if (*(int *)(unaff_r4 + 0x2ec) == 0) {
              iVar5 = func_0x0c06756c(iVar4);
              *(int *)(unaff_r4 + 0x2e4) = iVar5;
              if (iVar5 == 0) goto LAB_0c147e9c;
            }
          }
          else {
            iVar5 = battery_screen_timeout(unaff_r4 + 0x2e4);
            if (iVar5 == 0x1b) goto LAB_0c147e9c;
            if (iVar5 != 0) goto LAB_0c147f8c;
          }
        }
        iVar5 = *(int *)(unaff_r4 + 0x2f0);
        *(int *)(unaff_r7 + 0x18) = iVar5;
        if (iVar5 == 0) {
          if (unaff_r4[0x1b3] == '\0') {
            iVar5 = *unaff_r5;
            if (iVar5 != 0) {
              iVar5 = unaff_r5[2];
            }
            iVar5 = FUN_0c143c64(unaff_r4 + 0x2d8,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                 unaff_r4 + 0x2f0,iVar5);
            if (iVar5 != 0) goto LAB_0c147f8c;
            uVar3 = *(undefined4 *)(unaff_r4 + 0x2f0);
          }
          else {
            uVar3 = 1;
          }
          *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
        }
        if (*(uint *)(unaff_r4 + 0x2ec) < *(uint *)(unaff_r4 + 0x2e8)) {
          func_0x0c4349c0(unaff_r7 + 0x58,0,0x20);
          iVar5 = func_0x0c06f4ac();
          *(int *)(unaff_r7 + 0x60) = iVar5 + 0x138;
          iVar5 = *(int *)(unaff_r4 + 0x194);
          if (iVar5 != 0) {
            *(undefined4 *)(unaff_r7 + 0x78) = 0;
            iVar5 = func_0x0c064ea8(iVar5,0x2c65c306);
            if ((iVar5 == 0) && (*(int *)(unaff_r4 + 400) == 0)) {
              FUN_0c1409b0();
              iVar5 = 0x1a;
              goto LAB_0c147f8c;
            }
            iVar4 = quickapp_install_file_recv_progress(unaff_r7 + 0x78,iVar5);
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
              if (iVar5 != 0) {
                func_0x0c06a1e0(iVar5);
              }
              goto LAB_0c147e9c;
            }
            iVar6 = read_cb(unaff_r4 + 0x1f8,iVar4);
            func_0x0c070790(iVar4);
            if (iVar5 != 0) {
              func_0x0c06a1e0(iVar5);
            }
            if (iVar6 != 0) goto LAB_0c147ea2;
          }
          if ((*(int *)(unaff_r4 + 400) != 0) &&
             (iVar5 = func_0x0c434c78(*(int *)(unaff_r4 + 400),0x2c62b0ac), iVar5 != 0)) {
            iVar5 = func_0x0c064ea8(*(undefined4 *)(unaff_r4 + 400),0x2c65c164);
            if (iVar5 == 0) {
              battery_aod_mode();
              func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
              unaff_r4[0x2dc] = '\0';
              unaff_r4[0x2dd] = '\0';
              unaff_r4[0x2de] = '\0';
              unaff_r4[0x2df] = '\0';
              FUN_0c142d50(*(undefined4 *)(unaff_r4 + 0x2d8));
              goto LAB_0c14809a;
            }
            uVar3 = *(undefined4 *)(unaff_r4 + 400);
            *(int *)(unaff_r7 + 0x60) = iVar5;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar3;
            *(undefined2 *)(unaff_r7 + 0x5e) = 0x101;
          }
          iVar4 = share_device_start_searching();
          if ((iVar4 == 0) || (piVar7 = (int *)func_0x0c07110c(0x150,1), piVar7 == (int *)0x0)) {
            work_cb(iVar4);
            if (*(char *)(unaff_r7 + 0x5f) != '\0') {
              func_0x0c06a1e0(*(undefined4 *)(unaff_r7 + 0x60));
            }
            goto LAB_0c147ea2;
          }
          piVar22 = piVar7;
          if (piRam200bdc28 != (int *)0x0) {
            *piRam200bdc2c = (int)piVar7;
            piVar7[1] = (int)piRam200bdc2c;
            piVar22 = piRam200bdc28;
          }
          piRam200bdc28 = piVar22;
          bVar24 = 0xfffffffe < uRam200bdb18;
          uRam200bdb18 = uRam200bdb18 + 1;
          iRam200bdb1c = iRam200bdb1c + (uint)bVar24;
          iRam200bdb14 = iRam200bdb14 + 1;
          iVar5 = *(int *)(unaff_r7 + 0x5c);
          iVar6 = *(int *)(unaff_r7 + 0x60);
          iVar19 = *(int *)(unaff_r7 + 100);
          piRam200bdc2c = piVar7;
          piVar7[0x32] = *(int *)(unaff_r7 + 0x58);
          piVar7[0x33] = iVar5;
          piVar7[0x34] = iVar6;
          piVar7[0x35] = iVar19;
          iVar5 = *(int *)(unaff_r7 + 0x6c);
          iVar6 = *(int *)(unaff_r7 + 0x70);
          iVar19 = *(int *)(unaff_r7 + 0x74);
          piVar7[0x36] = *(int *)(unaff_r7 + 0x68);
          piVar7[0x37] = iVar5;
          piVar7[0x38] = iVar6;
          piVar7[0x39] = iVar19;
          if (*(int *)(unaff_r4 + 0x2e4) != 0) {
            iVar5 = func_0x0c06756c();
            piVar7[0x51] = iVar5;
            if (iVar5 == 0) {
              work_cb(iVar4);
              goto LAB_0c147ea2;
            }
            iVar5 = FUN_0c142c30(unaff_r4,5,unaff_r4 + 0x218);
            if (iVar5 != 0) {
              func_0x0c070790(piVar7[0x51]);
              piVar7[0x51] = 0;
              work_cb(iVar4);
              iVar5 = 2;
              goto LAB_0c147f8c;
            }
          }
          **(undefined1 **)(unaff_r7 + 0x20) = 1;
          piVar7[2] = (int)unaff_r4;
          piVar7[3] = iVar4;
          piVar7[0xd] = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
          iVar5 = func_0x0c06f4ac();
          piVar7[0x2c] = iVar5 + 0x138;
          if ((*(int *)(unaff_r4 + 0x84) != 0) &&
             (iVar5 = func_0x0c434c78(*(int *)(unaff_r4 + 0x84),0x2c62b0ac), iVar5 != 0)) {
            if (piVar7[1] == 0) {
              uVar3 = 0x2c65c164;
            }
            else {
              uVar3 = 0x2c74bcb5;
            }
            iVar5 = func_0x0c064ea8(*(undefined4 *)(unaff_r4 + 0x84),uVar3);
            if (iVar5 == 0) {
              battery_aod_mode();
              goto LAB_0c148174;
            }
            iVar6 = *(int *)(unaff_r4 + 0x84);
            piVar7[0x2c] = iVar5;
            piVar7[0x2a] = iVar6;
            *(undefined2 *)((int)piVar7 + 0xae) = 0x101;
          }
          piVar7[0xe] = 0;
          *(undefined1 *)(piVar7 + 0xf) = 0;
          piVar7[0x10] = 0;
          iVar5 = func_0x0c06f4ac();
          piVar7[0x24] = iVar5 + 0x138;
          if (*(int *)(unaff_r4 + 0x2d8) == 0) {
            if (*(int *)(unaff_r4 + 0x2f4) != 0) {
              piVar7[0xc] = 0;
              iVar5 = 0;
              goto LAB_0c147f8c;
            }
            iVar5 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4));
            piVar7[0xc] = iVar5;
            if (iVar5 == 0) goto LAB_0c147ea2;
          }
          else {
            iVar5 = battery_screen_timeout(piVar7 + 0xc);
            if ((iVar5 != 0) || (piVar7[0xc] == 0)) goto LAB_0c147f8c;
          }
          if (*(int *)(unaff_r4 + 0x2dc) != 0) {
            iVar5 = func_0x0c06756c();
            piVar7[0xe] = iVar5;
            if (iVar5 == 0) goto LAB_0c147ea2;
          }
          if ((-1 < *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10) << 0x1d) &&
             ((piVar7[0xe] == 0 || (iVar5 = func_0x0c434c78(0x2c62b0ac), iVar5 == 0))))
          goto LAB_0c148296;
          iVar5 = piVar7[0xe];
          *(int *)(unaff_r7 + 0x14) = iVar5;
          if (iVar5 != 0) {
            iVar5 = *(int *)(unaff_r4 + 0x2d8);
            *(int *)(unaff_r7 + 0x1c) = iVar5;
            if (iVar5 == 0) goto LAB_0c1488c4;
            *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x14);
            uVar3 = 0;
            *(undefined4 *)(unaff_r7 + 0x48) = 0;
            *(undefined4 *)(unaff_r7 + 0x4c) = 0;
            piVar7[0xe] = 0;
            *(undefined4 *)(unaff_r7 + 0x50) = 0;
            *(undefined4 *)(unaff_r7 + 0x54) = 0x2800;
            pcVar16 = (char *)0x2c62996e;
            goto LAB_0c14874e;
          }
          iVar6 = piVar7[0xc];
          iVar5 = func_0x0c06683a(iVar6,0x2c65006e);
          if (iVar5 != 0) {
            iVar6 = iVar5 + 3;
          }
          uVar10 = func_0x0c066682(iVar6,0x5c);
          uVar11 = func_0x0c066682(iVar6,0x2f);
          if (uVar10 == 0) {
            uVar12 = uVar11;
            if (uVar11 != 0) goto LAB_0c1486ec;
            iVar5 = 0x2c62996e;
          }
          else {
            uVar12 = uVar10;
            if ((uVar11 != 0) && (uVar12 = uVar11, uVar11 < uVar10)) {
              uVar12 = uVar10;
            }
LAB_0c1486ec:
            iVar5 = uVar12 + 1;
          }
          pcVar16 = (char *)func_0x0c06756c(iVar5);
          piVar7[0xe] = (int)pcVar16;
          if (pcVar16 == (char *)0x0) goto LAB_0c147e9c;
          if ((*pcVar16 != '\0') || (unaff_r4[0x280] != '\0')) goto LAB_0c1488c4;
          FUN_0c1409b0();
          goto LAB_0c148174;
        }
        func_0x0c070790(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 8));
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(iVar5 + 8) = 0;
        func_0x0c070790(*(undefined4 *)(iVar5 + 0xc));
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(iVar5 + 0xc) = 0;
        *(undefined4 *)(iVar5 + 0x10) = 0;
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
    iVar5 = 0;
    goto LAB_0c147f8c;
  }
  iVar5 = 2;
  goto LAB_0c147de0;
LAB_0c14874e:
  do {
    pcVar21 = *(char **)(unaff_r7 + 0x44);
    cVar15 = *pcVar21;
    if (cVar15 == '\0') {
      iVar5 = on_create(unaff_r7 + 0x48,0x2c62996e);
      if (iVar5 == 0) {
        piVar7[0xe] = *(int *)(unaff_r7 + 0x48);
        iVar5 = 0;
        goto LAB_0c148862;
      }
      break;
    }
    *(char **)(unaff_r7 + 0x10) = pcVar21 + 1;
    if ((((cVar15 == '#') && ((byte)pcVar21[1] - 0x30 < 10)) &&
        (uVar10 = func_0x0c0657ec(*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0x44,10), uVar10 != 0)
        ) && (uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0xaf0),
             *(uint *)(unaff_r7 + 8) = uVar11, uVar10 < uVar11)) {
      iVar5 = 0;
      do {
        iVar6 = iVar5 * 0x1c;
        if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 4 + iVar6) == uVar10 - 1) {
          cVar15 = *(char *)(*(int *)(unaff_r7 + 0x1c) + iVar6);
          iVar6 = *(int *)(unaff_r7 + 0x1c) + iVar6;
          if (cVar15 == '\x02') {
            uVar3 = 1;
            *(undefined1 *)(unaff_r7 + 0x78) = *(undefined1 *)(iVar6 + 10);
            *(undefined1 *)(unaff_r7 + 0x79) = 0;
          }
          else {
            if (cVar15 != '\x03') {
              if (cVar15 != '\x01') {
                iVar5 = func_0x0c06f4ac();
                FUN_0c1386ec(iVar5 + 0x1ac,0x2c659463,cVar15);
                FUN_0c13bf3c(unaff_r7 + 0x48);
                iVar5 = 2;
                goto LAB_0c148862;
              }
              pcVar21 = pcVar16;
              if (*(int *)(iVar6 + 8) != 0) {
                pcVar21 = *(char **)(*(int *)(iVar6 + 8) + *(int *)(iVar6 + 0x10) * 4);
                uVar3 = func_0x0c434888(pcVar21);
              }
              goto LAB_0c1487e8;
            }
            FUN_0c13665c(unaff_r7 + 0x78,0x12,0x2c65948e,*(undefined4 *)(iVar6 + 0x10));
            uVar3 = func_0x0c434888(unaff_r7 + 0x78);
          }
          pcVar21 = (char *)(unaff_r7 + 0x78);
          goto LAB_0c1487e8;
        }
        iVar5 = iVar5 + 1;
      } while (*(int *)(unaff_r7 + 8) != iVar5);
    }
    uVar3 = 1;
    *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c1487e8:
    iVar5 = on_create(unaff_r7 + 0x48,pcVar21,uVar3);
    pcVar16 = pcVar21;
  } while (iVar5 == 0);
  iVar5 = 0x1b;
LAB_0c148862:
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar5 == 0) {
    if (*(char *)piVar7[0xe] == '\0') {
      battery_aod_mode();
LAB_0c148174:
      iVar5 = 0x17;
    }
    else {
LAB_0c1488c4:
      pcVar16 = *(char **)(unaff_r4 + 0x80);
      if ((pcVar16 != (char *)0x0) && (*pcVar16 != '\0')) {
        iVar5 = FUN_0c137094(0x2c70ab86,pcVar16,piVar7[0xe]);
        if (iVar5 == 0) goto LAB_0c148174;
        func_0x0c070790(piVar7[0xe]);
        piVar7[0xe] = iVar5;
      }
      iVar5 = piVar7[0xe];
      if (unaff_r4[0x1bb] == '\0') {
LAB_0c1488f6:
        if (unaff_r4[0x25] != '\0') {
          iVar5 = func_0x0c2ffc38(piVar7[0xe],unaff_r7 + 0x78);
          if (iVar5 == 0) {
            uVar3 = *(undefined4 *)(unaff_r7 + 0x90);
            uVar23 = *(undefined4 *)(unaff_r7 + 0x94);
          }
          else {
            uVar3 = 0;
            uVar23 = 0;
          }
          *(undefined4 *)(unaff_r4 + 0x40) = uVar3;
          *(undefined4 *)(unaff_r4 + 0x44) = uVar23;
        }
        if (*(int *)(unaff_r4 + 0x40) == 0 && *(int *)(unaff_r4 + 0x44) == 0) {
          piVar7[0x24] = 0;
        }
        else {
          iVar5 = func_0x0c064ea8(piVar7[0xe],0x2c74bcb5);
          if (iVar5 == 0) {
            FUN_0c1409b0();
            goto LAB_0c148174;
          }
          piVar7[0x24] = iVar5;
          *(undefined1 *)((int)piVar7 + 0x8f) = 1;
          iVar5 = *(int *)(unaff_r4 + 0x44);
          piVar7[0x28] = *(int *)(unaff_r4 + 0x40);
          piVar7[0x29] = iVar5;
        }
        piVar7[0x22] = piVar7[0xe];
        *(undefined1 *)((int)piVar7 + 0x8e) = 1;
LAB_0c148296:
        if ((piVar7[0x51] == 0) || (iVar5 = FUN_0c13d3a0(), iVar5 != 0)) {
          if (piVar7[0x51] != 0) {
            iVar5 = FUN_0c13d3a0();
            if (iVar5 != 0) {
              iVar5 = 0;
              uVar10 = 0;
              do {
                uVar11 = uVar10 & 0xff;
                uVar10 = uVar10 + 1;
                if ((int)((*(uint *)(unaff_r4 + 0x20) >> uVar11) << 0x1f) < 0) {
                  if (iVar5 == 1) {
                    iVar5 = 2;
                    break;
                  }
                  iVar5 = 1;
                }
              } while (uVar10 != 0x20);
              if ((unaff_r4[0x1c2] != '\0') || (iVar5 == 2)) {
                battery_aod_mode();
              }
              iVar5 = func_0x0c434c78(piVar7[0x51],0x2c62b00f);
              if ((iVar5 == 0) && (iVar5 = func_0x0c451b20(piVar7[0x10]), iVar5 < 0)) {
                *(int *)(unaff_r7 + 0x1c) = piVar7[0x10];
                puVar18 = (undefined4 *)func_0x0c064120();
                func_0x0c068494(*puVar18);
                battery_aod_mode();
              }
            }
            goto LAB_0c148356;
          }
        }
        else {
          iVar19 = piVar7[0xc];
          iVar5 = func_0x0c06683a(iVar19,0x2c65006e);
          iVar20 = piVar7[0x51];
          iVar6 = share_device_start_searching();
          *(int *)(unaff_r7 + 0x1c) = iVar6;
          if (iVar6 == 0) goto LAB_0c147ea2;
          iVar6 = iVar19;
          if (iVar5 != 0) {
            iVar6 = iVar5 + 3;
          }
          iVar6 = func_0x0c066682(iVar6,0x2f);
          iVar5 = iVar19;
          if (iVar6 == 0) {
LAB_0c1482e6:
            iVar8 = func_0x0c066682(iVar20,0x2f);
            iVar9 = iVar8;
            if (iVar8 == 0) {
              iVar9 = iVar20;
            }
            *(int *)(unaff_r7 + 0x14) = iVar8;
            iVar9 = func_0x0c066682(iVar9,0x5c);
            if (iVar9 == 0) {
              if (*(int *)(unaff_r7 + 0x14) != 0) {
                iVar20 = *(int *)(unaff_r7 + 0x14) + 1;
              }
            }
            else {
              iVar20 = iVar9 + 1;
            }
            iVar20 = func_0x0c451f24(iVar20,0);
            if (iVar20 != 0) {
              *(int *)(unaff_r7 + 0x14) = iVar20;
              if (iVar6 == 0) {
                uVar3 = 0x2c70ab86;
              }
              else {
                uVar3 = 0x2c77db45;
              }
              iVar5 = FUN_0c137094(uVar3,iVar19,iVar20);
              func_0x0c1235e8(*(undefined4 *)(unaff_r7 + 0x14));
              if (iVar5 != 0) {
                func_0x0c070790(iVar19);
              }
            }
          }
          else if (*(char *)(iVar6 + 1) == '\0') {
            iVar6 = iVar6 + 1;
            goto LAB_0c1482e6;
          }
          work_cb(*(undefined4 *)(unaff_r7 + 0x1c));
          if (iVar5 == 0) goto LAB_0c147ea2;
          piVar7[0xc] = iVar5;
LAB_0c148356:
          if ((piVar7[0x51] != 0) && (unaff_r4[0x25] != '\0')) {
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
        iVar5 = piVar7[0xc];
        if ((((piVar7[0x51] == 0) || (iVar6 = alarm_del_cb(iVar5,0x2c650017,7), iVar6 != 0)) ||
            (iVar5 = alarm_del_cb(iVar5,0x2c65001f,8), iVar5 != 0)) && (piVar7[0x24] != 0)) {
          uVar3 = func_0x0c064a56();
          iVar5 = func_0x0c06873c(uVar3,unaff_r7 + 0x78);
          if (iVar5 < 0) goto LAB_0c148b14;
          *(undefined1 *)((int)unaff_r5 + 6) = 1;
          *(undefined1 *)((int)unaff_r5 + 5) = 1;
          *(undefined1 *)(piVar7 + 0x11) = 1;
        }
        else {
LAB_0c148b14:
          uVar1 = (undefined1)*(undefined4 *)(unaff_r7 + 0xc);
          *(undefined1 *)((int)unaff_r5 + 5) = uVar1;
          *(undefined1 *)(piVar7 + 0x11) = uVar1;
          *(char *)((int)unaff_r5 + 6) = (char)*(undefined4 *)(unaff_r7 + 4);
        }
        if (*(int *)(unaff_r7 + 0x24) != 0) {
          iVar19 = piVar7[0xc];
          iVar6 = func_0x0c06683a(iVar19,0x2c65006e);
          iVar5 = iVar19;
          if (iVar6 != 0) {
            iVar5 = iVar6 + 3;
          }
          iVar5 = func_0x0c066682(iVar5,0x2f);
          if (iVar5 == 0) {
            iVar5 = FUN_0c137094(0x2c65b4e7,iVar19,*(undefined4 *)(unaff_r7 + 0x24));
          }
          else {
            func_0x0c0667a4(iVar5,0x3f);
            iVar5 = FUN_0c137094(0x2c74aa71,iVar19);
          }
          if (iVar5 == 0) goto LAB_0c147ea2;
          func_0x0c070790(piVar7[0xc]);
          piVar7[0xc] = iVar5;
        }
        if (unaff_r5[2] == 0) {
          iVar5 = func_0x0c06f4ac();
          unaff_r5[2] = iVar5 + 0x1ac;
        }
        if (piVar7[0xe] != 0) {
          func_0x0c434c78(piVar7[0xe],0x2c62b0ac);
        }
        uVar10 = piVar7[0xe];
        if (uVar10 != 0) {
          iVar5 = func_0x0c434c78(uVar10,0x2c62b0ac);
          uVar10 = (uint)(iVar5 == 0);
        }
        unaff_r4[0x1b8] = (char)uVar10;
        iVar5 = FUN_0c138714(iVar4,0x2774);
        if (iVar5 == 0) {
          iVar6 = piVar7[0xc];
          iVar5 = reminder_on_backpressed();
          if (iVar5 == 0) {
            uVar10 = 0;
          }
          else {
            if ((iVar6 == 0) || (iVar6 = FUN_0c13752c(iVar5,0,iVar6,0x208), iVar6 != 0)) {
LAB_0c148468:
              uVar10 = 0;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x78) = 0;
              iVar6 = oxygen_btn(iVar5,1,unaff_r7 + 0x78,4);
              uVar10 = 0;
              if (iVar6 == 0) {
                iVar6 = *(int *)(unaff_r7 + 0x78);
                if (iVar6 == 0) goto LAB_0c148468;
                for (piVar22 = (int *)0x2c65d900; *piVar22 != 0; piVar22 = piVar22 + 2) {
                  iVar19 = free_incoming_data(iVar6);
                  if (iVar19 != 0) {
                    uVar10 = piVar22[1];
                    goto LAB_0c148b6e;
                  }
                }
                uVar10 = 0;
LAB_0c148b6e:
                func_0x0c1235e8(iVar6);
              }
            }
            share_control_result_cb(iVar5);
          }
          if (unaff_r4[0x24c] == '\0') {
            quickapp_context_free(iVar4);
          }
          if (unaff_r4[0x24d] != '\0') {
            quickapp_context_free(iVar4,0);
          }
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          piVar7[0x3b] = (int)unaff_r4;
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,1);
          quickapp_context_free(iVar4,0);
          if (unaff_r4[0x104] != '\0') {
            quickapp_context_free(iVar4,0);
          }
          if (*(int *)(unaff_r4 + 0x298) != 0) {
            quickapp_context_free(iVar4,1);
          }
          iVar5 = quickapp_context_free(iVar4,1);
          if (*(int *)(unaff_r4 + 0xdc) != 0) {
            if (iVar5 != 0) {
              FUN_0c1409b0();
              iVar5 = 4;
              unaff_r4[0x2b1] = '\x01';
              goto LAB_0c147f8c;
            }
            func_0x0c4752ec(iVar4);
          }
          quickapp_context_free(iVar4,1);
          quickapp_context_free(iVar4,0);
          if (*(int *)(unaff_r4 + 0x238) != 0) {
            quickapp_context_free(iVar4,1);
          }
          if (((unaff_r4[0x1c2] != '\0') || (unaff_r4[0x1be] != '\0')) ||
             ((unaff_r4[0x1bf] != '\0' || ((unaff_r4[0x1c0] != '\0' || (unaff_r4[0x1c1] != '\0')))))
             ) {
            func_0x0c475238(iVar4);
          }
          quickapp_context_free(iVar4,1);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          quickapp_context_free(iVar4,0);
          func_0x0c4752ec(iVar4);
          if (*(int *)(unaff_r4 + 0x10c) != 0) {
            quickapp_context_free(iVar4,1);
          }
          quickapp_context_free(iVar4,0);
          if (*(int *)(unaff_r4 + 0xbc) != 0) {
            quickapp_context_free(iVar4,1);
          }
          quickapp_context_free(iVar4,1);
          quickapp_context_free(iVar4,1);
          if ((char)unaff_r5[0xb] == '\0') {
            piVar7[0x52] = 0x200bdb28;
            quickapp_context_free(iVar4);
          }
          func_0x0c4860d8(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,
                          0x408f4000);
          func_0x0c486638();
          iVar5 = quickapp_context_free(iVar4,0);
          if (unaff_r4[0x218] == '\x03') {
            func_0x0c12bf74(*(undefined4 *)(unaff_r4 + 0x208));
            unaff_r4[0x208] = '\0';
            unaff_r4[0x209] = '\0';
            unaff_r4[0x20a] = '\0';
            unaff_r4[0x20b] = '\0';
            iVar5 = FUN_0c142ffa(iVar4,*(undefined4 *)(unaff_r4 + 0x200),unaff_r4 + 0x208);
            if (iVar5 == 0) {
              iVar5 = FUN_0c138714(iVar4,0x281d,*(undefined4 *)(unaff_r4 + 0x208));
              *(undefined4 *)(unaff_r7 + 0x78) = 0;
              if (iVar5 == 0) {
                if (unaff_r5[8] == 0) goto LAB_0c148e5e;
                iVar5 = func_0x0c47533c(*(undefined4 *)(unaff_r5[0x10] + 0x200),unaff_r7 + 0x78);
                if (iVar5 == 0) {
                  iVar5 = FUN_0c1433c6(0x200bd7fc,0x2c65a68c,0x2c65a67b,
                                       *(undefined4 *)(unaff_r7 + 0x78));
                  goto LAB_0c148e56;
                }
              }
            }
          }
          else {
            if (unaff_r4[0x218] == '\x04') {
              quickapp_context_free(iVar4,1);
              iVar5 = quickapp_context_free(iVar4,0);
            }
LAB_0c148e56:
            if (iVar5 == 0) {
LAB_0c148e5e:
              if (*(int *)(unaff_r4 + 0x26c) != 0) {
                quickapp_context_free(iVar4,0);
              }
              if (*(int *)(unaff_r4 + 0x20) != 0) {
                func_0x0c475238(iVar4);
              }
              on_resume(iVar4);
              if ((uRam200bdb20 & 0x40001) != 0) {
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
              }
              if ((int)(uRam200bdb20 << 0x1f) < 0) {
                quickapp_context_free(iVar4,0);
                quickapp_context_free(iVar4,0);
                quickapp_context_free(iVar4,0);
                if (*(int *)(unaff_r4 + 0x1fc) != 0) {
                  on_resume(iVar4);
                  quickapp_context_free(iVar4,0);
                }
                quickapp_context_free(iVar4,0);
                if ((*(int *)(unaff_r4 + 0x1ac) != 0) || (*(int *)(iRam200bdb24 + 0x10) << 0xf < 0))
                {
                  func_0x0c4752ec(iVar4);
                }
                quickapp_context_free(iVar4,0);
                if (unaff_r4[0x1d] != '\0') {
                  quickapp_context_free(iVar4,1);
                }
                if (unaff_r4[0x1e] != '\0') {
                  quickapp_context_free(iVar4,0);
                }
                iVar5 = quickapp_context_free(iVar4,0);
                if (iVar5 != 0) {
                  FUN_0c1409b0();
                  return iVar5;
                }
              }
              quickapp_context_free(iVar4,1);
              quickapp_context_free(iVar4,0);
              quickapp_context_free(iVar4,0);
              quickapp_context_free(iVar4,0);
              quickapp_context_free(iVar4,0);
              quickapp_context_free(iVar4,0);
              quickapp_context_free(iVar4,1);
              quickapp_context_free(iVar4,1);
              if ((uVar10 & 0x30) != 0) {
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                if (unaff_r4[0x2b2] != '\0') {
                  quickapp_context_free(iVar4,0);
                }
              }
              if (*(int *)(unaff_r4 + 0x148) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0x14c) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0x150) != 0) {
                iVar5 = quickapp_context_free(iVar4,1);
                if (iVar5 == 4) {
                  battery_aod_mode();
                }
                else if (iVar5 != 0) goto LAB_0c147f8c;
              }
              if ((*(int *)(unaff_r4 + 0x154) != 0) || (*(int *)(unaff_r4 + 0x150) != 0)) {
                iVar5 = quickapp_context_free(iVar4,1);
                if (iVar5 == 4) {
                  if (*(int *)(unaff_r4 + 0x154) != 0) {
                    battery_aod_mode();
                  }
                }
                else if (iVar5 != 0) goto LAB_0c147f8c;
              }
              if (*(int *)(unaff_r4 + 0x158) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if ((*(int *)(unaff_r4 + 0x15c) != 0) || (*(int *)(unaff_r4 + 0x158) != 0)) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0x160) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0x1a0) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
                if (((*(int *)(unaff_r4 + 0x138) != 0) && (*(int *)(unaff_r4 + 0x140) == 0)) &&
                   (iVar5 = FUN_0c142db8(), iVar5 != 0)) {
                  uVar3 = func_0x0c06756c(0x2c65aa66);
                  *(undefined4 *)(unaff_r4 + 0x140) = uVar3;
                }
                if (((*(int *)(unaff_r4 + 0x168) != 0) && (*(int *)(unaff_r4 + 0x170) == 0)) &&
                   (iVar5 = FUN_0c142db8(), iVar5 != 0)) {
                  uVar3 = func_0x0c06756c(0x2c65aa66);
                  *(undefined4 *)(unaff_r4 + 0x170) = uVar3;
                }
                if (((*(int *)(unaff_r4 + 0x13c) != 0) && (*(int *)(unaff_r4 + 0x144) == 0)) &&
                   (iVar5 = FUN_0c142db8(), iVar5 != 0)) {
                  uVar3 = func_0x0c06756c(0x2c65aa66);
                  *(undefined4 *)(unaff_r4 + 0x144) = uVar3;
                }
                if (((*(int *)(unaff_r4 + 0x16c) != 0) && (*(int *)(unaff_r4 + 0x174) == 0)) &&
                   (iVar5 = FUN_0c142db8(), iVar5 != 0)) {
                  uVar3 = func_0x0c06756c(0x2c65aa66);
                  *(undefined4 *)(unaff_r4 + 0x174) = uVar3;
                }
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,1);
                if (unaff_r4[0x1b5] != '\0') {
                  quickapp_context_free(iVar4,0);
                }
                quickapp_context_free(iVar4,0);
                if (unaff_r4[0x1b6] != '\0') {
                  quickapp_context_free(iVar4,0);
                  quickapp_context_free(iVar4,0);
                }
                if (unaff_r4[0x1b7] != '\0') {
                  quickapp_context_free(iVar4,0);
                }
                quickapp_context_free(iVar4,0);
                if (unaff_r4[0x1b9] != '\0') {
                  quickapp_context_free(iVar4,0);
                }
                if (unaff_r4[0x1ba] != '\0') {
                  quickapp_context_free(iVar4,0);
                }
                if (unaff_r4[0x2a5] != '\0') {
                  quickapp_context_free(iVar4,0);
                }
                func_0x0c4752ec(iVar4);
                if (*(int *)(unaff_r4 + 0xdc) != 0) {
                  func_0x0c4752ec(iVar4);
                }
                if ((((unaff_r4[0x293] != '\0' || unaff_r4[0x292] != '\0') ||
                     unaff_r4[0x290] != '\0') || unaff_r4[0x294] != '\0') || unaff_r4[0x295] != '\0'
                   ) {
                  func_0x0c475238(iVar4);
                }
                if (unaff_r4[0x291] != '\0' || unaff_r4[0x296] != '\0') {
                  func_0x0c475238(iVar4);
                }
              }
              if (unaff_r4[0x2a6] != '\0') {
                quickapp_context_free(iVar4,0);
              }
              if (((uVar10 & 0x30) != 0) && (unaff_r4[0x1b5] == '\0')) {
                iVar6 = server_recv_cb(0x2c65abfd);
                if (iVar6 == 0) {
                  battery_aod_mode();
                }
                else {
                  iVar5 = quickapp_context_free(iVar4,1);
                  func_0x0c1235e8(iVar6);
                  if ((iVar5 != 0x30) && (iVar5 != 0)) goto LAB_0c147f8c;
                }
              }
              if ((unaff_r4[0x104] != '\0') || (*unaff_r4 != '\0')) {
                quickapp_context_free(iVar4,0);
              }
              quickapp_context_free(iVar4,0);
              on_resume(iVar4);
              on_resume(iVar4);
              on_resume(iVar4);
              if (*(int *)(unaff_r4 + 8) != 0) {
                *(undefined4 *)(unaff_r7 + 0x78) = 0;
                *(undefined4 *)(unaff_r7 + 0x7c) = 0;
                *(undefined4 *)(unaff_r7 + 0x80) = 0;
                *(undefined4 *)(unaff_r7 + 0x84) = 0x1000;
                for (puVar18 = *(undefined4 **)(unaff_r4 + 8); puVar18 != (undefined4 *)0x0;
                    puVar18 = (undefined4 *)puVar18[1]) {
                  if (*(undefined4 **)(unaff_r4 + 8) == puVar18) {
                    uVar3 = 0x2c64bb12;
                  }
                  else {
                    uVar3 = 0x2c65ac96;
                  }
                  iVar5 = reinstall_app(unaff_r7 + 0x78,uVar3,*puVar18);
                  if (iVar5 != 0) {
                    battery_aod_mode();
                    break;
                  }
                }
                quickapp_context_free(iVar4,1);
                FUN_0c13bf3c(unaff_r7 + 0x78);
              }
              for (iVar5 = *(int *)(unaff_r4 + 0x10); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0xc) != 0) {
                quickapp_context_free(iVar4,1);
              }
              quickapp_context_free(iVar4,0);
              func_0x0c4752ec(iVar4);
              quickapp_context_free(iVar4,0);
              quickapp_context_free(iVar4,1);
              uVar2 = uRam2c65cafc;
              uVar23 = uRam2c65caf8;
              uVar3 = uRam2c65caf4;
              bVar17 = unaff_r4[0x218];
              iVar5 = *(int *)(unaff_r4 + 0x19c);
              *(undefined4 *)(unaff_r7 + 0x78) = uRam2c65caf0;
              *(undefined4 *)(unaff_r7 + 0x7c) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x80) = uVar23;
              *(undefined4 *)(unaff_r7 + 0x84) = uVar2;
              uVar3 = uRam2c65cb04;
              *(undefined4 *)(unaff_r7 + 0x88) = uRam2c65cb00;
              *(undefined4 *)(unaff_r7 + 0x8c) = uVar3;
              if (iVar5 != 0) {
                uVar3 = *(undefined4 *)(unaff_r7 + (uint)bVar17 * 4 + 0x78);
                *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
                iVar6 = free_incoming_data(iVar5,uVar3);
                if (iVar6 == 0) {
                  iVar5 = free_incoming_data(iVar5,0x2c6a653e);
                  if (iVar5 != 0) {
                    battery_aod_mode(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65ada8);
                  }
                }
                else {
                  FUN_0c140588(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65ad6b,
                               *(undefined4 *)(unaff_r7 + 0x28));
                }
              }
              quickapp_context_free(iVar4,0);
              quickapp_context_free(iVar4,1);
              quickapp_context_free(iVar4,1);
              func_0x0c4349c0(piVar7 + 0x12,0,0x40);
              if (unaff_r4[0x24] != '\0') {
                iVar5 = *(int *)(unaff_r4 + 0x44);
                piVar7[0x1c] = *(int *)(unaff_r4 + 0x40);
                piVar7[0x1d] = iVar5;
              }
              iVar5 = func_0x0c12c280(0x2c65ae51);
              if (iVar5 != 0) {
                iVar6 = func_0x0c065a9c(iVar5,unaff_r7 + 0x78,10);
                if (((*(int *)(unaff_r7 + 0x78) != iVar5) &&
                    (iVar19 = func_0x0c434888(iVar5), *(int *)(unaff_r7 + 0x78) == iVar19 + iVar5))
                   && (iVar6 - 0x15U < 0x26fb)) {
                  piVar7[0x1a] = iVar6;
                }
                func_0x0c1235e8(iVar5);
              }
              if ((piVar7[0x1a] == 0) &&
                 (iVar5 = func_0x0c2fe1b4(0,0x10b,unaff_r7 + 0x78), iVar5 == 0)) {
                if (0x14 < *(ushort *)(unaff_r7 + 0x7a)) {
                  piVar7[0x1a] = (uint)*(ushort *)(unaff_r7 + 0x7a);
                }
              }
              if (piVar7[0x1a] == 0) {
                iVar5 = 0x4f;
LAB_0c149c1a:
                piVar7[0x1a] = iVar5;
              }
              else if (0x100 < piVar7[0x1a]) {
                iVar5 = 0x100;
                goto LAB_0c149c1a;
              }
              piVar7[0x1b] = *(int *)(*(int *)(unaff_r4 + 0x2c4) + 8);
              piVar7[0x1e] = 0x96;
              piVar7[0x20] = 1;
              if (((unaff_r5[7] == 1) && (*(char *)((int)unaff_r5 + 5) == '\0')) &&
                 ((char)unaff_r5[1] == '\0')) {
                *(undefined4 *)(unaff_r7 + 0x28) = 0;
                uVar3 = 0;
LAB_0c149c60:
                quickapp_context_free(iVar4,uVar3);
                quickapp_context_free(iVar4,*(undefined4 *)(unaff_r7 + 0x28));
              }
              else if ((piVar7[0x51] != 0) &&
                      (iVar5 = func_0x0c434c78(piVar7[0x51],0x2c62b00f), iVar5 == 0)) {
                *(undefined4 *)(unaff_r7 + 0x28) = 0;
                quickapp_context_free(iVar4,0);
                uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
                goto LAB_0c149c60;
              }
              if (*(int *)(unaff_r4 + 0xa8) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0xac) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0xb0) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0xb4) != 0) {
                quickapp_context_free(iVar4,1);
              }
              on_resume(iVar4);
              func_0x0c4860d8(*(undefined4 *)(unaff_r4 + 0x68),*(undefined4 *)(unaff_r4 + 0x6c),0,
                              0x408f4000);
              func_0x0c486638();
              quickapp_context_free(iVar4,0);
              if (*(int *)(unaff_r4 + 0x124) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0x128) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 300) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0x130) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (*(int *)(unaff_r4 + 0x134) != 0) {
                quickapp_context_free(iVar4,1);
              }
              if (unaff_r4[0x26] != '\0') {
                quickapp_context_free(iVar4);
              }
              if (unaff_r4[0x27] != '\0') {
                quickapp_context_free(iVar4);
              }
              if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
                quickapp_context_free(iVar4,0);
                quickapp_context_free(iVar4,0);
                quickapp_context_free(iVar4,0);
              }
              if ((*(int *)(unaff_r4 + 0x18c) == 0) ||
                 (iVar5 = quickapp_context_free(iVar4,1), iVar5 == 0)) {
                quickapp_context_free(iVar4,0);
                if (*(int *)(unaff_r4 + 0x78) != 0 || *(int *)(unaff_r4 + 0x7c) != 0) {
                  quickapp_context_free(iVar4,0);
                }
                quickapp_context_free(iVar4,0);
                if (((unaff_r4[0x231] != '\0') || (unaff_r4[0x230] != '\0')) ||
                   (unaff_r4[0x232] != '\0')) {
                  func_0x0c4752ec(iVar4);
                }
                if (unaff_r4[0x233] != '\0') {
                  func_0x0c4752ec(iVar4);
                }
                if (*(int *)(unaff_r4 + 0x23c) != 0) {
                  quickapp_context_free(iVar4,1);
                }
                if (*(int *)(unaff_r4 + 0x240) != 0) {
                  func_0x0c475238(iVar4);
                }
                if (*(int *)(unaff_r4 + 0x244) != 0) {
                  quickapp_context_free(iVar4,1);
                }
                if (*(int *)(unaff_r4 + 0x248) != 0) {
                  quickapp_context_free(iVar4,1);
                }
                quickapp_context_free(iVar4,1);
                quickapp_context_free(iVar4,0);
                quickapp_context_free(iVar4,0);
                quickapp_context_free(iVar4,0);
                if (*(int *)(unaff_r4 + 0x90) != 0) {
                  quickapp_context_free(iVar4,0);
                  quickapp_context_free(iVar4,1);
                }
                quickapp_context_free(iVar4,1);
                if (unaff_r4[0x276] != '\0') {
                  quickapp_context_free(iVar4);
                }
                if (unaff_r4[0x277] != '\0') {
                  quickapp_context_free(iVar4,0);
                  quickapp_context_free(iVar4,0);
                }
                if (unaff_r4[0x27b] == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x28) = 0;
                  quickapp_context_free(iVar4);
                  if (*(int *)(unaff_r4 + 0x27c) != 0) {
                    quickapp_context_free(iVar4,*(undefined4 *)(unaff_r7 + 0x28));
                    uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
                    goto LAB_0c14a13c;
                  }
                }
                else {
                  uVar3 = 0;
LAB_0c14a13c:
                  quickapp_context_free(iVar4,uVar3);
                }
                if (*(int *)(unaff_r4 + 0x270) != 0) {
                  quickapp_context_free(iVar4,0);
                }
                if (*(int *)(unaff_r4 + 0xe8) != 0) {
                  quickapp_context_free(iVar4,1);
                }
                if (*(int *)(unaff_r4 + 0xec) != 0) {
                  on_resume(iVar4);
                }
                quickapp_context_free(iVar4,0);
                if (unaff_r4[0x28] != '\0') {
                  quickapp_context_free(iVar4,0);
                }
                if (*(int *)(unaff_r4 + 0x1e4) != 0) {
                  quickapp_context_free(iVar4,0);
                }
                if (unaff_r4[0x30] != '\0') {
                  quickapp_context_free(iVar4,1);
                }
                if (unaff_r4[0x38] != '\0') {
                  quickapp_context_free(iVar4,1);
                }
                bVar17 = unaff_r4[0x280];
                if (bVar17 != 0) {
                  bVar17 = (byte)((uint)(*(int *)(*(int *)(unaff_r7 + 0x2c) + 0x10) << 0x1d) >> 0x1f
                                 );
                }
                *(byte *)(piVar7 + 0x41) = bVar17;
                piVar7[0x3e] = (int)(piVar7 + 0x22);
                piVar7[0x3f] = (int)(piVar7 + 0x2a);
                piVar7[0x40] = unaff_r7 + 0x58;
                piVar7[0x3c] = (int)unaff_r5;
                piVar7[0x3d] = (int)unaff_r4;
                quickapp_context_free(iVar4,0);
                iVar5 = quickapp_context_free(iVar4,0);
                if (*(int *)(unaff_r4 + 0x210) != 0) {
                  iVar5 = on_resume(iVar4);
                }
                if (*(int *)(unaff_r4 + 0x214) != 0) {
                  iVar5 = on_resume(iVar4);
                }
                if (*(int *)(iRam200bdb24 + 0x10) << 0x11 < 0) {
                  if (*(int *)(unaff_r4 + 0xc0) != 0) {
                    iVar5 = quickapp_context_free(iVar4,1);
                  }
                  if (*(int *)(unaff_r4 + 0xc4) != 0) {
                    iVar5 = quickapp_context_free(iVar4,1);
                  }
                  if (*(int *)(unaff_r4 + 200) != 0) {
                    iVar5 = quickapp_context_free(iVar4,1);
                  }
                  if (*(int *)(unaff_r4 + 0xcc) != 0) {
                    iVar5 = quickapp_context_free(iVar4,1);
                  }
                  if (*(int *)(unaff_r4 + 0xd0) != 0) {
                    iVar5 = quickapp_context_free(iVar4,1);
                  }
                  if (*(int *)(unaff_r4 + 0xd4) != 0) {
                    iVar5 = quickapp_context_free(iVar4,1);
                  }
                }
                if (*(int *)(unaff_r4 + 0x28c) != 0) {
                  iVar5 = quickapp_context_free(iVar4,1);
                }
                if (*(int *)(unaff_r4 + 0xf0) != 0) {
                  iVar5 = quickapp_context_free(iVar4,1);
                }
                if (*(int *)(unaff_r4 + 0xf8) != 0) {
                  iVar5 = quickapp_context_free(iVar4,1);
                }
                if (unaff_r4[0xfc] != '\0') {
                  iVar5 = quickapp_context_free(iVar4,0);
                }
                if (unaff_r4[0x29c] != '\0') {
                  iVar5 = quickapp_context_free(iVar4);
                }
                if (*(int *)(unaff_r4 + 0x2a0) != 0) {
                  iVar5 = quickapp_context_free(iVar4,1);
                }
                if (*(int *)(unaff_r4 + 0x3c) != 0) {
                  iVar5 = quickapp_context_free(iVar4,1);
                }
                uVar3 = *(undefined4 *)(unaff_r4 + 0x2a8);
                uVar23 = *(undefined4 *)(unaff_r4 + 0x2ac);
                iVar6 = func_0x0c4865f8(uVar3,uVar23,0,0);
                if (iVar6 != 0) {
                  func_0x0c4860d8(uVar3,uVar23,0,0x408f4000);
                  func_0x0c486638();
                  iVar5 = quickapp_context_free(iVar4,1);
                }
                if (unaff_r4[0x274] != '\0') {
                  iVar5 = quickapp_context_free(iVar4,0);
                }
                if (*(int *)(unaff_r4 + 0x2b4) != 200) {
                  iVar5 = quickapp_context_free(iVar4,0);
                }
                if (unaff_r4[0x2b8] != '\0') {
                  iVar5 = quickapp_context_free(iVar4,0);
                }
                if (unaff_r4[0x2b9] != '\0') {
                  iVar5 = quickapp_context_free(iVar4,0);
                }
                if (*(int *)(unaff_r4 + 0x14) != 0) {
                  iVar5 = quickapp_context_free(iVar4,1);
                }
                if (*(int *)(unaff_r4 + 0x18) != 0) {
                  iVar5 = quickapp_context_free(iVar4,1);
                }
                iVar4 = 1000;
                if (*(int *)(unaff_r4 + 600) != 0) {
                  iVar4 = *(int *)(unaff_r4 + 600) * 1000;
                }
                piVar7[5] = iVar4;
                piVar7[4] = *(int *)(unaff_r4 + 0x250);
                piVar7[6] = iVar4;
                FUN_0c147288((int *)(unaff_r7 + 0x30));
                iVar4 = *(int *)(unaff_r7 + 0x34);
                iVar6 = *(int *)(unaff_r7 + 0x38);
                iVar19 = *(int *)(unaff_r7 + 0x3c);
                piVar7[8] = *(int *)(unaff_r7 + 0x30);
                piVar7[9] = iVar4;
                piVar7[10] = iVar6;
                piVar7[0xb] = iVar19;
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
        uVar3 = func_0x0c434888(iVar5);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
        iVar6 = func_0x0c06756c(iVar5);
        if (iVar6 != 0) {
          puVar13 = (undefined1 *)func_0x0c071170(*(int *)(unaff_r7 + 0x1c) + 1);
          if (puVar13 != (undefined1 *)0x0) {
            *puVar13 = 0;
            iVar5 = func_0x0c0669a4(iVar6,0x2c65f041);
            while (iVar5 != 0) {
              *(int *)(unaff_r7 + 0x10) = iVar5;
              iVar5 = func_0x0c0669a4(0,0x2c65f041);
              *(int *)(unaff_r7 + 0x14) = iVar5;
              if (iVar5 == 0) break;
              *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
              iVar5 = func_0x0c434888(puVar13);
              if (iVar5 == 0) {
                if (*(int *)(unaff_r7 + 0x10) != iVar6) {
                  iVar20 = *(int *)(unaff_r7 + 0x1c);
                  puVar14 = puVar13;
                  goto LAB_0c1489c0;
                }
                func_0x0c0669b4(puVar13,iVar6);
              }
              else {
                iVar20 = *(int *)(unaff_r7 + 0x1c) - iVar5;
                puVar14 = puVar13 + iVar5;
LAB_0c1489c0:
                FUN_0c13665c(puVar14,iVar20,0x2c77db45,0x2c65f041);
              }
              iVar5 = func_0x0c2fe248(puVar13,0x1e8);
              if (((iVar5 == -1) && (piVar22 = (int *)func_0x0c064120(), *piVar22 != 0xd)) &&
                 (piVar22 = (int *)func_0x0c064120(), *piVar22 != 0x11)) {
                piVar22 = (int *)func_0x0c064120();
                iVar5 = *piVar22;
                if (iVar5 == 0x1e) {
                  uVar3 = 0x2c65a220;
                }
                else if (iVar5 < 0x1f) {
                  if (iVar5 == 0xd) {
                    uVar3 = 0x2c65a1d3;
                  }
                  else if (iVar5 == 0x1c) {
                    uVar3 = 0x2c65a248;
                  }
                  else {
LAB_0c148a08:
                    uVar3 = 0x2c65a2cb;
                  }
                }
                else if (iVar5 == 0x24) {
                  uVar3 = 0x2c65a1fc;
                }
                else {
                  if (iVar5 != 0x7a) goto LAB_0c148a08;
                  uVar3 = 0x2c65a28e;
                }
                FUN_0c1386ec(iVar19,uVar3,puVar13);
                iVar5 = 0x17;
                goto LAB_0c148992;
              }
              iVar5 = *(int *)(unaff_r7 + 0x14);
            }
            iVar5 = 0;
LAB_0c148992:
            func_0x0c070790(puVar13);
            func_0x0c070790(iVar6);
            if (iVar5 != 0) goto LAB_0c147f8c;
            goto LAB_0c1488f6;
          }
          func_0x0c070790(iVar6);
        }
LAB_0c147ea2:
        iVar5 = 0x1b;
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
  if ((*pcVar16 != '\0') && (iVar5 == 0)) {
    return 0;
  }
  **(undefined1 **)(unaff_r7 + 0x20) = 0;
  FUN_0c1432a0(unaff_r4);
  if (iVar5 != 0) {
    return iVar5;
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
  iVar5 = 0;
  if (*(int *)(unaff_r4 + 0x150) != 0) {
LAB_0c147de8:
    *(int *)(unaff_r7 + 0x28) = iVar5;
    goto LAB_0c147d9c;
  }
  if (unaff_r4[0x1b5] != '\0') {
    iVar5 = *(int *)(unaff_r4 + 0x124);
    if (iVar5 == 0) goto LAB_0c147de8;
    if (unaff_r4[0x1b6] != '\0') goto LAB_0c147dec;
  }
  uVar3 = share_device_start_searching();
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  iVar5 = alarm_daily_light_sleep_handler(uVar3,0x40002d,unaff_r7 + 0x78);
  if (iVar5 != 0) {
    work_cb(uVar3);
    return iVar5;
  }
  if (**(char **)(unaff_r7 + 0x78) == '\b') {
LAB_0c147d92:
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
  }
  else {
    iVar5 = func_0x0c12c280(0x2c65a03c);
    if (iVar5 == 0) {
      iVar5 = func_0x0c12c280(0x2c65a04b);
      if (iVar5 == 0) {
        iVar5 = func_0x0c12c280(0x2c65a058);
        if (iVar5 == 0) goto LAB_0c147d92;
        iVar4 = func_0x0c06756c();
        *(int *)(unaff_r4 + 0x148) = iVar4;
        if (iVar4 == 0) goto LAB_0c147d2c;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
      }
      else {
        iVar4 = func_0x0c06756c();
        *(int *)(unaff_r4 + 0x150) = iVar4;
        if (iVar4 == 0) {
          func_0x0c1235e8(iVar5);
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
        func_0x0c1235e8(iVar5);
        work_cb(uVar3);
        FUN_0c1409b0();
        return 0x1b;
      }
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
    }
    func_0x0c1235e8(iVar5);
  }
  work_cb(uVar3);
LAB_0c147d9c:
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)((int)unaff_r5 + 5);
  *(uint *)(unaff_r7 + 4) = (uint)*(byte *)((int)unaff_r5 + 6);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r4 + 0x2e0);
  **(undefined1 **)(unaff_r7 + 0x20) = 0;
  if (*(int *)(unaff_r4 + 0x48) == 0) goto LAB_0c147e12;
  if (unaff_r4[0x1b4] == '\0') goto code_r0x0c147e0a;
  if (*(int *)(unaff_r7 + 0x24) == 0) goto code_r0x0c147dbe;
  goto LAB_0c147e12;
code_r0x0c147dbe:
  uVar3 = func_0x0c06756c();
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x2e0) = uVar3;
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x48));
  iVar5 = *(int *)(unaff_r7 + 0x24);
  unaff_r4[0x48] = '\0';
  unaff_r4[0x49] = '\0';
  unaff_r4[0x4a] = '\0';
  unaff_r4[0x4b] = '\0';
  if (iVar5 == 0) {
    FUN_0c1409b0();
    iVar5 = 0x1b;
LAB_0c147de0:
    FUN_0c1432a0(unaff_r4);
    return iVar5;
  }
  cVar15 = unaff_r4[0x104] + '\x01';
  goto FUN_0c147dfc;
}


