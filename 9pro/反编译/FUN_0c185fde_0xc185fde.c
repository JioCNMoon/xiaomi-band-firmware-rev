//  @ 0xc185fde  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c185fde(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  uint in_r3;
  undefined4 uVar10;
  char *pcVar11;
  int *unaff_r4;
  byte *unaff_r5;
  byte *pbVar12;
  uint *unaff_r6;
  uint uVar13;
  int iVar14;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  bool bVar15;
  ulonglong uVar16;
  
  *(uint *)(((uint)unaff_r4 >> 0x10) + 0xc) = in_r3;
  iVar6 = (int)*(short *)((int)unaff_r4 + (int)unaff_r6);
  *(int *)iVar6 = iVar6;
  *(int *)iVar6 = iVar6;
  *unaff_r6 = in_r3;
LAB_0c186004:
  bVar15 = in_r3 == 0x3f;
LAB_0c186006:
  if (!bVar15) goto LAB_0c185fa0;
LAB_0c186070:
  uVar16 = FUN_0c17f318();
  if ((int)uVar16 != 0) {
    return (int)uVar16;
  }
LAB_0c186348:
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    unaff_r5 = (byte *)unaff_r4[1];
    iVar14 = (int)unaff_r5 - *(int *)(unaff_r7 + 0x14);
    iVar6 = on_destroy();
    if (iVar6 != 0) {
      return -1;
    }
    func_0x0c434b28(*(int *)(unaff_r7 + 0x10) + iVar14 + *unaff_r4,
                    *unaff_r4 + *(int *)(unaff_r7 + 0x10),(int)unaff_r5 - *(int *)(unaff_r7 + 0x10))
    ;
    uVar16 = func_0x0c4349f0(*unaff_r4 + *(int *)(unaff_r7 + 0x10),unaff_r5 + *unaff_r4,iVar14);
  }
  uVar10 = (undefined4)(uVar16 >> 0x20);
  pbVar12 = (byte *)unaff_r4[6];
  if ((((byte *)unaff_r4[7] <= pbVar12) || (*pbVar12 == 0x7c)) || (*pbVar12 == 0x29)) {
    return 0;
  }
  iVar6 = unaff_r4[1];
  *(byte **)(unaff_r7 + 0x20) = pbVar12;
  *(int *)(unaff_r7 + 0x14) = iVar6;
  in_r3 = (uint)*pbVar12;
  if (in_r3 < 0x5f) {
    if (in_r3 < 0x5b) {
      if (0x2e < in_r3) goto LAB_0c186004;
      if (0x23 < in_r3) {
        uVar9 = 0xc185fd8;
        switch(in_r3) {
        case 0x24:
          goto code_r0x0c20602a;
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x29:
        case 0x2c:
        case 0x2d:
          *(char *)((int)unaff_r4 + 6) = (char)uVar16;
          func_0x0c1baf58(pbVar12);
          func_0x0c1f0074(pbVar12);
          func_0x0c1bafe2(pbVar12,9);
          func_0x0c1be9ee(pbVar12);
          func_0x0c1c2faa(pbVar12);
          func_0x0c1c309a(pbVar12);
          uVar10 = func_0x0c1c13a8();
          func_0x0c1c2f3a(pbVar12,uVar10);
          func_0x0c1bbaba(pbVar12,0x10);
          unaff_r5 = (byte *)func_0x0c1bf09c(pbVar12);
          func_0x0c1bbaba(unaff_r5,0x10);
          uVar10 = func_0x0c1c13ec();
          uVar16 = CONCAT44(uVar10,unaff_r5);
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
        func_0x0c1c2f3a((int)uVar16,(int)(uVar16 >> 0x20));
        func_0x0c1c2faa(unaff_r5);
        func_0x0c1c2f4a(unaff_r5,0xff);
        func_0x0c1c309a(unaff_r5,0x14);
code_r0x0c20602a:
        uVar9 = 0xa0;
        uVar16 = CONCAT44(0x140,unaff_r5);
code_r0x0c206032:
        func_0x0c1baf58((int)uVar16,(int)(uVar16 >> 0x20),uVar9);
        func_0x0c1bafe2(unaff_r5,9);
        iVar6 = func_0x0c1c9880(unaff_r5);
        func_0x0c1baf58(iVar6,300,0x86);
        *(undefined2 *)(iVar6 + 0x50) = 2;
        uVar10 = func_0x0c1c13a8();
        *(undefined4 *)(iVar6 + 0x48) = uVar10;
        uVar10 = func_0x0c1c13ec();
        *(undefined4 *)(iVar6 + 0x4c) = uVar10;
        func_0x0c1cb5b4(iVar6,unaff_r7 + 8);
        func_0x0c1bafe2(iVar6,9);
        func_0x0c1bbaba(iVar6,0x10);
        unaff_r10 = func_0x0c3bb6f4(pbVar12,5);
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
          iVar6 = func_0x0c1deba0(unaff_r5);
          func_0x0c1bbaba(iVar6,0x10);
          func_0x0c1be9ee(iVar6);
          if (iVar6 != 0) {
            func_0x0c1e17d8(iVar6,unaff_r10);
            func_0x0c1dee00(iVar6,900);
          }
          func_0x0c1bafe2(iVar6,9,0);
          func_0x0c1f0074(iVar6,0);
          func_0x0c1c2faa(iVar6,0);
          func_0x0c1c309a(iVar6,0);
          func_0x0c1c2784(pbVar12);
          if (iRam200ca660 != 0) {
            func_0x0c3b478a();
            iRam200ca660 = 0;
          }
          iRam200ca660 = func_0x0c3bb6f4(unaff_r5,5);
          if (iRam200ca660 != 0) {
            iVar6 = func_0x0c1deba0(unaff_r9);
            func_0x0c1bbaba(iVar6,0x10);
            func_0x0c1be9ee(iVar6,0);
            if (iVar6 != 0) {
              func_0x0c1e17d8(iVar6,iRam200ca660);
            }
            func_0x0c1bafe2(iVar6,9,0);
            func_0x0c1bba44(iVar6,2);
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
            func_0x0c1c1158(iVar6,&UNK_0c27bd59,7,0);
            uVar10 = 4;
            uRam200c9a7c = 1;
            uVar9 = 0x2c693cf3;
            goto code_r0x0c205efc;
          }
        }
        uVar9 = 0x2c69039b;
        uVar10 = 3;
code_r0x0c205efc:
        iVar6 = func_0x0c06b0e8(uVar10,uVar9,0x2c68a8b2,0x2c694da6);
        return iVar6;
      }
      goto LAB_0c185fa0;
    }
    switch(in_r3) {
    case 0x5c:
      uVar2 = (uint)pbVar12[1];
      if (uVar2 == 0x42) {
code_r0x0c186338:
        uVar16 = load_slot_position_from_file();
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 2;
        goto LAB_0c186344;
      }
      if (0x42 < uVar2) {
        if (uVar2 == 0x62) goto code_r0x0c186338;
        if (uVar2 != 0x6b) goto LAB_0c185fa0;
        *(byte **)(unaff_r7 + 0x44) = pbVar12;
        if (pbVar12[2] == 0x3c) {
          unaff_r5 = (byte *)(unaff_r4 + 0x17);
          *(byte **)(unaff_r7 + 0x44) = pbVar12 + 3;
          iVar6 = func_0x0c441d3c(unaff_r5,unaff_r7 + 0x44);
          if (iVar6 != 0) {
            if (unaff_r4[10] == 0) {
              if (unaff_r4[0xf] < 0) {
                FUN_0c17ffd2();
              }
              iVar6 = unaff_r4[0xf];
              goto joined_r0x0c186018;
            }
            goto LAB_0c186070;
          }
          iVar6 = watchface_manager_generate_preview_file_in_canvas();
          if ((-1 < iVar6) || (iVar6 = FUN_0c17ff1c(), -1 < iVar6)) {
            *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x44);
            goto code_r0x0c186412;
          }
          if (unaff_r4[10] != 0) goto LAB_0c186070;
          if (unaff_r4[0xf] < 0) {
            FUN_0c17ffd2();
          }
          iVar6 = unaff_r4[0xf];
        }
        else {
          if (unaff_r4[10] != 0) goto LAB_0c186070;
          if (unaff_r4[0xf] < 0) {
            FUN_0c17ffd2();
          }
          iVar6 = unaff_r4[0xf];
        }
        goto joined_r0x0c186018;
      }
      if (uVar2 != 0x30) {
        if (8 < uVar2 - 0x31) goto LAB_0c185fa0;
        unaff_r5 = pbVar12 + 1;
        *(byte **)(unaff_r7 + 0x20) = unaff_r5;
        iVar6 = FUN_0c17d92c(unaff_r7 + 0x20,0);
        if ((-1 < iVar6) && ((iVar6 < unaff_r4[0xd] || (iVar14 = FUN_0c17ffd2(), iVar6 < iVar14))))
        {
code_r0x0c186412:
          unaff_r5 = (byte *)unaff_r4[1];
          iVar6 = unaff_r4[0xd];
          uVar16 = FUN_0c17d914();
          goto LAB_0c18617e;
        }
        if (unaff_r4[10] == 0) {
          *(byte **)(unaff_r7 + 0x20) = unaff_r5;
          pbVar7 = (byte *)(uint)pbVar12[1];
          if (pbVar7 < (byte *)0x38) {
            pbVar5 = pbVar7;
            if (pbVar7 < (byte *)0x34) {
              pbVar5 = pbVar12 + 2;
            }
            if (pbVar7 < (byte *)0x34) {
              *(byte **)(unaff_r7 + 0x20) = pbVar5;
            }
            pbVar5 = *(byte **)(unaff_r7 + 0x20);
            uVar2 = 0;
            if (pbVar7 < (byte *)0x34) {
              uVar2 = (uint)pbVar12[1];
            }
            if (pbVar7 < (byte *)0x34) {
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
            *(byte **)(unaff_r7 + 0x20) = pbVar12 + 2;
            uVar2 = (uint)pbVar12[1];
          }
          break;
        }
        goto LAB_0c186070;
      }
      *(byte **)(unaff_r7 + 0x20) = pbVar12 + 2;
      if (unaff_r4[10] == 0) {
        uVar2 = 0;
        if (pbVar12[2] - 0x30 < 8) {
          *(byte **)(unaff_r7 + 0x20) = pbVar12 + 3;
          uVar2 = pbVar12[2] - 0x30;
          if (pbVar12[3] - 0x30 < 8) {
            *(byte **)(unaff_r7 + 0x20) = pbVar12 + 4;
            bVar1 = pbVar12[3];
code_r0x0c186462:
            uVar2 = ((uint)bVar1 + uVar2 * 8) - 0x30;
          }
        }
        break;
      }
      if (pbVar12[2] - 0x30 < 10) goto LAB_0c186070;
      uVar2 = 0;
      break;
    case 0x5d:
code_r0x0c186014:
      iVar6 = unaff_r4[10];
joined_r0x0c186018:
      if (iVar6 == 0) goto LAB_0c185fa0;
      goto LAB_0c186070;
    case 0x5e:
      *(byte **)(unaff_r7 + 0x20) = pbVar12 + 1;
LAB_0c186022:
      uVar16 = load_slot_position_from_file();
      goto LAB_0c186344;
    default:
      unaff_r5 = *(byte **)(unaff_r7 + 0x14);
      iVar6 = unaff_r4[0xd];
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
        load_slot_position_from_file();
      }
      iVar14 = unaff_r4[0x10];
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(int *)(unaff_r7 + 0x3c) = iVar14;
      *(undefined **)(unaff_r7 + 0x40) = &UNK_0c1f0727;
      iVar14 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = iVar14 + 1;
      bVar15 = *(char *)(iVar14 + 1) == '^';
      if (bVar15) {
        iVar14 = iVar14 + 2;
      }
      if (bVar15) {
        *(int *)(unaff_r7 + 0x24) = iVar14;
      }
      while (**(char **)(unaff_r7 + 0x24) != ']') {
        uVar2 = cur_page();
        if ((int)uVar2 < 0) goto LAB_0c18662a;
        pcVar11 = *(char **)(unaff_r7 + 0x24);
        if ((*pcVar11 == '-') && (pcVar11[1] != ']')) {
          *(char **)(unaff_r7 + 0x28) = pcVar11 + 1;
          if (0x3fffffff < uVar2) {
            if (unaff_r4[10] == 0) goto LAB_0c1865c4;
            sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
            goto LAB_0c18657c;
          }
          uVar13 = cur_page();
          if ((int)uVar13 < 0) goto LAB_0c18662a;
          if (0x3fffffff < uVar13) {
            sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
            if (unaff_r4[10] == 0) goto LAB_0c1865c4;
            goto LAB_0c18657c;
          }
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x28);
          if (uVar13 < uVar2) goto LAB_0c18657c;
          *(uint *)(unaff_r7 + 0x58) = uVar2;
          *(uint *)(unaff_r7 + 0x5c) = uVar13 + 1;
LAB_0c1865f6:
          iVar14 = trial_timeout_cb(unaff_r7 + 0x30,unaff_r7 + 0x58,2);
        }
        else {
LAB_0c1865c4:
          if (uVar2 < 0x40000000) {
            *(uint *)(unaff_r7 + 0x58) = uVar2;
            *(uint *)(unaff_r7 + 0x5c) = uVar2 + 1;
            goto LAB_0c1865f6;
          }
          iVar14 = trial_timeout_cb(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x4c),
                                    *(undefined4 *)(unaff_r7 + 0x44));
          sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
        }
        if (iVar14 != 0) goto LAB_0c18657c;
      }
      if (unaff_r4[0xb] != 0) {
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        *(undefined4 *)(unaff_r7 + 0x60) = 0;
        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined **)(unaff_r7 + 0x68) = &UNK_0c1f0727;
        *(undefined4 *)(unaff_r7 + 0x28) = 0x61;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0x7b;
        iVar14 = get_watchface_resource
                           (unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x38),
                            *(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x28);
        if (iVar14 == 0) {
          for (; iVar14 < *(int *)(unaff_r7 + 0x58); iVar14 = iVar14 + 1) {
            *(int *)(*(int *)(unaff_r7 + 0x60) + iVar14 * 4) =
                 *(int *)(*(int *)(unaff_r7 + 0x60) + iVar14 * 4) + -0x20;
          }
          iVar14 = trial_timeout_cb(unaff_r7 + 0x30);
        }
        sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x58);
        if (iVar14 == 0) goto LAB_0c186616;
