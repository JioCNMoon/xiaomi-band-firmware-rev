//  @ 0xc1866f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1866f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int *unaff_r4;
  byte *unaff_r5;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar14;
  ulonglong uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
code_r0x0c1866f0:
  if (param_4 != 0x7b) goto LAB_0c186344;
  if (unaff_r6[1] - 0x30 < 10) {
    *(byte **)(unaff_r7 + 0x20) = unaff_r6 + 1;
    uVar15 = FUN_0c17d92c(unaff_r7 + 0x20,1);
    pcVar10 = *(char **)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x18) = (int)uVar15;
    if (*pcVar10 == ',') {
      *(char **)(unaff_r7 + 0x20) = pcVar10 + 1;
      if ((byte)pcVar10[1] - 0x30 < 10) {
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
    if ((**(char **)(unaff_r7 + 0x20) != '}') && (unaff_r4[10] == 0)) {
      *(byte **)(unaff_r7 + 0x20) = unaff_r6;
      goto LAB_0c186344;
    }
    uVar2 = FUN_0c17f344();
    if (uVar2 == 0) goto LAB_0c1861aa;
LAB_0c1860e6:
    iVar3 = -1;
  }
  else {
    if (unaff_r4[10] == 0) goto LAB_0c186344;
FUN_0c186070:
    uVar15 = FUN_0c17f318();
    iVar3 = (int)uVar15;
    if (iVar3 == 0) {
LAB_0c186348:
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
        unaff_r5 = (byte *)unaff_r4[1];
        iVar13 = (int)unaff_r5 - *(int *)(unaff_r7 + 0x14);
        iVar3 = on_destroy();
        if (iVar3 != 0) goto LAB_0c1860e6;
        func_0x0c434b28(*(int *)(unaff_r7 + 0x10) + iVar13 + *unaff_r4,
                        *unaff_r4 + *(int *)(unaff_r7 + 0x10),
                        (int)unaff_r5 - *(int *)(unaff_r7 + 0x10));
        uVar15 = func_0x0c4349f0(*unaff_r4 + *(int *)(unaff_r7 + 0x10),unaff_r5 + *unaff_r4,iVar13);
      }
      uVar9 = (undefined4)(uVar15 >> 0x20);
      pbVar11 = (byte *)unaff_r4[6];
      if ((((byte *)unaff_r4[7] <= pbVar11) || (*pbVar11 == 0x7c)) || (*pbVar11 == 0x29)) {
        return 0;
      }
      iVar3 = unaff_r4[1];
      *(byte **)(unaff_r7 + 0x20) = pbVar11;
      *(int *)(unaff_r7 + 0x14) = iVar3;
      bVar1 = *pbVar11;
      if (bVar1 < 0x5f) {
        if (bVar1 < 0x5b) {
          if (bVar1 < 0x2f) {
            if (bVar1 < 0x24) goto LAB_0c185fa0;
            uVar8 = 0xc185fd8;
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
              func_0x0c1baf58(pbVar11);
              func_0x0c1f0074(pbVar11);
              func_0x0c1bafe2(pbVar11,9);
              func_0x0c1be9ee(pbVar11);
              func_0x0c1c2faa(pbVar11);
              func_0x0c1c309a(pbVar11);
              uVar9 = func_0x0c1c13a8();
              func_0x0c1c2f3a(pbVar11,uVar9);
              func_0x0c1bbaba(pbVar11,0x10);
              unaff_r5 = (byte *)func_0x0c1bf09c(pbVar11);
              func_0x0c1bbaba(unaff_r5,0x10);
              uVar9 = func_0x0c1c13ec();
              uVar15 = CONCAT44(uVar9,unaff_r5);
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
            uVar8 = 0xa0;
            uVar15 = CONCAT44(0x140,unaff_r5);
code_r0x0c206032:
            func_0x0c1baf58((int)uVar15,(int)(uVar15 >> 0x20),uVar8);
            func_0x0c1bafe2(unaff_r5,9);
            iVar3 = func_0x0c1c9880(unaff_r5);
            func_0x0c1baf58(iVar3,300,0x86);
            *(undefined2 *)(iVar3 + 0x50) = 2;
            uVar9 = func_0x0c1c13a8();
            *(undefined4 *)(iVar3 + 0x48) = uVar9;
            uVar9 = func_0x0c1c13ec();
            *(undefined4 *)(iVar3 + 0x4c) = uVar9;
            func_0x0c1cb5b4(iVar3,unaff_r7 + 8);
            func_0x0c1bafe2(iVar3,9);
            func_0x0c1bbaba(iVar3,0x10);
            unaff_r10 = func_0x0c3bb6f4(pbVar11,5);
            if (unaff_r10 != 0) {
              unaff_r5 = (byte *)func_0x0c1bf09c(unaff_r9);
              func_0x0c44f0f4();
              func_0x0c1baf58(unaff_r5,0xc3,0x140);
              func_0x0c1f0074(unaff_r5);
              uVar9 = 9;
code_r0x0c2060c2:
              func_0x0c1bafe2(unaff_r5,uVar9);
              func_0x0c1c2f4a(unaff_r5);
              func_0x0c1be9ee(unaff_r5);
              func_0x0c1c2faa(unaff_r5);
              func_0x0c1c309a(unaff_r5);
              func_0x0c1bbaba(unaff_r5,0x10);
              iVar3 = func_0x0c1deba0(unaff_r5);
              func_0x0c1bbaba(iVar3,0x10);
              func_0x0c1be9ee(iVar3);
              if (iVar3 != 0) {
                func_0x0c1e17d8(iVar3,unaff_r10);
                func_0x0c1dee00(iVar3,900);
              }
              func_0x0c1bafe2(iVar3,9,0);
              func_0x0c1f0074(iVar3,0);
              func_0x0c1c2faa(iVar3,0);
              func_0x0c1c309a(iVar3,0);
              func_0x0c1c2784(pbVar11);
              if (iRam200ca660 != 0) {
                func_0x0c3b478a();
                iRam200ca660 = 0;
              }
              iRam200ca660 = func_0x0c3bb6f4(unaff_r5,5);
              if (iRam200ca660 != 0) {
                iVar3 = func_0x0c1deba0(unaff_r9);
                func_0x0c1bbaba(iVar3,0x10);
                func_0x0c1be9ee(iVar3,0);
                if (iVar3 != 0) {
                  func_0x0c1e17d8(iVar3,iRam200ca660);
                }
                func_0x0c1bafe2(iVar3,9,0);
                func_0x0c1bba44(iVar3,2);
                func_0x0c1c2784(unaff_r5);
                func_0x0c3b478a(unaff_r10);
                uVar9 = func_0x0c1debbc(unaff_r9);
                uVar8 = func_0x0c1c13ec();
                func_0x0c1c303a(uVar9,uVar8,0);
                func_0x0c2eee14(uVar9,0x200c9c9c,0xff,0);
                func_0x0c1c304a(uVar9,0xff,0);
                func_0x0c1bafe2(uVar9,9,0);
                func_0x0c1e44d8(uVar9,0);
                func_0x0c1b913a(uVar9,0x140);
                func_0x0c1c308a(uVar9,2,0);
                uVar8 = func_0x0c0645e0(0x2c68f15d);
                func_0x0c1e3e08(uVar9,uVar8);
                func_0x0c1bba44(uVar9,2);
                func_0x0c1c1158(uVar9,&UNK_0c27f219,7,0);
                func_0x0c1bafe2(uVar9,2,0,0x19f);
                func_0x0c1c1158(iVar3,&UNK_0c27bd59,7,0);
                uVar9 = 4;
                uRam200c9a7c = 1;
                uVar8 = 0x2c693cf3;
                goto code_r0x0c205efc;
              }
            }
            uVar8 = 0x2c69039b;
            uVar9 = 3;
code_r0x0c205efc:
            iVar3 = func_0x0c06b0e8(uVar9,uVar8,0x2c68a8b2,0x2c694da6);
            return iVar3;
          }
          bVar14 = bVar1 == 0x3f;
LAB_0c186006:
          if (bVar14) goto FUN_0c186070;
          goto LAB_0c185fa0;
        }
        switch(bVar1) {
        case 0x5c:
          uVar2 = (uint)pbVar11[1];
          if (uVar2 == 0x42) {
code_r0x0c186338:
            uVar15 = load_slot_position_from_file();
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 2;
            goto LAB_0c186344;
          }
          if (0x42 < uVar2) {
            if (uVar2 == 0x62) goto code_r0x0c186338;
            if (uVar2 != 0x6b) goto LAB_0c185fa0;
            *(byte **)(unaff_r7 + 0x44) = pbVar11;
            if (pbVar11[2] == 0x3c) {
              unaff_r5 = (byte *)(unaff_r4 + 0x17);
              *(byte **)(unaff_r7 + 0x44) = pbVar11 + 3;
              iVar3 = func_0x0c441d3c(unaff_r5,unaff_r7 + 0x44);
              if (iVar3 == 0) {
                iVar3 = watchface_manager_generate_preview_file_in_canvas();
                if ((-1 < iVar3) || (iVar3 = FUN_0c17ff1c(), -1 < iVar3)) {
                  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x44);
                  goto code_r0x0c186412;
                }
                if (unaff_r4[10] == 0) {
                  if (unaff_r4[0xf] < 0) {
                    FUN_0c17ffd2();
                  }
                  iVar3 = unaff_r4[0xf];
                  goto joined_r0x0c18640a;
                }
                goto FUN_0c186070;
              }
              if (unaff_r4[10] != 0) goto FUN_0c186070;
              if (unaff_r4[0xf] < 0) {
                FUN_0c17ffd2();
              }
              iVar3 = unaff_r4[0xf];
            }
            else {
              if (unaff_r4[10] != 0) goto FUN_0c186070;
              if (unaff_r4[0xf] < 0) {
                FUN_0c17ffd2();
              }
              iVar3 = unaff_r4[0xf];
            }
            goto joined_r0x0c18640a;
          }
          if (uVar2 != 0x30) {
            if (8 < uVar2 - 0x31) goto LAB_0c185fa0;
            unaff_r5 = pbVar11 + 1;
            *(byte **)(unaff_r7 + 0x20) = unaff_r5;
            iVar3 = FUN_0c17d92c(unaff_r7 + 0x20,0);
            if ((-1 < iVar3) &&
               ((iVar3 < unaff_r4[0xd] || (iVar13 = FUN_0c17ffd2(), iVar3 < iVar13)))) {
code_r0x0c186412:
              unaff_r5 = (byte *)unaff_r4[1];
              unaff_r11 = unaff_r4[0xd];
              uVar15 = FUN_0c17d914();
              goto LAB_0c18617e;
            }
            if (unaff_r4[10] == 0) {
              *(byte **)(unaff_r7 + 0x20) = unaff_r5;
              pbVar6 = (byte *)(uint)pbVar11[1];
              if (pbVar6 < (byte *)0x38) {
                pbVar5 = pbVar6;
                if (pbVar6 < (byte *)0x34) {
                  pbVar5 = pbVar11 + 2;
                }
                if (pbVar6 < (byte *)0x34) {
                  *(byte **)(unaff_r7 + 0x20) = pbVar5;
                }
                pbVar5 = *(byte **)(unaff_r7 + 0x20);
                uVar2 = 0;
                if (pbVar6 < (byte *)0x34) {
                  uVar2 = (uint)pbVar11[1];
                }
                if (pbVar6 < (byte *)0x34) {
                  uVar2 = uVar2 - 0x30;
                }
                if (*pbVar5 - 0x30 < 8) {
                  *(byte **)(unaff_r7 + 0x20) = pbVar5 + 1;
                  uVar2 = ((uint)*pbVar5 + uVar2 * 8) - 0x30;
                  if (pbVar5[1] - 0x30 < 8) {
                    *(byte **)(unaff_r7 + 0x20) = pbVar5 + 2;
                    bVar1 = pbVar5[1];
                    goto code_r0x0c186462;
                  }
                }
              }
              else {
                *(byte **)(unaff_r7 + 0x20) = pbVar11 + 2;
                uVar2 = (uint)pbVar11[1];
              }
              goto LAB_0c18646a;
            }
            goto FUN_0c186070;
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar11 + 2;
          if (unaff_r4[10] == 0) {
            uVar2 = 0;
            if (pbVar11[2] - 0x30 < 8) {
              *(byte **)(unaff_r7 + 0x20) = pbVar11 + 3;
              uVar2 = pbVar11[2] - 0x30;
              if (pbVar11[3] - 0x30 < 8) {
                *(byte **)(unaff_r7 + 0x20) = pbVar11 + 4;
                bVar1 = pbVar11[3];
code_r0x0c186462:
                uVar2 = ((uint)bVar1 + uVar2 * 8) - 0x30;
              }
            }
            goto LAB_0c18646a;
          }
          if (pbVar11[2] - 0x30 < 10) goto FUN_0c186070;
          uVar2 = 0;
          goto LAB_0c18646a;
        case 0x5d:
code_r0x0c186014:
          iVar3 = unaff_r4[10];
joined_r0x0c18640a:
          if (iVar3 == 0) goto LAB_0c185fa0;
          goto FUN_0c186070;
        case 0x5e:
          *(byte **)(unaff_r7 + 0x20) = pbVar11 + 1;
LAB_0c186022:
          uVar15 = load_slot_position_from_file();
          goto LAB_0c186344;
        default:
          unaff_r5 = *(byte **)(unaff_r7 + 0x14);
          unaff_r11 = unaff_r4[0xd];
          if (*(int *)(unaff_r7 + 0x1c) != 0) {
            load_slot_position_from_file();
          }
          iVar3 = unaff_r4[0x10];
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          *(undefined4 *)(unaff_r7 + 0x38) = 0;
          *(int *)(unaff_r7 + 0x3c) = iVar3;
          *(undefined **)(unaff_r7 + 0x40) = &UNK_0c1f0727;
          iVar3 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = iVar3 + 1;
          bVar14 = *(char *)(iVar3 + 1) == '^';
          if (bVar14) {
            iVar3 = iVar3 + 2;
          }
          if (bVar14) {
            *(int *)(unaff_r7 + 0x24) = iVar3;
          }
          while (**(char **)(unaff_r7 + 0x24) != ']') {
            uVar2 = cur_page();
            if ((int)uVar2 < 0) goto LAB_0c18662a;
            pcVar10 = *(char **)(unaff_r7 + 0x24);
            if ((*pcVar10 == '-') && (pcVar10[1] != ']')) {
              *(char **)(unaff_r7 + 0x28) = pcVar10 + 1;
              if (0x3fffffff < uVar2) {
                if (unaff_r4[10] == 0) goto LAB_0c1865c4;
                sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
                goto LAB_0c18657c;
              }
              uVar12 = cur_page();
              if ((int)uVar12 < 0) goto LAB_0c18662a;
              if (0x3fffffff < uVar12) {
                sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
                if (unaff_r4[10] == 0) goto LAB_0c1865c4;
                goto LAB_0c18657c;
              }
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x28);
              if (uVar12 < uVar2) goto LAB_0c18657c;
              *(uint *)(unaff_r7 + 0x58) = uVar2;
              *(uint *)(unaff_r7 + 0x5c) = uVar12 + 1;
LAB_0c1865f6:
              iVar3 = trial_timeout_cb(unaff_r7 + 0x30,unaff_r7 + 0x58,2);
            }
            else {
LAB_0c1865c4:
              if (uVar2 < 0x40000000) {
                *(uint *)(unaff_r7 + 0x58) = uVar2;
                *(uint *)(unaff_r7 + 0x5c) = uVar2 + 1;
                goto LAB_0c1865f6;
              }
              iVar3 = trial_timeout_cb(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x4c),
                                       *(undefined4 *)(unaff_r7 + 0x44));
              sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
            }
            if (iVar3 != 0) goto LAB_0c18657c;
          }
          if (unaff_r4[0xb] != 0) {
            *(undefined4 *)(unaff_r7 + 0x58) = 0;
            *(undefined4 *)(unaff_r7 + 0x5c) = 0;
            *(undefined4 *)(unaff_r7 + 0x60) = 0;
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined **)(unaff_r7 + 0x68) = &UNK_0c1f0727;
            *(undefined4 *)(unaff_r7 + 0x28) = 0x61;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0x7b;
            iVar3 = get_watchface_resource
                              (unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x38),
                               *(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x28);
            if (iVar3 == 0) {
              for (; iVar3 < *(int *)(unaff_r7 + 0x58); iVar3 = iVar3 + 1) {
                *(int *)(*(int *)(unaff_r7 + 0x60) + iVar3 * 4) =
                     *(int *)(*(int *)(unaff_r7 + 0x60) + iVar3 * 4) + -0x20;
              }
              iVar3 = trial_timeout_cb(unaff_r7 + 0x30);
            }
            sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x58);
            if (iVar3 == 0) goto LAB_0c186616;
LAB_0c18657c:
            FUN_0c17f318();
LAB_0c18662a:
            sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
            goto LAB_0c1860e6;
          }
