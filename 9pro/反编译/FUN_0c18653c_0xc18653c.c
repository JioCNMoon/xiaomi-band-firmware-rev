//  @ 0xc18653c  (thumb)

int FUN_0c18653c(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  char *in_r3;
  char *pcVar12;
  int *unaff_r4;
  byte *unaff_r5;
  byte *pbVar13;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar14;
  ulonglong uVar15;
  
  do {
    if (*in_r3 == ']') {
      if (unaff_r4[0xb] != 0) {
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        *(undefined4 *)(unaff_r7 + 0x60) = 0;
        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined **)(unaff_r7 + 0x68) = &UNK_0c1f0727;
        *(undefined4 *)(unaff_r7 + 0x28) = 0x61;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0x7b;
        iVar5 = get_watchface_resource
                          (unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x38),
                           *(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x28);
        if (iVar5 == 0) {
          for (; iVar5 < *(int *)(unaff_r7 + 0x58); iVar5 = iVar5 + 1) {
            *(int *)(*(int *)(unaff_r7 + 0x60) + iVar5 * 4) =
                 *(int *)(*(int *)(unaff_r7 + 0x60) + iVar5 * 4) + -0x20;
          }
          iVar5 = trial_timeout_cb(unaff_r7 + 0x30);
        }
        sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x58);
        if (iVar5 != 0) goto LAB_0c18657c;
      }
      if ((unaff_r8 == 0) || (iVar5 = app_widget_on_click_event(unaff_r7 + 0x30), iVar5 == 0)) {
        iVar5 = FUN_0c185e84();
        if (iVar5 == 0) {
          uVar15 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x24) + 1;
LAB_0c186058:
          if (*(int *)(unaff_r7 + 0x1c) != 0) {
            uVar15 = load_slot_position_from_file();
          }
LAB_0c18617e:
          uVar3 = (uint)uVar15;
          pbVar13 = *(byte **)(unaff_r7 + 0x20);
          if ((int)unaff_r5 < 0) goto LAB_0c186344;
          bVar1 = *pbVar13;
          if (bVar1 == 0x3f) {
            unaff_r9 = 1;
            *(byte **)(unaff_r7 + 0x20) = pbVar13 + 1;
LAB_0c186712:
            uVar10 = 0;
LAB_0c1861a8:
            *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
          }
          else {
            if (bVar1 < 0x40) {
              if (bVar1 == 0x2a) {
                unaff_r9 = 0x7fffffff;
                *(byte **)(unaff_r7 + 0x20) = pbVar13 + 1;
                goto LAB_0c186712;
              }
              if (bVar1 != 0x2b) goto LAB_0c186344;
              unaff_r9 = 0x7fffffff;
              uVar10 = 1;
              *(byte **)(unaff_r7 + 0x20) = pbVar13 + 1;
              goto LAB_0c1861a8;
            }
            if (bVar1 != 0x7b) goto LAB_0c186344;
            if (9 < pbVar13[1] - 0x30) {
              if (unaff_r4[10] != 0) goto FUN_0c186070;
              goto LAB_0c186344;
            }
            *(byte **)(unaff_r7 + 0x20) = pbVar13 + 1;
            uVar15 = FUN_0c17d92c(unaff_r7 + 0x20,1);
            pcVar12 = *(char **)(unaff_r7 + 0x20);
            *(int *)(unaff_r7 + 0x18) = (int)uVar15;
            if (*pcVar12 == ',') {
              *(char **)(unaff_r7 + 0x20) = pcVar12 + 1;
              if ((byte)pcVar12[1] - 0x30 < 10) {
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
              *(byte **)(unaff_r7 + 0x20) = pbVar13;
              goto LAB_0c186344;
            }
            uVar3 = FUN_0c17f344();
            if (uVar3 != 0) {
              return -1;
            }
          }
          if (**(char **)(unaff_r7 + 0x20) == '?') {
            unaff_r10 = 0;
            uVar4 = 0;
            *(char **)(unaff_r7 + 0x20) = *(char **)(unaff_r7 + 0x20) + 1;
            pbVar7 = (byte *)0x3f;
          }
          else {
            if (unaff_r9 < 1) {
              if (unaff_r4[3] != 0) goto FUN_0c186070;
            }
            else {
              if (unaff_r4[3] != 0) goto FUN_0c186070;
              iVar6 = *unaff_r4;
              unaff_r10 = unaff_r4[1] - (int)unaff_r5;
              iVar2 = 0;
              for (iVar5 = 0; iVar5 < unaff_r10; iVar5 = iVar5 + uVar3) {
                uVar3 = (uint)*(byte *)(unaff_r5[iVar5 + iVar6] + 0x2c663aa0);
                switch((uint)unaff_r5[iVar5 + iVar6]) {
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
                  uVar3 = uVar3 + (uint)*(ushort *)(unaff_r5 + iVar5 + iVar6 + 1) * 4;
                  break;
                case 0x16:
                  uVar3 = uVar3 + (uint)*(ushort *)(unaff_r5 + iVar5 + iVar6 + 1) * 8;
                }
                iVar2 = iVar2 + 1;
code_r0x0c18682c:
              }
              if (0 < iVar2) {
                load_slot_position_from_file();
                iVar5 = FUN_0c17d84c();
                if (iVar5 != 0) goto FUN_0c186070;
                uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
                unaff_r5[*unaff_r4] = 0x1c;
                iVar5 = *unaff_r4;
                *(int *)(unaff_r5 + iVar5 + 1) = (unaff_r4[1] + -0x11) - (int)unaff_r5;
                *(undefined4 *)(unaff_r5 + *unaff_r4 + 5) = uVar10;
                *(int *)(unaff_r5 + *unaff_r4 + 9) = unaff_r9;
                *(int *)(unaff_r5 + *unaff_r4 + 0xd) = iVar2;
                uVar15 = ZEXT48(unaff_r5 + iVar5) << 0x20;
                goto LAB_0c186344;
              }
            }
LAB_0c186852:
            iVar6 = unaff_r7 + 0x58;
            pbVar13 = unaff_r5 + *unaff_r4;
            *(int *)(unaff_r7 + 8) = unaff_r4[1] - (int)unaff_r5;
            uVar3 = func_0x0c4349c0(iVar6,0,0xff);
            bVar14 = false;
            iVar5 = -2;
            for (iVar2 = 0; pbVar7 = *(byte **)(unaff_r7 + 8), iVar2 < (int)pbVar7;
                iVar2 = iVar2 + uVar4) {
              uVar4 = (uint)*(byte *)(pbVar13[iVar2] + 0x2c663aa0);
              uVar3 = uVar4;
              switch((uint)pbVar13[iVar2]) {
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
                if (iVar5 == -2) {
                  iVar5 = 0;
                }
                break;
              case 0xb:
              case 0xc:
                uVar3 = (uint)(pbVar13 + iVar2)[1];
                *(byte *)(uVar3 + iVar6) = *(byte *)(uVar3 + iVar6) | 1;
                break;
              case 0xd:
                uVar8 = (uint)(pbVar13 + iVar2)[1];
                *(uint *)(unaff_r7 + 4) = (uint)(pbVar13 + iVar2)[2];
                pbVar7 = (byte *)(uVar8 + iVar6);
                while( true ) {
                  *(byte **)(unaff_r7 + 0xc) = pbVar7;
                  uVar3 = *(uint *)(unaff_r7 + 4);
                  if (*(uint *)(unaff_r7 + 4) <= uVar8) break;
                  pbVar11 = *(byte **)(unaff_r7 + 0xc);
                  uVar8 = uVar8 + 1;
                  pbVar7 = pbVar11 + 1;
                  *pbVar11 = *pbVar11 | 1;
                }
                break;
              case 0x13:
              case 0x14:
                uVar3 = (uint)(pbVar13 + iVar2)[1];
                bVar14 = true;
                *(byte *)(uVar3 + iVar6) = *(byte *)(uVar3 + iVar6) | 2;
                break;
              case 0x15:
                uVar4 = uVar4 + (uint)*(ushort *)(pbVar13 + iVar2 + 1) * 4;
                goto code_r0x0c1868de;
              case 0x16:
                uVar4 = uVar4 + (uint)*(ushort *)(pbVar13 + iVar2 + 1) * 8;
code_r0x0c1868de:
                uVar3 = iVar5 + 2;
                if (uVar3 == 0) {
                  iVar5 = 1;
                }
              }
            }
            if (bVar14) {
              iVar2 = 0;
              pbVar13 = (byte *)(unaff_r7 + 0x58);
              do {
                pbVar7 = pbVar13 + 1;
                uVar3 = (uint)*pbVar13;
                if (uVar3 == 3) {
                  iVar5 = -1;
                  goto LAB_0c186896;
                }
                iVar2 = iVar2 + 1;
                pbVar13 = pbVar7;
              } while (iVar2 != 0xff);
            }
            if (iVar5 == -2) {
              iVar5 = 0;
            }
LAB_0c186896:
            unaff_r10 = 1;
            uVar4 = (uint)(iVar5 == 0);
          }
          uVar15 = CONCAT44(pbVar7,uVar3);
          iVar5 = unaff_r4[1] - (int)unaff_r5;
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            if (unaff_r4[0xd] != unaff_r11) {
              iVar2 = FUN_0c17d84c();
              if (iVar2 != 0) goto FUN_0c186070;
              unaff_r5[*unaff_r4] = 0xd;
              unaff_r5[*unaff_r4 + 1] = (byte)unaff_r11;
              pbVar7 = (byte *)*unaff_r4;
              uVar3 = unaff_r4[0xd] - 1;
              pbVar7[(int)(unaff_r5 + 2)] = (byte)uVar3;
              unaff_r5 = unaff_r5 + 3;
            }
            uVar15 = CONCAT44(pbVar7,uVar3);
            if (unaff_r9 == 0) {
              unaff_r4[1] = (int)unaff_r5;
              goto LAB_0c186344;
            }
            if (unaff_r9 == 1) {
              uVar15 = FUN_0c17d84c();
              if ((int)uVar15 != 0) goto FUN_0c186070;
              unaff_r10 = unaff_r10 + 8;
              unaff_r5[*unaff_r4] = (byte)unaff_r10;
              *(int *)(unaff_r5 + *unaff_r4 + 1) = iVar5;
              uVar15 = uVar15 & 0xffffffff00000000;
              goto LAB_0c186344;
            }
            pbVar13 = unaff_r5;
            if (unaff_r9 != 0x7fffffff) {
              iVar2 = FUN_0c17d84c();
              if (iVar2 != 0) goto FUN_0c186070;
              unaff_r10 = unaff_r10 + 8;
              unaff_r5[*unaff_r4] = 0xf;
              *(int *)(unaff_r5 + *unaff_r4 + 1) = unaff_r9;
              unaff_r5[*unaff_r4 + 5] = (byte)unaff_r10;
              *(int *)(unaff_r5 + *unaff_r4 + 6) = iVar5 + 5;
              goto LAB_0c1869fa;
            }
            iVar2 = FUN_0c17d84c();
            if (iVar2 != 0) goto FUN_0c186070;
            unaff_r10 = unaff_r10 + 8;
            unaff_r5[*unaff_r4] = (byte)unaff_r10;
            *(uint *)(unaff_r5 + *unaff_r4 + 1) = iVar5 + 5 + uVar4;
            if (uVar4 != 0) {
              unaff_r5[*unaff_r4 + 5] = 0x19;
            }
          }
          else if (*(int *)(unaff_r7 + 0x18) == 1) {
            pbVar13 = unaff_r5;
            if (unaff_r9 != 0x7fffffff) {
LAB_0c186a90:
              unaff_r5 = pbVar13;
              if (*(int *)(unaff_r7 + 0x18) < unaff_r9) {
                FUN_0c17fa78();
                FUN_0c17fa78();
                func_0x0c475026();
LAB_0c1869fa:
                func_0x0c48342c();
                unaff_r5 = pbVar13;
                goto LAB_0c186022;
              }
              goto LAB_0c186344;
            }
            if (uVar4 != 0) goto LAB_0c186a60;
          }
          else {
            iVar5 = FUN_0c17d84c();
            if (iVar5 != 0) goto FUN_0c186070;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
            unaff_r5[*unaff_r4] = 0xf;
            pbVar13 = unaff_r5 + 5;
            *(undefined4 *)(unaff_r5 + *unaff_r4 + 1) = uVar10;
            func_0x0c48342c();
            uVar15 = load_slot_position_from_file();
            if (unaff_r9 != 0x7fffffff) goto LAB_0c186a90;
LAB_0c186a60:
            FUN_0c17fa78();
            if (uVar4 != 0) {
              load_slot_position_from_file();
            }
            func_0x0c475026();
          }
          uVar15 = func_0x0c48342c();
          unaff_r5 = pbVar13;
LAB_0c186344:
          unaff_r4[6] = *(int *)(unaff_r7 + 0x20);
LAB_0c186348:
          if (*(int *)(unaff_r7 + 0x1c) != 0) {
            unaff_r5 = (byte *)unaff_r4[1];
            iVar2 = (int)unaff_r5 - *(int *)(unaff_r7 + 0x14);
            iVar5 = on_destroy();
            if (iVar5 != 0) {
              return -1;
            }
            func_0x0c434b28(*(int *)(unaff_r7 + 0x10) + iVar2 + *unaff_r4,
                            *unaff_r4 + *(int *)(unaff_r7 + 0x10),
                            (int)unaff_r5 - *(int *)(unaff_r7 + 0x10));
            uVar15 = func_0x0c4349f0(*unaff_r4 + *(int *)(unaff_r7 + 0x10),unaff_r5 + *unaff_r4,
                                     iVar2);
          }
          uVar10 = (undefined4)(uVar15 >> 0x20);
          pbVar13 = (byte *)unaff_r4[6];
          if ((((byte *)unaff_r4[7] <= pbVar13) || (*pbVar13 == 0x7c)) || (*pbVar13 == 0x29)) {
            return 0;
          }
          iVar5 = unaff_r4[1];
          *(byte **)(unaff_r7 + 0x20) = pbVar13;
          *(int *)(unaff_r7 + 0x14) = iVar5;
          bVar1 = *pbVar13;
          if (0x5e < bVar1) {
            if (bVar1 == 0x7b) {
              if (unaff_r4[10] != 0) goto FUN_0c186070;
              if (pbVar13[1] - 0x30 < 10) {
                *(byte **)(unaff_r7 + 0x58) = pbVar13 + 1;
                FUN_0c17d92c(unaff_r7 + 0x58,1);
                pcVar12 = *(char **)(unaff_r7 + 0x58);
                if ((*pcVar12 == ',') &&
                   (*(char **)(unaff_r7 + 0x58) = pcVar12 + 1, (byte)pcVar12[1] - 0x30 < 10)) {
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
              goto code_r0x0c1862e0;
            case 0x5d:
code_r0x0c186014:
              if (unaff_r4[10] != 0) goto FUN_0c186070;
              goto LAB_0c185fa0;
            case 0x5e:
              goto code_r0x0c18601c;
            default:
              unaff_r5 = *(byte **)(unaff_r7 + 0x14);
              unaff_r11 = unaff_r4[0xd];
              if (*(int *)(unaff_r7 + 0x1c) != 0) {
                load_slot_position_from_file();
              }
              iVar5 = unaff_r4[0x10];
              *(undefined4 *)(unaff_r7 + 0x30) = 0;
              *(undefined4 *)(unaff_r7 + 0x34) = 0;
              *(undefined4 *)(unaff_r7 + 0x38) = 0;
              *(int *)(unaff_r7 + 0x3c) = iVar5;
              *(undefined **)(unaff_r7 + 0x40) = &UNK_0c1f0727;
              iVar5 = *(int *)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 0x24) = iVar5 + 1;
              bVar14 = *(char *)(iVar5 + 1) == '^';
              if (bVar14) {
                iVar5 = iVar5 + 2;
              }
              unaff_r8 = (uint)bVar14;
              if (bVar14) {
                *(int *)(unaff_r7 + 0x24) = iVar5;
              }
              goto LAB_0c18653a;
            }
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
              func_0x0c1baf58(pbVar13);
              func_0x0c1f0074(pbVar13);
              func_0x0c1bafe2(pbVar13,9);
              func_0x0c1be9ee(pbVar13);
              func_0x0c1c2faa(pbVar13);
              func_0x0c1c309a(pbVar13);
              uVar10 = func_0x0c1c13a8();
              func_0x0c1c2f3a(pbVar13,uVar10);
              func_0x0c1bbaba(pbVar13,0x10);
              unaff_r5 = (byte *)func_0x0c1bf09c(pbVar13);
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
            iVar5 = func_0x0c1c9880(unaff_r5);
            func_0x0c1baf58(iVar5,300,0x86);
            *(undefined2 *)(iVar5 + 0x50) = 2;
            uVar10 = func_0x0c1c13a8();
            *(undefined4 *)(iVar5 + 0x48) = uVar10;
            uVar10 = func_0x0c1c13ec();
            *(undefined4 *)(iVar5 + 0x4c) = uVar10;
            func_0x0c1cb5b4(iVar5,unaff_r7 + 8);
            func_0x0c1bafe2(iVar5,9);
            func_0x0c1bbaba(iVar5,0x10);
            unaff_r10 = func_0x0c3bb6f4(pbVar13,5);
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
              iVar5 = func_0x0c1deba0(unaff_r5);
              func_0x0c1bbaba(iVar5,0x10);
              func_0x0c1be9ee(iVar5);
              if (iVar5 != 0) {
                func_0x0c1e17d8(iVar5,unaff_r10);
                func_0x0c1dee00(iVar5,900);
              }
              func_0x0c1bafe2(iVar5,9,0);
              func_0x0c1f0074(iVar5,0);
              func_0x0c1c2faa(iVar5,0);
              func_0x0c1c309a(iVar5,0);
              func_0x0c1c2784(pbVar13);
              if (iRam200ca660 != 0) {
                func_0x0c3b478a();
                iRam200ca660 = 0;
              }
              iRam200ca660 = func_0x0c3bb6f4(unaff_r5,5);
              if (iRam200ca660 != 0) {
                iVar5 = func_0x0c1deba0(unaff_r9);
                func_0x0c1bbaba(iVar5,0x10);
                func_0x0c1be9ee(iVar5,0);
                if (iVar5 != 0) {
                  func_0x0c1e17d8(iVar5,iRam200ca660);
                }
                func_0x0c1bafe2(iVar5,9,0);
                func_0x0c1bba44(iVar5,2);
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
                func_0x0c1c1158(iVar5,&UNK_0c27bd59,7,0);
                uVar10 = 4;
                uRam200c9a7c = 1;
                uVar9 = 0x2c693cf3;
                goto code_r0x0c205efc;
              }
            }
            uVar9 = 0x2c69039b;
            uVar10 = 3;
code_r0x0c205efc:
            iVar5 = func_0x0c06b0e8(uVar10,uVar9,0x2c68a8b2,0x2c694da6);
            return iVar5;
          }
          bVar14 = bVar1 == 0x3f;
LAB_0c186006:
          if (bVar14) goto FUN_0c186070;
LAB_0c185fa0:
          uVar3 = cur_page();
          if ((int)uVar3 < 0) {
            return -1;
          }
          goto LAB_0c18646a;
        }
        goto LAB_0c18662a;
      }
      goto LAB_0c18657c;
    }
    uVar3 = cur_page();
    if ((int)uVar3 < 0) goto LAB_0c18662a;
    pcVar12 = *(char **)(unaff_r7 + 0x24);
    if ((*pcVar12 == '-') && (pcVar12[1] != ']')) {
      *(char **)(unaff_r7 + 0x28) = pcVar12 + 1;
      if (0x3fffffff < uVar3) {
        if (unaff_r4[10] == 0) goto LAB_0c1865c4;
        sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
LAB_0c18657c:
        FUN_0c17f318();
LAB_0c18662a:
        sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
        return -1;
      }
      uVar4 = cur_page();
      if ((int)uVar4 < 0) goto LAB_0c18662a;
      if (0x3fffffff < uVar4) {
        sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
        if (unaff_r4[10] == 0) goto LAB_0c1865c4;
        goto LAB_0c18657c;
      }
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x28);
      if (uVar4 < uVar3) goto LAB_0c18657c;
      *(uint *)(unaff_r7 + 0x58) = uVar3;
      *(uint *)(unaff_r7 + 0x5c) = uVar4 + 1;