LAB_0c18657c:
        FUN_0c17f318();
LAB_0c18662a:
        sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
        return -1;
      }
LAB_0c186616:
      if ((bVar15) && (iVar14 = app_widget_on_click_event(unaff_r7 + 0x30), iVar14 != 0))
      goto LAB_0c18657c;
      iVar14 = FUN_0c185e84();
      if (iVar14 != 0) goto LAB_0c18662a;
      uVar16 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x24) + 1;
      goto LAB_0c186058;
    }
  }
  else {
    if (in_r3 != 0x7b) {
      if (in_r3 == 0x7d) goto code_r0x0c186014;
      goto LAB_0c185fa0;
    }
    if (unaff_r4[10] != 0) goto LAB_0c186070;
    if (pbVar12[1] - 0x30 < 10) {
      *(byte **)(unaff_r7 + 0x58) = pbVar12 + 1;
      FUN_0c17d92c(unaff_r7 + 0x58,1);
      pcVar11 = *(char **)(unaff_r7 + 0x58);
      if ((*pcVar11 == ',') &&
         (*(char **)(unaff_r7 + 0x58) = pcVar11 + 1, (byte)pcVar11[1] - 0x30 < 10)) {
        FUN_0c17d92c(unaff_r7 + 0x58,1);
      }
      bVar15 = **(char **)(unaff_r7 + 0x58) == '}';
      goto LAB_0c186006;
    }
LAB_0c185fa0:
    uVar2 = cur_page();
    if ((int)uVar2 < 0) {
      return -1;
    }
  }
  unaff_r5 = (byte *)unaff_r4[1];
  iVar6 = unaff_r4[0xd];
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    load_slot_position_from_file();
  }
  if ((int)uVar2 < 0x40000000) {
    if (unaff_r4[0xb] != 0) {
      uVar2 = FUN_0c17d88c(uVar2,unaff_r4[10]);
    }
    if ((int)uVar2 < 0x10000) {
      load_slot_position_from_file();
      uVar16 = func_0x0c14abd6();
    }
    else {
      uVar16 = FUN_0c17fa78();
    }
  }
  else {
    iVar14 = FUN_0c185e84();
    uVar16 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
    if (iVar14 != 0) {
      return -1;
    }
  }