LAB_0c186616:
          if ((bVar14) && (iVar3 = app_widget_on_click_event(unaff_r7 + 0x30), iVar3 != 0))
          goto LAB_0c18657c;
          iVar3 = FUN_0c185e84();
          if (iVar3 != 0) goto LAB_0c18662a;
          uVar15 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x24) + 1;
        }
      }
      else {
        if (bVar1 == 0x7b) {
          if (unaff_r4[10] == 0) {
            if (pbVar11[1] - 0x30 < 10) {
              *(byte **)(unaff_r7 + 0x58) = pbVar11 + 1;
              FUN_0c17d92c(unaff_r7 + 0x58,1);
              pcVar10 = *(char **)(unaff_r7 + 0x58);
              if ((*pcVar10 == ',') &&
                 (*(char **)(unaff_r7 + 0x58) = pcVar10 + 1, (byte)pcVar10[1] - 0x30 < 10)) {
                FUN_0c17d92c(unaff_r7 + 0x58,1);
              }
              bVar14 = **(char **)(unaff_r7 + 0x58) == '}';
              goto LAB_0c186006;
            }
            goto LAB_0c185fa0;
          }
          goto FUN_0c186070;
        }
        if (bVar1 == 0x7d) goto code_r0x0c186014;
LAB_0c185fa0:
        uVar2 = cur_page();
        if ((int)uVar2 < 0) goto LAB_0c1860e6;
LAB_0c18646a:
        unaff_r5 = (byte *)unaff_r4[1];
        unaff_r11 = unaff_r4[0xd];
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          load_slot_position_from_file();
        }
        if ((int)uVar2 < 0x40000000) {
          if (unaff_r4[0xb] != 0) {
            uVar2 = FUN_0c17d88c(uVar2,unaff_r4[10]);
          }
          if ((int)uVar2 < 0x10000) {
            load_slot_position_from_file();
            uVar15 = func_0x0c14abd6();
          }
          else {
            uVar15 = FUN_0c17fa78();
          }
          goto LAB_0c186058;
        }
        iVar3 = FUN_0c185e84();
        uVar15 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
        if (iVar3 != 0) goto LAB_0c1860e6;
      }
