//  @ 0xc1861d4  (thumb)

int FUN_0c1861d4(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int *unaff_r4;
  byte *unaff_r5;
  uint unaff_r6;
  int iVar12;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  byte *pbVar13;
  int unaff_r11;
  bool bVar14;
  ulonglong uVar15;
  
code_r0x0c1861d4:
  iVar2 = FUN_0c17d84c();
  if (iVar2 != 0) goto FUN_0c186070;
  unaff_r5[*unaff_r4] = 0xd;
  unaff_r5[*unaff_r4 + 1] = (byte)unaff_r11;
  pbVar7 = (byte *)*unaff_r4;
  uVar3 = unaff_r4[0xd] - 1;
  pbVar7[(int)(unaff_r5 + 2)] = (byte)uVar3;
  unaff_r5 = unaff_r5 + 3;
LAB_0c1861fc:
  uVar15 = CONCAT44(pbVar7,uVar3);
  if (unaff_r9 == 0) {
    unaff_r4[1] = (int)unaff_r5;
  }
  else {
    if (unaff_r9 != 1) {
      if (unaff_r9 != 0x7fffffff) {
        iVar2 = FUN_0c17d84c();
        if (iVar2 != 0) goto FUN_0c186070;
        unaff_r10 = unaff_r10 + 8;
        unaff_r5[*unaff_r4] = 0xf;
        *(int *)(unaff_r5 + *unaff_r4 + 1) = unaff_r9;
        unaff_r5[*unaff_r4 + 5] = (byte)unaff_r10;
        *(int *)(unaff_r5 + *unaff_r4 + 6) = unaff_r8 + 5;
        goto LAB_0c1869fa;
      }
      iVar2 = FUN_0c17d84c();
      if (iVar2 != 0) goto FUN_0c186070;
      unaff_r10 = unaff_r10 + 8;
      unaff_r5[*unaff_r4] = (byte)unaff_r10;
      *(uint *)(unaff_r5 + *unaff_r4 + 1) = unaff_r8 + 5 + unaff_r6;
      pbVar7 = unaff_r5;
      if (unaff_r6 == 0) goto LAB_0c186a1e;
      unaff_r5[*unaff_r4 + 5] = 0x19;
      goto LAB_0c186a1e;
    }
    uVar15 = FUN_0c17d84c();
    if ((int)uVar15 != 0) goto FUN_0c186070;
    unaff_r10 = unaff_r10 + 8;
    unaff_r5[*unaff_r4] = (byte)unaff_r10;
    *(int *)(unaff_r5 + *unaff_r4 + 1) = unaff_r8;
    uVar15 = uVar15 & 0xffffffff00000000;
  }
LAB_0c186344:
  do {
    unaff_r4[6] = *(int *)(unaff_r7 + 0x20);
LAB_0c186348:
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      unaff_r5 = (byte *)unaff_r4[1];
      iVar12 = (int)unaff_r5 - *(int *)(unaff_r7 + 0x14);
      iVar2 = on_destroy();
      if (iVar2 != 0) {
        return -1;
      }
      func_0x0c434b28(*(int *)(unaff_r7 + 0x10) + iVar12 + *unaff_r4,
                      *unaff_r4 + *(int *)(unaff_r7 + 0x10),
                      (int)unaff_r5 - *(int *)(unaff_r7 + 0x10));
      uVar15 = func_0x0c4349f0(*unaff_r4 + *(int *)(unaff_r7 + 0x10),unaff_r5 + *unaff_r4,iVar12);
    }
    uVar10 = (undefined4)(uVar15 >> 0x20);
    pbVar7 = (byte *)unaff_r4[6];
    if ((((byte *)unaff_r4[7] <= pbVar7) || (*pbVar7 == 0x7c)) || (*pbVar7 == 0x29)) {
      return 0;
    }
    iVar2 = unaff_r4[1];
    *(byte **)(unaff_r7 + 0x20) = pbVar7;
    *(int *)(unaff_r7 + 0x14) = iVar2;
    bVar1 = *pbVar7;
    if (0x5e < bVar1) {
      if (bVar1 == 0x7b) {
        if (unaff_r4[10] != 0) goto FUN_0c186070;
        if (pbVar7[1] - 0x30 < 10) {
          *(byte **)(unaff_r7 + 0x58) = pbVar7 + 1;
          FUN_0c17d92c(unaff_r7 + 0x58,1);
          pcVar11 = *(char **)(unaff_r7 + 0x58);
          if ((*pcVar11 == ',') &&
             (*(char **)(unaff_r7 + 0x58) = pcVar11 + 1, (byte)pcVar11[1] - 0x30 < 10)) {
            FUN_0c17d92c(unaff_r7 + 0x58,1);
          }
          bVar14 = **(char **)(unaff_r7 + 0x58) == '}';
          goto LAB_0c186006;
        }
      }
      else if (bVar1 == 0x7d) goto code_r0x0c186014;
      goto LAB_0c185fa0;
    }
    if (0x5a < bVar1) {
      switch(bVar1) {
      case 0x5c:
        uVar3 = (uint)pbVar7[1];
        if (uVar3 != 0x42) {
          if (uVar3 < 0x43) {
            if (uVar3 == 0x30) {
              *(byte **)(unaff_r7 + 0x20) = pbVar7 + 2;
              if (unaff_r4[10] == 0) {
                uVar3 = 0;
                if (pbVar7[2] - 0x30 < 8) {
                  *(byte **)(unaff_r7 + 0x20) = pbVar7 + 3;
                  uVar3 = pbVar7[2] - 0x30;
                  if (pbVar7[3] - 0x30 < 8) {
                    *(byte **)(unaff_r7 + 0x20) = pbVar7 + 4;
                    bVar1 = pbVar7[3];
code_r0x0c186462:
                    uVar3 = ((uint)bVar1 + uVar3 * 8) - 0x30;
                  }
                }
              }
              else {
                if (pbVar7[2] - 0x30 < 10) goto FUN_0c186070;
                uVar3 = 0;
              }
              goto LAB_0c18646a;
            }
            if (8 < uVar3 - 0x31) goto LAB_0c185fa0;
            unaff_r5 = pbVar7 + 1;
            *(byte **)(unaff_r7 + 0x20) = unaff_r5;
            iVar2 = FUN_0c17d92c(unaff_r7 + 0x20,0);
            if ((iVar2 < 0) ||
               ((unaff_r4[0xd] <= iVar2 && (iVar12 = FUN_0c17ffd2(), iVar12 <= iVar2)))) {
              if (unaff_r4[10] != 0) goto FUN_0c186070;
              *(byte **)(unaff_r7 + 0x20) = unaff_r5;
              pbVar13 = (byte *)(uint)pbVar7[1];
              if (pbVar13 < (byte *)0x38) {
                pbVar6 = pbVar13;
                if (pbVar13 < (byte *)0x34) {
                  pbVar6 = pbVar7 + 2;
                }
                if (pbVar13 < (byte *)0x34) {
                  *(byte **)(unaff_r7 + 0x20) = pbVar6;
                }
                pbVar6 = *(byte **)(unaff_r7 + 0x20);
                uVar3 = 0;
                if (pbVar13 < (byte *)0x34) {
                  uVar3 = (uint)pbVar7[1];
                }
                if (pbVar13 < (byte *)0x34) {
                  uVar3 = uVar3 - 0x30;
                }
                if (*pbVar6 - 0x30 < 8) {
                  *(byte **)(unaff_r7 + 0x20) = pbVar6 + 1;
                  uVar3 = ((uint)*pbVar6 + uVar3 * 8) - 0x30;
                  if (pbVar6[1] - 0x30 < 8) {
                    *(byte **)(unaff_r7 + 0x20) = pbVar6 + 2;
                    bVar1 = pbVar6[1];
                    goto code_r0x0c186462;
                  }
                }
              }
              else {
                *(byte **)(unaff_r7 + 0x20) = pbVar7 + 2;
                uVar3 = (uint)pbVar7[1];
              }
              goto LAB_0c18646a;
            }
code_r0x0c186412:
            unaff_r5 = (byte *)unaff_r4[1];
            unaff_r11 = unaff_r4[0xd];
            uVar15 = FUN_0c17d914();
            goto LAB_0c18617e;
          }
          if (uVar3 == 0x62) goto code_r0x0c186338;
          if (uVar3 != 0x6b) goto LAB_0c185fa0;
          *(byte **)(unaff_r7 + 0x44) = pbVar7;
          if (pbVar7[2] == 0x3c) {
            unaff_r5 = (byte *)(unaff_r4 + 0x17);
            *(byte **)(unaff_r7 + 0x44) = pbVar7 + 3;
            iVar2 = func_0x0c441d3c(unaff_r5,unaff_r7 + 0x44);
            if (iVar2 == 0) {
              iVar2 = watchface_manager_generate_preview_file_in_canvas();
              if ((-1 < iVar2) || (iVar2 = FUN_0c17ff1c(), -1 < iVar2)) {
                *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x44);
                goto code_r0x0c186412;
              }
              if (unaff_r4[10] == 0) {
                if (unaff_r4[0xf] < 0) {
                  FUN_0c17ffd2();
                }
                iVar2 = unaff_r4[0xf];
                goto joined_r0x0c18640a;
              }
            }
            else if (unaff_r4[10] == 0) {
              if (unaff_r4[0xf] < 0) {
                FUN_0c17ffd2();
              }
              iVar2 = unaff_r4[0xf];
              goto joined_r0x0c18640a;
            }
          }
          else if (unaff_r4[10] == 0) {
            if (unaff_r4[0xf] < 0) {
              FUN_0c17ffd2();
            }
            iVar2 = unaff_r4[0xf];
joined_r0x0c18640a:
            if (iVar2 == 0) goto LAB_0c185fa0;
          }
          goto FUN_0c186070;
        }
code_r0x0c186338:
        uVar15 = load_slot_position_from_file();
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 2;
        break;
      case 0x5d:
code_r0x0c186014:
        if (unaff_r4[10] != 0) goto FUN_0c186070;
        goto LAB_0c185fa0;
      case 0x5e:
        *(byte **)(unaff_r7 + 0x20) = pbVar7 + 1;
        goto LAB_0c186022;
      default:
        unaff_r5 = *(byte **)(unaff_r7 + 0x14);
        unaff_r11 = unaff_r4[0xd];
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          load_slot_position_from_file();
        }
        iVar2 = unaff_r4[0x10];
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(int *)(unaff_r7 + 0x3c) = iVar2;
        *(undefined **)(unaff_r7 + 0x40) = &UNK_0c1f0727;
        iVar2 = *(int *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x24) = iVar2 + 1;
        bVar14 = *(char *)(iVar2 + 1) == '^';
        if (bVar14) {
          iVar2 = iVar2 + 2;
        }
        if (bVar14) {
          *(int *)(unaff_r7 + 0x24) = iVar2;
        }
        while (**(char **)(unaff_r7 + 0x24) != ']') {
          uVar3 = cur_page();
          if ((int)uVar3 < 0) goto LAB_0c18662a;
          pcVar11 = *(char **)(unaff_r7 + 0x24);
          if ((*pcVar11 == '-') && (pcVar11[1] != ']')) {
            *(char **)(unaff_r7 + 0x28) = pcVar11 + 1;
            if (0x3fffffff < uVar3) {
              if (unaff_r4[10] == 0) goto LAB_0c1865c4;
              sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
              goto LAB_0c18657c;
            }
            uVar5 = cur_page();
            if ((int)uVar5 < 0) goto LAB_0c18662a;
            if (0x3fffffff < uVar5) {
              sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
              if (unaff_r4[10] == 0) goto LAB_0c1865c4;
              goto LAB_0c18657c;
            }
            *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x28);
            if (uVar5 < uVar3) goto LAB_0c18657c;
            *(uint *)(unaff_r7 + 0x58) = uVar3;
            *(uint *)(unaff_r7 + 0x5c) = uVar5 + 1;
LAB_0c1865f6:
            iVar2 = trial_timeout_cb(unaff_r7 + 0x30,unaff_r7 + 0x58,2);
          }
          else {
LAB_0c1865c4:
            if (uVar3 < 0x40000000) {
              *(uint *)(unaff_r7 + 0x58) = uVar3;
              *(uint *)(unaff_r7 + 0x5c) = uVar3 + 1;
              goto LAB_0c1865f6;
            }
            iVar2 = trial_timeout_cb(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x4c),
                                     *(undefined4 *)(unaff_r7 + 0x44));
            sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
          }
          if (iVar2 != 0) goto LAB_0c18657c;
        }
        if (unaff_r4[0xb] != 0) {
          *(undefined4 *)(unaff_r7 + 0x58) = 0;
          *(undefined4 *)(unaff_r7 + 0x5c) = 0;
          *(undefined4 *)(unaff_r7 + 0x60) = 0;
          *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined **)(unaff_r7 + 0x68) = &UNK_0c1f0727;
          *(undefined4 *)(unaff_r7 + 0x28) = 0x61;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0x7b;
          iVar2 = get_watchface_resource
                            (unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x38),
                             *(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x28);
          if (iVar2 == 0) {
            for (; iVar2 < *(int *)(unaff_r7 + 0x58); iVar2 = iVar2 + 1) {
              *(int *)(*(int *)(unaff_r7 + 0x60) + iVar2 * 4) =
                   *(int *)(*(int *)(unaff_r7 + 0x60) + iVar2 * 4) + -0x20;
            }
            iVar2 = trial_timeout_cb(unaff_r7 + 0x30);
          }
          sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x58);
          if (iVar2 == 0) goto LAB_0c186616;