LAB_0c186058:
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    uVar16 = load_slot_position_from_file();
  }
LAB_0c18617e:
  uVar2 = (uint)uVar16;
  pbVar12 = *(byte **)(unaff_r7 + 0x20);
  if ((int)unaff_r5 < 0) goto LAB_0c186344;
  bVar1 = *pbVar12;
  if (bVar1 == 0x3f) {
    unaff_r9 = 1;
    *(byte **)(unaff_r7 + 0x20) = pbVar12 + 1;
LAB_0c186712:
    uVar10 = 0;
LAB_0c1861a8:
    *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
LAB_0c1861aa:
    if (**(char **)(unaff_r7 + 0x20) == '?') {
      unaff_r10 = 0;
      uVar13 = 0;
      *(char **)(unaff_r7 + 0x20) = *(char **)(unaff_r7 + 0x20) + 1;
      pbVar7 = (byte *)0x3f;
    }
    else {
      if (unaff_r9 < 1) {
        if (unaff_r4[3] != 0) goto LAB_0c186070;
      }
      else {
        if (unaff_r4[3] != 0) goto LAB_0c186070;
        iVar4 = *unaff_r4;
        unaff_r10 = unaff_r4[1] - (int)unaff_r5;
        iVar3 = 0;
        for (iVar14 = 0; iVar14 < unaff_r10; iVar14 = iVar14 + uVar2) {
          uVar2 = (uint)*(byte *)(unaff_r5[iVar14 + iVar4] + 0x2c663aa0);
          switch((uint)unaff_r5[iVar14 + iVar4]) {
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
            uVar2 = uVar2 + (uint)*(ushort *)(unaff_r5 + iVar14 + iVar4 + 1) * 4;
            break;
          case 0x16:
            uVar2 = uVar2 + (uint)*(ushort *)(unaff_r5 + iVar14 + iVar4 + 1) * 8;
          }
          iVar3 = iVar3 + 1;
code_r0x0c18682c:
        }
        if (0 < iVar3) {
          load_slot_position_from_file();
          iVar6 = FUN_0c17d84c();
          if (iVar6 == 0) {
            uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
            unaff_r5[*unaff_r4] = 0x1c;
            iVar6 = *unaff_r4;
            *(int *)(unaff_r5 + iVar6 + 1) = (unaff_r4[1] + -0x11) - (int)unaff_r5;
            *(undefined4 *)(unaff_r5 + *unaff_r4 + 5) = uVar10;
            *(int *)(unaff_r5 + *unaff_r4 + 9) = unaff_r9;
            *(int *)(unaff_r5 + *unaff_r4 + 0xd) = iVar3;
            uVar16 = ZEXT48(unaff_r5 + iVar6) << 0x20;
            goto LAB_0c186344;
          }
          goto LAB_0c186070;
        }
      }
LAB_0c186852:
      iVar4 = unaff_r7 + 0x58;
      pbVar12 = unaff_r5 + *unaff_r4;
      *(int *)(unaff_r7 + 8) = unaff_r4[1] - (int)unaff_r5;
      uVar2 = func_0x0c4349c0(iVar4,0,0xff);
      bVar15 = false;
      iVar14 = -2;
      for (iVar3 = 0; pbVar7 = *(byte **)(unaff_r7 + 8), iVar3 < (int)pbVar7; iVar3 = iVar3 + uVar13
          ) {
        uVar13 = (uint)*(byte *)(pbVar12[iVar3] + 0x2c663aa0);
        uVar2 = uVar13;
        switch((uint)pbVar12[iVar3]) {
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
          if (iVar14 == -2) {
            iVar14 = 0;
          }
          break;
        case 0xb:
        case 0xc:
          uVar2 = (uint)(pbVar12 + iVar3)[1];
          *(byte *)(uVar2 + iVar4) = *(byte *)(uVar2 + iVar4) | 1;
          break;
        case 0xd:
          uVar8 = (uint)(pbVar12 + iVar3)[1];
          *(uint *)(unaff_r7 + 4) = (uint)(pbVar12 + iVar3)[2];
          pbVar7 = (byte *)(uVar8 + iVar4);
          while( true ) {
            *(byte **)(unaff_r7 + 0xc) = pbVar7;
            uVar2 = *(uint *)(unaff_r7 + 4);
            if (*(uint *)(unaff_r7 + 4) <= uVar8) break;
            pbVar5 = *(byte **)(unaff_r7 + 0xc);
            uVar8 = uVar8 + 1;
            pbVar7 = pbVar5 + 1;
            *pbVar5 = *pbVar5 | 1;
          }
          break;
        case 0x13:
        case 0x14:
          uVar2 = (uint)(pbVar12 + iVar3)[1];
          bVar15 = true;
          *(byte *)(uVar2 + iVar4) = *(byte *)(uVar2 + iVar4) | 2;
          break;
        case 0x15:
          uVar13 = uVar13 + (uint)*(ushort *)(pbVar12 + iVar3 + 1) * 4;
          goto code_r0x0c1868de;
        case 0x16:
          uVar13 = uVar13 + (uint)*(ushort *)(pbVar12 + iVar3 + 1) * 8;
code_r0x0c1868de:
          uVar2 = iVar14 + 2;
          if (uVar2 == 0) {
            iVar14 = 1;
          }
        }
      }
      if (bVar15) {
        iVar3 = 0;
        pbVar12 = (byte *)(unaff_r7 + 0x58);
        do {
          pbVar7 = pbVar12 + 1;
          uVar2 = (uint)*pbVar12;
          if (uVar2 == 3) {
            iVar14 = -1;
            goto LAB_0c186896;
          }
          iVar3 = iVar3 + 1;
          pbVar12 = pbVar7;
        } while (iVar3 != 0xff);
      }
      if (iVar14 == -2) {
        iVar14 = 0;
      }
LAB_0c186896:
      unaff_r10 = 1;
      uVar13 = (uint)(iVar14 == 0);
    }
    uVar16 = CONCAT44(pbVar7,uVar2);
    iVar14 = unaff_r4[1] - (int)unaff_r5;
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (unaff_r4[0xd] != iVar6) {
        iVar3 = FUN_0c17d84c();
        if (iVar3 != 0) goto LAB_0c186070;
        unaff_r5[*unaff_r4] = 0xd;
        unaff_r5[*unaff_r4 + 1] = (byte)iVar6;
        pbVar7 = (byte *)*unaff_r4;
        uVar2 = unaff_r4[0xd] - 1;
        pbVar7[(int)(unaff_r5 + 2)] = (byte)uVar2;
        unaff_r5 = unaff_r5 + 3;
      }
      uVar16 = CONCAT44(pbVar7,uVar2);
      if (unaff_r9 != 0) {
        if (unaff_r9 == 1) {
          uVar16 = FUN_0c17d84c();
          if ((int)uVar16 == 0) {
            unaff_r10 = unaff_r10 + 8;
            unaff_r5[*unaff_r4] = (byte)unaff_r10;
            *(int *)(unaff_r5 + *unaff_r4 + 1) = iVar14;
            uVar16 = uVar16 & 0xffffffff00000000;
            goto LAB_0c186344;
          }
        }
        else {
          pbVar12 = unaff_r5;
          if (unaff_r9 == 0x7fffffff) {
            iVar6 = FUN_0c17d84c();
            if (iVar6 == 0) {
              unaff_r10 = unaff_r10 + 8;
              unaff_r5[*unaff_r4] = (byte)unaff_r10;
              *(uint *)(unaff_r5 + *unaff_r4 + 1) = iVar14 + 5 + uVar13;
              if (uVar13 != 0) {
                unaff_r5[*unaff_r4 + 5] = 0x19;
              }
              goto LAB_0c186a1e;
            }
          }
          else {
            iVar6 = FUN_0c17d84c();
            if (iVar6 == 0) {
              unaff_r10 = unaff_r10 + 8;
              unaff_r5[*unaff_r4] = 0xf;
              *(int *)(unaff_r5 + *unaff_r4 + 1) = unaff_r9;
              unaff_r5[*unaff_r4 + 5] = (byte)unaff_r10;
              *(int *)(unaff_r5 + *unaff_r4 + 6) = iVar14 + 5;
              goto LAB_0c1869fa;
            }
          }
        }
        goto LAB_0c186070;
      }
      unaff_r4[1] = (int)unaff_r5;
    }
    else {
      if (*(int *)(unaff_r7 + 0x18) == 1) {
        pbVar12 = unaff_r5;
        if (unaff_r9 == 0x7fffffff) {
          if (uVar13 == 0) goto LAB_0c186a1e;
LAB_0c186a60:
          FUN_0c17fa78();
          if (uVar13 != 0) {
            load_slot_position_from_file();
          }
          func_0x0c475026();
LAB_0c186a1e:
          uVar16 = func_0x0c48342c();
          unaff_r5 = pbVar12;
          goto LAB_0c186344;
        }
      }
      else {
        iVar6 = FUN_0c17d84c();
        if (iVar6 != 0) goto LAB_0c186070;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
        unaff_r5[*unaff_r4] = 0xf;
        pbVar12 = unaff_r5 + 5;
        *(undefined4 *)(unaff_r5 + *unaff_r4 + 1) = uVar10;
        func_0x0c48342c();
        uVar16 = load_slot_position_from_file();
        if (unaff_r9 == 0x7fffffff) goto LAB_0c186a60;
      }
      unaff_r5 = pbVar12;
      if (*(int *)(unaff_r7 + 0x18) < unaff_r9) {
        FUN_0c17fa78();
        FUN_0c17fa78();
        func_0x0c475026();
LAB_0c1869fa:
        func_0x0c48342c();
        unaff_r5 = pbVar12;
        goto LAB_0c186022;
      }
    }
  }
  else {
    if (bVar1 < 0x40) {
      if (bVar1 == 0x2a) {
        unaff_r9 = 0x7fffffff;
        *(byte **)(unaff_r7 + 0x20) = pbVar12 + 1;
        goto LAB_0c186712;
      }
      if (bVar1 != 0x2b) goto LAB_0c186344;
      unaff_r9 = 0x7fffffff;
      uVar10 = 1;
      *(byte **)(unaff_r7 + 0x20) = pbVar12 + 1;
      goto LAB_0c1861a8;
    }
    if (bVar1 == 0x7b) {
      if (9 < pbVar12[1] - 0x30) {
        if (unaff_r4[10] == 0) goto LAB_0c186344;
        goto LAB_0c186070;
      }
      *(byte **)(unaff_r7 + 0x20) = pbVar12 + 1;
      uVar16 = FUN_0c17d92c(unaff_r7 + 0x20,1);
      pcVar11 = *(char **)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x18) = (int)uVar16;
      if (*pcVar11 == ',') {
        *(char **)(unaff_r7 + 0x20) = pcVar11 + 1;
        if ((byte)pcVar11[1] - 0x30 < 10) {
          uVar16 = FUN_0c17d92c(unaff_r7 + 0x20,1);
          unaff_r9 = (int)uVar16;
          if (unaff_r9 < *(int *)(unaff_r7 + 0x18)) goto LAB_0c186070;
        }
        else {
          unaff_r9 = 0x7fffffff;
        }
      }
      else {
        unaff_r9 = *(int *)(unaff_r7 + 0x18);
      }
      if ((**(char **)(unaff_r7 + 0x20) != '}') && (unaff_r4[10] == 0)) {
        *(byte **)(unaff_r7 + 0x20) = pbVar12;
        goto LAB_0c186344;
      }
      uVar2 = FUN_0c17f344();
      if (uVar2 != 0) {
        return -1;
      }
      goto LAB_0c1861aa;
    }
  }
LAB_0c186344:
  unaff_r4[6] = *(int *)(unaff_r7 + 0x20);
  goto LAB_0c186348;
}