LAB_0c1865f6:
      iVar5 = trial_timeout_cb(unaff_r7 + 0x30,unaff_r7 + 0x58,2);
    }
    else {
LAB_0c1865c4:
      if (uVar3 < 0x40000000) {
        *(uint *)(unaff_r7 + 0x58) = uVar3;
        *(uint *)(unaff_r7 + 0x5c) = uVar3 + 1;
        goto LAB_0c1865f6;
      }
      iVar5 = trial_timeout_cb(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x4c),
                               *(undefined4 *)(unaff_r7 + 0x44));
      sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
    }
    if (iVar5 != 0) goto LAB_0c18657c;
LAB_0c18653a:
    in_r3 = *(char **)(unaff_r7 + 0x24);
  } while( true );
code_r0x0c18601c:
  *(byte **)(unaff_r7 + 0x20) = pbVar13 + 1;
LAB_0c186022:
  uVar15 = load_slot_position_from_file();
  goto LAB_0c186344;
code_r0x0c1862e0:
  uVar3 = (uint)pbVar13[1];
  if (uVar3 == 0x42) {
code_r0x0c186338:
    uVar15 = load_slot_position_from_file();
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 2;
    goto LAB_0c186344;
  }
  if (0x42 < uVar3) {
    if (uVar3 == 0x62) goto code_r0x0c186338;
    if (uVar3 != 0x6b) goto LAB_0c185fa0;
    *(byte **)(unaff_r7 + 0x44) = pbVar13;
    if (pbVar13[2] == 0x3c) {
      unaff_r5 = (byte *)(unaff_r4 + 0x17);
      *(byte **)(unaff_r7 + 0x44) = pbVar13 + 3;
      iVar5 = func_0x0c441d3c(unaff_r5,unaff_r7 + 0x44);
      if (iVar5 == 0) {
        iVar5 = watchface_manager_generate_preview_file_in_canvas();
        if ((-1 < iVar5) || (iVar5 = FUN_0c17ff1c(), -1 < iVar5)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x44);
          goto code_r0x0c186412;
        }
        if (unaff_r4[10] == 0) {
          if (unaff_r4[0xf] < 0) {
            FUN_0c17ffd2();
          }
          iVar5 = unaff_r4[0xf];
          goto joined_r0x0c18640a;
        }
      }
      else if (unaff_r4[10] == 0) {
        if (unaff_r4[0xf] < 0) {
          FUN_0c17ffd2();
        }
        iVar5 = unaff_r4[0xf];
        goto joined_r0x0c18640a;
      }
    }
    else if (unaff_r4[10] == 0) {
      if (unaff_r4[0xf] < 0) {
        FUN_0c17ffd2();
      }
      iVar5 = unaff_r4[0xf];
joined_r0x0c18640a:
      if (iVar5 == 0) goto LAB_0c185fa0;
    }