LAB_0c18657c:
          FUN_0c17f318();
LAB_0c18662a:
          sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
          return -1;
        }
LAB_0c186616:
        if ((bVar14) && (iVar2 = app_widget_on_click_event(unaff_r7 + 0x30), iVar2 != 0))
        goto LAB_0c18657c;
        iVar2 = FUN_0c185e84();
        if (iVar2 != 0) goto LAB_0c18662a;
        uVar15 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x24) + 1;
        goto LAB_0c186058;
      }
      goto LAB_0c186344;
    }
    if (bVar1 < 0x2f) {
      if (bVar1 < 0x24) goto LAB_0c185fa0;
      uVar9 = 0xc185fd8;
      switch(bVar1) {
      case 0x24:
        goto code_r0x0c20602a;
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x29:
      case 0x2c:
      case 0x2d:
        *(char *)((int)unaff_r4 + 6) = (char)uVar15;
        func_0x0c1baf58(pbVar7);
        func_0x0c1f0074(pbVar7);
        func_0x0c1bafe2(pbVar7,9);
        func_0x0c1be9ee(pbVar7);
        func_0x0c1c2faa(pbVar7);
        func_0x0c1c309a(pbVar7);
        uVar10 = func_0x0c1c13a8();
        func_0x0c1c2f3a(pbVar7,uVar10);
        func_0x0c1bbaba(pbVar7,0x10);
        unaff_r5 = (byte *)func_0x0c1bf09c(pbVar7);
        func_0x0c1bbaba(unaff_r5,0x10);
        uVar10 = func_0x0c1c13ec();
        uVar15 = CONCAT44(uVar10,unaff_r5);
        break;
      case 0x28:
        goto code_r0x0c2060c2;
      case 0x2a:
      case 0x2b:
        break;
      case 0x2e:
        goto code_r0x0c206032;
      default:
        goto LAB_0c185fa0;
      }
      func_0x0c1c2f3a((int)uVar15,(int)(uVar15 >> 0x20));
      func_0x0c1c2faa(unaff_r5);
      func_0x0c1c2f4a(unaff_r5,0xff);
      func_0x0c1c309a(unaff_r5,0x14);
code_r0x0c20602a:
      uVar9 = 0xa0;
      uVar15 = CONCAT44(0x140,unaff_r5);
code_r0x0c206032:
      func_0x0c1baf58((int)uVar15,(int)(uVar15 >> 0x20),uVar9);
      func_0x0c1bafe2(unaff_r5,9);
      iVar2 = func_0x0c1c9880(unaff_r5);
      func_0x0c1baf58(iVar2,300,0x86);
      *(undefined2 *)(iVar2 + 0x50) = 2;
      uVar10 = func_0x0c1c13a8();
      *(undefined4 *)(iVar2 + 0x48) = uVar10;
      uVar10 = func_0x0c1c13ec();
      *(undefined4 *)(iVar2 + 0x4c) = uVar10;
      func_0x0c1cb5b4(iVar2,unaff_r7 + 8);
      func_0x0c1bafe2(iVar2,9);
      func_0x0c1bbaba(iVar2,0x10);
      unaff_r10 = func_0x0c3bb6f4(pbVar7,5);
      if (unaff_r10 != 0) {
        unaff_r5 = (byte *)func_0x0c1bf09c(unaff_r9);
        func_0x0c44f0f4();
        func_0x0c1baf58(unaff_r5,0xc3,0x140);
        func_0x0c1f0074(unaff_r5);
        uVar10 = 9;
code_r0x0c2060c2:
        func_0x0c1bafe2(unaff_r5,uVar10);
        func_0x0c1c2f4a(unaff_r5);
        func_0x0c1be9ee(unaff_r5);
        func_0x0c1c2faa(unaff_r5);
        func_0x0c1c309a(unaff_r5);
        func_0x0c1bbaba(unaff_r5,0x10);
        iVar2 = func_0x0c1deba0(unaff_r5);
        func_0x0c1bbaba(iVar2,0x10);
        func_0x0c1be9ee(iVar2);
        if (iVar2 != 0) {
          func_0x0c1e17d8(iVar2,unaff_r10);
          func_0x0c1dee00(iVar2,900);
        }
        func_0x0c1bafe2(iVar2,9,0);
        func_0x0c1f0074(iVar2,0);
        func_0x0c1c2faa(iVar2,0);
        func_0x0c1c309a(iVar2,0);
        func_0x0c1c2784(pbVar7);
        if (iRam200ca660 != 0) {
          func_0x0c3b478a();
          iRam200ca660 = 0;
        }
        iRam200ca660 = func_0x0c3bb6f4(unaff_r5,5);
        if (iRam200ca660 != 0) {
          iVar2 = func_0x0c1deba0(unaff_r9);
          func_0x0c1bbaba(iVar2,0x10);
          func_0x0c1be9ee(iVar2,0);
          if (iVar2 != 0) {
            func_0x0c1e17d8(iVar2,iRam200ca660);
          }
          func_0x0c1bafe2(iVar2,9,0);
          func_0x0c1bba44(iVar2,2);
          func_0x0c1c2784(unaff_r5);
          func_0x0c3b478a(unaff_r10);
          uVar10 = func_0x0c1debbc(unaff_r9);
          uVar9 = func_0x0c1c13ec();
          func_0x0c1c303a(uVar10,uVar9,0);
          func_0x0c2eee14(uVar10,0x200c9c9c,0xff,0);
          func_0x0c1c304a(uVar10,0xff,0);
          func_0x0c1bafe2(uVar10,9,0);
          func_0x0c1e44d8(uVar10,0);
          func_0x0c1b913a(uVar10,0x140);
          func_0x0c1c308a(uVar10,2,0);
          uVar9 = func_0x0c0645e0(0x2c68f15d);
          func_0x0c1e3e08(uVar10,uVar9);
          func_0x0c1bba44(uVar10,2);
          func_0x0c1c1158(uVar10,&UNK_0c27f219,7,0);
          func_0x0c1bafe2(uVar10,2,0,0x19f);
          func_0x0c1c1158(iVar2,&UNK_0c27bd59,7,0);
          uVar10 = 4;
          uRam200c9a7c = 1;
          uVar9 = 0x2c693cf3;
          goto code_r0x0c205efc;
        }
      }
      uVar9 = 0x2c69039b;
      uVar10 = 3;
code_r0x0c205efc:
      iVar2 = func_0x0c06b0e8(uVar10,uVar9,0x2c68a8b2,0x2c694da6);
      return iVar2;
    }
    bVar14 = bVar1 == 0x3f;