LAB_0c186058:
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
        uVar15 = load_slot_position_from_file();
      }
LAB_0c18617e:
      uVar2 = (uint)uVar15;
      unaff_r6 = *(byte **)(unaff_r7 + 0x20);
      if (-1 < (int)unaff_r5) {
        param_4 = (uint)*unaff_r6;
        if (param_4 == 0x3f) {
          unaff_r9 = 1;
          *(byte **)(unaff_r7 + 0x20) = unaff_r6 + 1;
LAB_0c186712:
          uVar9 = 0;
        }
        else {
          if (0x3f < param_4) goto code_r0x0c1866f0;
          if (param_4 == 0x2a) {
            unaff_r9 = 0x7fffffff;
            *(byte **)(unaff_r7 + 0x20) = unaff_r6 + 1;
            goto LAB_0c186712;
          }
          if (param_4 != 0x2b) goto LAB_0c186344;
          unaff_r9 = 0x7fffffff;
          uVar9 = 1;
          *(byte **)(unaff_r7 + 0x20) = unaff_r6 + 1;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = uVar9;
LAB_0c1861aa:
        if (**(char **)(unaff_r7 + 0x20) == '?') {
          unaff_r10 = 0;
          uVar12 = 0;
          *(char **)(unaff_r7 + 0x20) = *(char **)(unaff_r7 + 0x20) + 1;
          pbVar6 = (byte *)0x3f;
        }
        else {
          if (unaff_r9 < 1) {
            if (unaff_r4[3] != 0) goto FUN_0c186070;
          }
          else {
            if (unaff_r4[3] != 0) goto FUN_0c186070;
            iVar4 = *unaff_r4;
            unaff_r10 = unaff_r4[1] - (int)unaff_r5;
            iVar13 = 0;
            for (iVar3 = 0; iVar3 < unaff_r10; iVar3 = iVar3 + uVar2) {
              uVar2 = (uint)*(byte *)(unaff_r5[iVar3 + iVar4] + 0x2c663aa0);
              switch((uint)unaff_r5[iVar3 + iVar4]) {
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
                uVar2 = uVar2 + (uint)*(ushort *)(unaff_r5 + iVar3 + iVar4 + 1) * 4;
                break;
              case 0x16:
                uVar2 = uVar2 + (uint)*(ushort *)(unaff_r5 + iVar3 + iVar4 + 1) * 8;
              }
              iVar13 = iVar13 + 1;
code_r0x0c18682c:
            }
            if (0 < iVar13) {
              load_slot_position_from_file();
              iVar3 = FUN_0c17d84c();
              if (iVar3 == 0) {
                uVar9 = *(undefined4 *)(unaff_r7 + 0x18);
                unaff_r5[*unaff_r4] = 0x1c;
                iVar3 = *unaff_r4;
                *(int *)(unaff_r5 + iVar3 + 1) = (unaff_r4[1] + -0x11) - (int)unaff_r5;
                *(undefined4 *)(unaff_r5 + *unaff_r4 + 5) = uVar9;
                *(int *)(unaff_r5 + *unaff_r4 + 9) = unaff_r9;
                *(int *)(unaff_r5 + *unaff_r4 + 0xd) = iVar13;
                uVar15 = ZEXT48(unaff_r5 + iVar3) << 0x20;
                goto LAB_0c186344;
              }
              goto FUN_0c186070;
            }
          }
LAB_0c186852:
          iVar4 = unaff_r7 + 0x58;
          pbVar11 = unaff_r5 + *unaff_r4;
          *(int *)(unaff_r7 + 8) = unaff_r4[1] - (int)unaff_r5;
          uVar2 = func_0x0c4349c0(iVar4,0,0xff);
          bVar14 = false;
          iVar3 = -2;
          for (iVar13 = 0; pbVar6 = *(byte **)(unaff_r7 + 8), iVar13 < (int)pbVar6;
              iVar13 = iVar13 + uVar12) {
            uVar12 = (uint)*(byte *)(pbVar11[iVar13] + 0x2c663aa0);
            uVar2 = uVar12;
            switch((uint)pbVar11[iVar13]) {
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
              if (iVar3 == -2) {
                iVar3 = 0;
              }
              break;
            case 0xb:
            case 0xc:
              uVar2 = (uint)(pbVar11 + iVar13)[1];
              *(byte *)(uVar2 + iVar4) = *(byte *)(uVar2 + iVar4) | 1;
              break;
            case 0xd:
              uVar7 = (uint)(pbVar11 + iVar13)[1];
              *(uint *)(unaff_r7 + 4) = (uint)(pbVar11 + iVar13)[2];
              pbVar6 = (byte *)(uVar7 + iVar4);
              while( true ) {
                *(byte **)(unaff_r7 + 0xc) = pbVar6;
                uVar2 = *(uint *)(unaff_r7 + 4);
                if (*(uint *)(unaff_r7 + 4) <= uVar7) break;
                pbVar5 = *(byte **)(unaff_r7 + 0xc);
                uVar7 = uVar7 + 1;
                pbVar6 = pbVar5 + 1;
                *pbVar5 = *pbVar5 | 1;
              }
              break;
            case 0x13:
            case 0x14:
              uVar2 = (uint)(pbVar11 + iVar13)[1];
              bVar14 = true;
              *(byte *)(uVar2 + iVar4) = *(byte *)(uVar2 + iVar4) | 2;
              break;
            case 0x15:
              uVar12 = uVar12 + (uint)*(ushort *)(pbVar11 + iVar13 + 1) * 4;
              goto code_r0x0c1868de;
            case 0x16:
              uVar12 = uVar12 + (uint)*(ushort *)(pbVar11 + iVar13 + 1) * 8;
code_r0x0c1868de:
              uVar2 = iVar3 + 2;
              if (uVar2 == 0) {
                iVar3 = 1;
              }
            }
          }
          if (bVar14) {
            iVar13 = 0;
            pbVar11 = (byte *)(unaff_r7 + 0x58);
            do {
              pbVar6 = pbVar11 + 1;
              uVar2 = (uint)*pbVar11;
              if (uVar2 == 3) {
                iVar3 = -1;
                goto LAB_0c186896;
              }
              iVar13 = iVar13 + 1;
              pbVar11 = pbVar6;
            } while (iVar13 != 0xff);
          }
          if (iVar3 == -2) {
            iVar3 = 0;
          }
LAB_0c186896:
          unaff_r10 = 1;
          uVar12 = (uint)(iVar3 == 0);
        }
        uVar15 = CONCAT44(pbVar6,uVar2);
        iVar3 = unaff_r4[1] - (int)unaff_r5;
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          if (unaff_r4[0xd] != unaff_r11) {
            iVar13 = FUN_0c17d84c();
            if (iVar13 != 0) goto FUN_0c186070;
            unaff_r5[*unaff_r4] = 0xd;
            unaff_r5[*unaff_r4 + 1] = (byte)unaff_r11;
            pbVar6 = (byte *)*unaff_r4;
            uVar2 = unaff_r4[0xd] - 1;
            pbVar6[(int)(unaff_r5 + 2)] = (byte)uVar2;
            unaff_r5 = unaff_r5 + 3;
          }
          uVar15 = CONCAT44(pbVar6,uVar2);
          if (unaff_r9 == 0) {
            unaff_r4[1] = (int)unaff_r5;
          }
          else {
            if (unaff_r9 != 1) {
              if (unaff_r9 == 0x7fffffff) {
                iVar13 = FUN_0c17d84c();
                if (iVar13 == 0) {
                  unaff_r10 = unaff_r10 + 8;
                  unaff_r5[*unaff_r4] = (byte)unaff_r10;
                  *(uint *)(unaff_r5 + *unaff_r4 + 1) = iVar3 + 5 + uVar12;
                  if (uVar12 != 0) {
                    unaff_r5[*unaff_r4 + 5] = 0x19;
                  }
                  goto LAB_0c186a1e;
                }
              }
              else {
                iVar13 = FUN_0c17d84c();
                if (iVar13 == 0) {
                  unaff_r10 = unaff_r10 + 8;
                  unaff_r5[*unaff_r4] = 0xf;
                  *(int *)(unaff_r5 + *unaff_r4 + 1) = unaff_r9;
                  unaff_r5[*unaff_r4 + 5] = (byte)unaff_r10;
                  *(int *)(unaff_r5 + *unaff_r4 + 6) = iVar3 + 5;
                  goto LAB_0c1869fa;
                }
              }
              goto FUN_0c186070;
            }
            uVar15 = FUN_0c17d84c();
            if ((int)uVar15 != 0) goto FUN_0c186070;
            unaff_r10 = unaff_r10 + 8;
            unaff_r5[*unaff_r4] = (byte)unaff_r10;
            *(int *)(unaff_r5 + *unaff_r4 + 1) = iVar3;
            uVar15 = uVar15 & 0xffffffff00000000;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x18) == 1) {
            if (unaff_r9 == 0x7fffffff) {
              pbVar11 = unaff_r5;
              if (uVar12 == 0) goto LAB_0c186a1e;
LAB_0c186a60:
              FUN_0c17fa78();
              if (uVar12 != 0) {
                load_slot_position_from_file();
              }
              func_0x0c475026();
              unaff_r5 = pbVar11;
LAB_0c186a1e:
              uVar15 = func_0x0c48342c();
              goto LAB_0c186344;
            }
          }
          else {
            iVar3 = FUN_0c17d84c();
            if (iVar3 != 0) goto FUN_0c186070;
            uVar9 = *(undefined4 *)(unaff_r7 + 0x18);
            unaff_r5[*unaff_r4] = 0xf;
            pbVar11 = unaff_r5 + 5;
            *(undefined4 *)(unaff_r5 + *unaff_r4 + 1) = uVar9;
            func_0x0c48342c();
            uVar15 = load_slot_position_from_file();
            unaff_r5 = pbVar11;
            if (unaff_r9 == 0x7fffffff) goto LAB_0c186a60;
          }
          if (*(int *)(unaff_r7 + 0x18) < unaff_r9) {
            FUN_0c17fa78();
            FUN_0c17fa78();
            func_0x0c475026();
LAB_0c1869fa:
            func_0x0c48342c();
            goto LAB_0c186022;
          }
        }
      }
LAB_0c186344:
      unaff_r4[6] = *(int *)(unaff_r7 + 0x20);
      goto LAB_0c186348;
    }
  }
  return iVar3;
}