FUN_0c186070:
    uVar15 = FUN_0c17f318();
    if ((int)uVar15 != 0) {
      return (int)uVar15;
    }
    goto LAB_0c186348;
  }
  if (uVar3 != 0x30) {
    if (8 < uVar3 - 0x31) goto LAB_0c185fa0;
    unaff_r5 = pbVar13 + 1;
    *(byte **)(unaff_r7 + 0x20) = unaff_r5;
    iVar5 = FUN_0c17d92c(unaff_r7 + 0x20,0);
    if ((iVar5 < 0) || ((unaff_r4[0xd] <= iVar5 && (iVar2 = FUN_0c17ffd2(), iVar2 <= iVar5)))) {
      if (unaff_r4[10] != 0) goto FUN_0c186070;
      *(byte **)(unaff_r7 + 0x20) = unaff_r5;
      pbVar7 = (byte *)(uint)pbVar13[1];
      if (pbVar7 < (byte *)0x38) {
        pbVar11 = pbVar7;
        if (pbVar7 < (byte *)0x34) {
          pbVar11 = pbVar13 + 2;
        }
        if (pbVar7 < (byte *)0x34) {
          *(byte **)(unaff_r7 + 0x20) = pbVar11;
        }
        pbVar11 = *(byte **)(unaff_r7 + 0x20);
        uVar3 = 0;
        if (pbVar7 < (byte *)0x34) {
          uVar3 = (uint)pbVar13[1];
        }
        if (pbVar7 < (byte *)0x34) {
          uVar3 = uVar3 - 0x30;
        }
        if (*pbVar11 - 0x30 < 8) {
          *(byte **)(unaff_r7 + 0x20) = pbVar11 + 1;
          uVar3 = ((uint)*pbVar11 + uVar3 * 8) - 0x30;
          if (pbVar11[1] - 0x30 < 8) {
            *(byte **)(unaff_r7 + 0x20) = pbVar11 + 2;
            bVar1 = pbVar11[1];
            goto code_r0x0c186462;
          }
        }
      }
      else {
        *(byte **)(unaff_r7 + 0x20) = pbVar13 + 2;
        uVar3 = (uint)pbVar13[1];
      }
      goto LAB_0c18646a;
    }
code_r0x0c186412:
    unaff_r5 = (byte *)unaff_r4[1];
    unaff_r11 = unaff_r4[0xd];
    uVar15 = FUN_0c17d914();
    goto LAB_0c18617e;
  }
  *(byte **)(unaff_r7 + 0x20) = pbVar13 + 2;
  if (unaff_r4[10] == 0) {
    uVar3 = 0;
    if (pbVar13[2] - 0x30 < 8) {
      *(byte **)(unaff_r7 + 0x20) = pbVar13 + 3;
      uVar3 = pbVar13[2] - 0x30;
      if (pbVar13[3] - 0x30 < 8) {
        *(byte **)(unaff_r7 + 0x20) = pbVar13 + 4;
        bVar1 = pbVar13[3];
code_r0x0c186462:
        uVar3 = ((uint)bVar1 + uVar3 * 8) - 0x30;
      }
    }
  }
  else {
    if (pbVar13[2] - 0x30 < 10) goto FUN_0c186070;
    uVar3 = 0;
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
    iVar5 = FUN_0c185e84();
    uVar15 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
    if (iVar5 != 0) {
      return -1;
    }
  }
  goto LAB_0c186058;
}