LAB_0c186006:
    if (bVar14) goto FUN_0c186070;
LAB_0c185fa0:
    uVar3 = cur_page();
    if ((int)uVar3 < 0) {
      return -1;
    }
LAB_0c18646a:
    unaff_r5 = (byte *)unaff_r4[1];
    unaff_r11 = unaff_r4[0xd];
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      load_slot_position_from_file();
    }
    if ((int)uVar3 < 0x40000000) {
      if (unaff_r4[0xb] != 0) {
        uVar3 = FUN_0c17d88c(uVar3,unaff_r4[10]);
      }
      if ((int)uVar3 < 0x10000) {
        load_slot_position_from_file();
        uVar15 = func_0x0c14abd6();
      }
      else {
        uVar15 = FUN_0c17fa78();
      }
    }
    else {
      iVar2 = FUN_0c185e84();
      uVar15 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
      if (iVar2 != 0) {
        return -1;
      }
    }
LAB_0c186058:
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      uVar15 = load_slot_position_from_file();
    }
LAB_0c18617e:
    uVar3 = (uint)uVar15;
    pbVar7 = *(byte **)(unaff_r7 + 0x20);
    if ((int)unaff_r5 < 0) goto LAB_0c186344;
    bVar1 = *pbVar7;
    if (bVar1 != 0x3f) {
      if (bVar1 < 0x40) {
        if (bVar1 == 0x2a) {
          unaff_r9 = 0x7fffffff;
          *(byte **)(unaff_r7 + 0x20) = pbVar7 + 1;
          goto LAB_0c186712;
        }
        if (bVar1 == 0x2b) {
          unaff_r9 = 0x7fffffff;
          uVar10 = 1;
          *(byte **)(unaff_r7 + 0x20) = pbVar7 + 1;
          goto LAB_0c1861a8;
        }
        goto LAB_0c186344;
      }
      if (bVar1 != 0x7b) goto LAB_0c186344;
      if (pbVar7[1] - 0x30 < 10) {
        *(byte **)(unaff_r7 + 0x20) = pbVar7 + 1;
        uVar15 = FUN_0c17d92c(unaff_r7 + 0x20,1);
        pcVar11 = *(char **)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x18) = (int)uVar15;
        if (*pcVar11 == ',') {
          *(char **)(unaff_r7 + 0x20) = pcVar11 + 1;
          if ((byte)pcVar11[1] - 0x30 < 10) {
            uVar15 = FUN_0c17d92c(unaff_r7 + 0x20,1);
            unaff_r9 = (int)uVar15;
            if (unaff_r9 < *(int *)(unaff_r7 + 0x18)) goto FUN_0c186070;
          }
          else {
            unaff_r9 = 0x7fffffff;
          }
        }
        else {
          unaff_r9 = *(int *)(unaff_r7 + 0x18);
        }
        if ((**(char **)(unaff_r7 + 0x20) == '}') || (unaff_r4[10] != 0)) {
          uVar3 = FUN_0c17f344();
          if (uVar3 != 0) {
            return -1;
          }
          goto LAB_0c1861aa;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar7;
        goto LAB_0c186344;
      }
      if (unaff_r4[10] == 0) goto LAB_0c186344;
FUN_0c186070:
      uVar15 = FUN_0c17f318();
      if ((int)uVar15 != 0) {
        return (int)uVar15;
      }
      goto LAB_0c186348;
    }
    unaff_r9 = 1;
    *(byte **)(unaff_r7 + 0x20) = pbVar7 + 1;
LAB_0c186712:
    uVar10 = 0;
LAB_0c1861a8:
    *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
LAB_0c1861aa:
    if (**(char **)(unaff_r7 + 0x20) != '?') {
      if (unaff_r9 < 1) {
        if (unaff_r4[3] == 0) {
LAB_0c186852:
          iVar4 = unaff_r7 + 0x58;
          pbVar13 = unaff_r5 + *unaff_r4;
          *(int *)(unaff_r7 + 8) = unaff_r4[1] - (int)unaff_r5;
          uVar3 = func_0x0c4349c0(iVar4,0,0xff);
          bVar14 = false;
          iVar2 = -2;
          for (iVar12 = 0; pbVar7 = *(byte **)(unaff_r7 + 8), iVar12 < (int)pbVar7;
              iVar12 = iVar12 + uVar5) {
            uVar5 = (uint)*(byte *)(pbVar13[iVar12] + 0x2c663aa0);
            uVar3 = uVar5;
            switch((uint)pbVar13[iVar12]) {
            case 1:
            case 2:
            case 3:
            case 4:
              goto code_r0x0c1868de;
            case 5:
            case 6:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x19:
            case 0x1b:
              break;
            default:
              if (iVar2 == -2) {
                iVar2 = 0;
              }
              break;
            case 0xb:
            case 0xc:
              uVar3 = (uint)(pbVar13 + iVar12)[1];
              *(byte *)(uVar3 + iVar4) = *(byte *)(uVar3 + iVar4) | 1;
              break;
            case 0xd:
              uVar8 = (uint)(pbVar13 + iVar12)[1];
              *(uint *)(unaff_r7 + 4) = (uint)(pbVar13 + iVar12)[2];
              pbVar7 = (byte *)(uVar8 + iVar4);
              while( true ) {
                *(byte **)(unaff_r7 + 0xc) = pbVar7;
                uVar3 = *(uint *)(unaff_r7 + 4);
                if (*(uint *)(unaff_r7 + 4) <= uVar8) break;
                pbVar6 = *(byte **)(unaff_r7 + 0xc);
                uVar8 = uVar8 + 1;
                pbVar7 = pbVar6 + 1;
                *pbVar6 = *pbVar6 | 1;
              }
              break;
            case 0x13:
            case 0x14:
              uVar3 = (uint)(pbVar13 + iVar12)[1];
              bVar14 = true;
              *(byte *)(uVar3 + iVar4) = *(byte *)(uVar3 + iVar4) | 2;
              break;
            case 0x15:
              uVar5 = uVar5 + (uint)*(ushort *)(pbVar13 + iVar12 + 1) * 4;
              goto code_r0x0c1868de;
            case 0x16:
              uVar5 = uVar5 + (uint)*(ushort *)(pbVar13 + iVar12 + 1) * 8;
code_r0x0c1868de:
              uVar3 = iVar2 + 2;
              if (uVar3 == 0) {
                iVar2 = 1;
              }
            }
          }
          if (bVar14) {
            iVar12 = 0;
            pbVar13 = (byte *)(unaff_r7 + 0x58);
            do {
              pbVar7 = pbVar13 + 1;
              uVar3 = (uint)*pbVar13;
              if (uVar3 == 3) {
                iVar2 = -1;
                goto LAB_0c186896;
              }
              iVar12 = iVar12 + 1;
              pbVar13 = pbVar7;
            } while (iVar12 != 0xff);
          }
          if (iVar2 == -2) {
            iVar2 = 0;
          }
LAB_0c186896:
          unaff_r10 = 1;
          unaff_r6 = (uint)(iVar2 == 0);
          goto LAB_0c1861be;
        }
      }
      else if (unaff_r4[3] == 0) {
        iVar4 = *unaff_r4;
        unaff_r10 = unaff_r4[1] - (int)unaff_r5;
        iVar12 = 0;
        for (iVar2 = 0; iVar2 < unaff_r10; iVar2 = iVar2 + uVar3) {
          uVar3 = (uint)*(byte *)(unaff_r5[iVar2 + iVar4] + 0x2c663aa0);
          switch((uint)unaff_r5[iVar2 + iVar4]) {
          case 1:
          case 2:
          case 3:
          case 4:
            break;
          case 5:
          case 6:
          case 0x11:
          case 0x12:
            goto code_r0x0c18682c;
          default:
            goto LAB_0c186852;
          case 0x15:
            uVar3 = uVar3 + (uint)*(ushort *)(unaff_r5 + iVar2 + iVar4 + 1) * 4;
            break;
          case 0x16:
            uVar3 = uVar3 + (uint)*(ushort *)(unaff_r5 + iVar2 + iVar4 + 1) * 8;
          }
          iVar12 = iVar12 + 1;
code_r0x0c18682c:
        }
        if (iVar12 < 1) goto LAB_0c186852;
        load_slot_position_from_file();
        iVar2 = FUN_0c17d84c();
        if (iVar2 == 0) {
          uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
          unaff_r5[*unaff_r4] = 0x1c;
          iVar2 = *unaff_r4;
          *(int *)(unaff_r5 + iVar2 + 1) = (unaff_r4[1] + -0x11) - (int)unaff_r5;
          *(undefined4 *)(unaff_r5 + *unaff_r4 + 5) = uVar10;
          *(int *)(unaff_r5 + *unaff_r4 + 9) = unaff_r9;
          *(int *)(unaff_r5 + *unaff_r4 + 0xd) = iVar12;
          uVar15 = ZEXT48(unaff_r5 + iVar2) << 0x20;
          goto LAB_0c186344;
        }
      }
      goto FUN_0c186070;
    }
    unaff_r10 = 0;
    unaff_r6 = 0;
    *(char **)(unaff_r7 + 0x20) = *(char **)(unaff_r7 + 0x20) + 1;
    pbVar7 = (byte *)0x3f;
LAB_0c1861be:
    uVar15 = CONCAT44(pbVar7,uVar3);
    unaff_r8 = unaff_r4[1] - (int)unaff_r5;
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (unaff_r4[0xd] == unaff_r11) goto LAB_0c1861fc;
      goto code_r0x0c1861d4;
    }
    if (*(int *)(unaff_r7 + 0x18) == 1) {
      pbVar7 = unaff_r5;
      if (unaff_r9 != 0x7fffffff) {
LAB_0c186a90:
        unaff_r5 = pbVar7;
        if (*(int *)(unaff_r7 + 0x18) < unaff_r9) {
          FUN_0c17fa78();
          FUN_0c17fa78();
          func_0x0c475026();
LAB_0c1869fa:
          func_0x0c48342c();
LAB_0c186022:
          uVar15 = load_slot_position_from_file();
        }
        goto LAB_0c186344;
      }
      if (unaff_r6 == 0) goto LAB_0c186a1e;
    }
    else {
      iVar2 = FUN_0c17d84c();
      if (iVar2 != 0) goto FUN_0c186070;
      uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
      unaff_r5[*unaff_r4] = 0xf;
      pbVar7 = unaff_r5 + 5;
      *(undefined4 *)(unaff_r5 + *unaff_r4 + 1) = uVar10;
      func_0x0c48342c();
      uVar15 = load_slot_position_from_file();
      if (unaff_r9 != 0x7fffffff) goto LAB_0c186a90;
    }
    FUN_0c17fa78();
    if (unaff_r6 != 0) {
      load_slot_position_from_file();
    }
    func_0x0c475026();
LAB_0c186a1e:
    uVar15 = func_0x0c48342c();
    unaff_r5 = pbVar7;
  } while( true );
}


