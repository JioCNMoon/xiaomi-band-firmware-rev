//  @ 0xc18658c  (thumb)

int FUN_0c18658c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar18;
  ulonglong uVar19;
  
  uVar17 = (uint)*(byte *)(unaff_r7 + 3);
  pbVar15 = (byte *)(uint)*(byte *)(param_3 + 4);
  param_4 = param_4 >> 0x10;
  piVar14 = (int *)(uint)*(byte *)(uVar17 + 5);
  do {
    uVar3 = cur_page(piVar14,param_4 + 0x44,param_4 + 0x28,1);
    if ((int)uVar3 < 0) {
LAB_0c18662a:
      sleep_mode_reminder_lvx_event_cb(param_4 + 0x30);
      return -1;
    }
    if (uVar3 < 0x40000000) {
      *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_4 + 0x28);
      if (uVar17 <= uVar3) {
        *(uint *)(param_4 + 0x58) = uVar17;
        *(uint *)(param_4 + 0x5c) = uVar3 + 1;
        goto LAB_0c1865f6;
      }
LAB_0c18657a:
      uVar8 = 0x2c667974;
LAB_0c18657c:
      FUN_0c17f318(piVar14,uVar8);
      goto LAB_0c18662a;
    }
    sleep_mode_reminder_lvx_event_cb(param_4 + 0x44);
    if (piVar14[10] != 0) goto LAB_0c18657a;
LAB_0c1865c4:
    do {
      if (uVar17 < 0x40000000) {
        *(uint *)(param_4 + 0x58) = uVar17;
        *(uint *)(param_4 + 0x5c) = uVar17 + 1;
LAB_0c1865f6:
        iVar4 = trial_timeout_cb(param_4 + 0x30,param_4 + 0x58,2);
        if (iVar4 == 0) goto LAB_0c18653a;
LAB_0c1865e4:
        uVar8 = 0x2c67df9c;
        goto LAB_0c18657c;
      }
      iVar4 = trial_timeout_cb(param_4 + 0x30,*(undefined4 *)(param_4 + 0x4c),
                               *(undefined4 *)(param_4 + 0x44));
      sleep_mode_reminder_lvx_event_cb(param_4 + 0x44);
      if (iVar4 != 0) goto LAB_0c1865e4;
LAB_0c18653a:
      if (**(char **)(param_4 + 0x24) == ']') {
        if (piVar14[0xb] != 0) {
          *(undefined4 *)(param_4 + 0x58) = 0;
          *(undefined4 *)(param_4 + 0x5c) = 0;
          *(undefined4 *)(param_4 + 0x60) = 0;
          *(undefined4 *)(param_4 + 100) = *(undefined4 *)(param_4 + 0x3c);
          *(undefined **)(param_4 + 0x68) = &UNK_0c1f0727;
          *(undefined4 *)(param_4 + 0x28) = 0x61;
          *(undefined4 *)(param_4 + 0x2c) = 0x7b;
          iVar4 = get_watchface_resource
                            (param_4 + 0x58,*(undefined4 *)(param_4 + 0x38),
                             *(undefined4 *)(param_4 + 0x30),param_4 + 0x28);
          if (iVar4 == 0) {
            for (; iVar4 < *(int *)(param_4 + 0x58); iVar4 = iVar4 + 1) {
              *(int *)(*(int *)(param_4 + 0x60) + iVar4 * 4) =
                   *(int *)(*(int *)(param_4 + 0x60) + iVar4 * 4) + -0x20;
            }
            iVar4 = trial_timeout_cb(param_4 + 0x30);
          }
          sleep_mode_reminder_lvx_event_cb(param_4 + 0x58);
          if (iVar4 != 0) goto LAB_0c1865e4;
        }
        if ((unaff_r8 == 0) || (iVar4 = app_widget_on_click_event(param_4 + 0x30), iVar4 == 0)) {
          iVar4 = FUN_0c185e84(piVar14,param_4 + 0x30);
          if (iVar4 == 0) {
            uVar19 = sleep_mode_reminder_lvx_event_cb(param_4 + 0x30);
            *(int *)(param_4 + 0x20) = *(int *)(param_4 + 0x24) + 1;
LAB_0c186058:
            if (*(int *)(param_4 + 0x1c) != 0) {
              uVar19 = load_slot_position_from_file(piVar14,0x1b);
            }
LAB_0c18617e:
            uVar17 = (uint)uVar19;
            pbVar16 = *(byte **)(param_4 + 0x20);
            if ((int)pbVar15 < 0) goto LAB_0c186344;
            bVar1 = *pbVar16;
            if (bVar1 == 0x3f) {
              unaff_r9 = 1;
              *(byte **)(param_4 + 0x20) = pbVar16 + 1;
LAB_0c186712:
              uVar8 = 0;
LAB_0c1861a8:
              *(undefined4 *)(param_4 + 0x18) = uVar8;
            }
            else {
              if (bVar1 < 0x40) {
                if (bVar1 == 0x2a) {
                  unaff_r9 = 0x7fffffff;
                  *(byte **)(param_4 + 0x20) = pbVar16 + 1;
                  goto LAB_0c186712;
                }
                if (bVar1 != 0x2b) goto LAB_0c186344;
                unaff_r9 = 0x7fffffff;
                uVar8 = 1;
                *(byte **)(param_4 + 0x20) = pbVar16 + 1;
                goto LAB_0c1861a8;
              }
              if (bVar1 != 0x7b) goto LAB_0c186344;
              if (9 < pbVar16[1] - 0x30) {
                if (piVar14[10] != 0) {
LAB_0c186706:
                  uVar8 = 0x2c667988;
                  goto FUN_0c186070;
                }
                goto LAB_0c186344;
              }
              *(byte **)(param_4 + 0x20) = pbVar16 + 1;
              uVar19 = FUN_0c17d92c(param_4 + 0x20,1);
              pcVar12 = *(char **)(param_4 + 0x20);
              *(int *)(param_4 + 0x18) = (int)uVar19;
              if (*pcVar12 == ',') {
                *(char **)(param_4 + 0x20) = pcVar12 + 1;
                if ((byte)pcVar12[1] - 0x30 < 10) {
                  uVar19 = FUN_0c17d92c(param_4 + 0x20,1);
                  unaff_r9 = (int)uVar19;
                  if (unaff_r9 < *(int *)(param_4 + 0x18)) goto LAB_0c186706;
                }
                else {
                  unaff_r9 = 0x7fffffff;
                }
              }
              else {
                unaff_r9 = *(int *)(param_4 + 0x18);
              }
              if ((**(char **)(param_4 + 0x20) != '}') && (piVar14[10] == 0)) {
                *(byte **)(param_4 + 0x20) = pbVar16;
                goto LAB_0c186344;
              }
              uVar17 = FUN_0c17f344(piVar14,param_4 + 0x20,0x7d);
              if (uVar17 != 0) {
                return -1;
              }
            }
            if (**(char **)(param_4 + 0x20) == '?') {
              unaff_r10 = 0;
              uVar3 = 0;
              *(char **)(param_4 + 0x20) = *(char **)(param_4 + 0x20) + 1;
              pbVar7 = (byte *)0x3f;
            }
            else {
              if (unaff_r9 < 1) {
                if (piVar14[3] != 0) goto LAB_0c186ac2;
              }
              else {
                if (piVar14[3] != 0) goto LAB_0c186ac2;
                iVar5 = *piVar14;
                unaff_r10 = piVar14[1] - (int)pbVar15;
                iVar2 = 0;
                for (iVar4 = 0; iVar4 < unaff_r10; iVar4 = iVar4 + uVar17) {
                  uVar17 = (uint)*(byte *)(pbVar15[iVar4 + iVar5] + 0x2c663aa0);
                  switch((uint)pbVar15[iVar4 + iVar5]) {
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
                    uVar17 = uVar17 + (uint)*(ushort *)(pbVar15 + iVar4 + iVar5 + 1) * 4;
                    break;
                  case 0x16:
                    uVar17 = uVar17 + (uint)*(ushort *)(pbVar15 + iVar4 + iVar5 + 1) * 8;
                  }
                  iVar2 = iVar2 + 1;
code_r0x0c18682c:
                }
                if (0 < iVar2) {
                  load_slot_position_from_file(piVar14,10);
                  iVar4 = FUN_0c17d84c(piVar14,pbVar15,0x11);
                  if (iVar4 != 0) goto LAB_0c186ac2;
                  uVar8 = *(undefined4 *)(param_4 + 0x18);
                  pbVar15[*piVar14] = 0x1c;
                  iVar4 = *piVar14;
                  *(int *)(pbVar15 + iVar4 + 1) = (piVar14[1] + -0x11) - (int)pbVar15;
                  *(undefined4 *)(pbVar15 + *piVar14 + 5) = uVar8;
                  *(int *)(pbVar15 + *piVar14 + 9) = unaff_r9;
                  *(int *)(pbVar15 + *piVar14 + 0xd) = iVar2;
                  uVar19 = ZEXT48(pbVar15 + iVar4) << 0x20;
                  goto LAB_0c186344;
                }
              }
LAB_0c186852:
              iVar5 = param_4 + 0x58;
              pbVar16 = pbVar15 + *piVar14;
              *(int *)(param_4 + 8) = piVar14[1] - (int)pbVar15;
              uVar17 = func_0x0c4349c0(iVar5,0,0xff);
              bVar18 = false;
              iVar4 = -2;
              for (iVar2 = 0; pbVar7 = *(byte **)(param_4 + 8), iVar2 < (int)pbVar7;
                  iVar2 = iVar2 + uVar3) {
                uVar3 = (uint)*(byte *)(pbVar16[iVar2] + 0x2c663aa0);
                uVar17 = uVar3;
                switch((uint)pbVar16[iVar2]) {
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
                  if (iVar4 == -2) {
                    iVar4 = 0;
                  }
                  break;
                case 0xb:
                case 0xc:
                  uVar17 = (uint)(pbVar16 + iVar2)[1];
                  *(byte *)(uVar17 + iVar5) = *(byte *)(uVar17 + iVar5) | 1;
                  break;
                case 0xd:
                  uVar9 = (uint)(pbVar16 + iVar2)[1];
                  *(uint *)(param_4 + 4) = (uint)(pbVar16 + iVar2)[2];
                  pbVar7 = (byte *)(uVar9 + iVar5);
                  while( true ) {
                    *(byte **)(param_4 + 0xc) = pbVar7;
                    uVar17 = *(uint *)(param_4 + 4);
                    if (*(uint *)(param_4 + 4) <= uVar9) break;
                    pbVar6 = *(byte **)(param_4 + 0xc);
                    uVar9 = uVar9 + 1;
                    pbVar7 = pbVar6 + 1;
                    *pbVar6 = *pbVar6 | 1;
                  }
                  break;
                case 0x13:
                case 0x14:
                  uVar17 = (uint)(pbVar16 + iVar2)[1];
                  bVar18 = true;
                  *(byte *)(uVar17 + iVar5) = *(byte *)(uVar17 + iVar5) | 2;
                  break;
                case 0x15:
                  uVar3 = uVar3 + (uint)*(ushort *)(pbVar16 + iVar2 + 1) * 4;
                  goto code_r0x0c1868de;
                case 0x16:
                  uVar3 = uVar3 + (uint)*(ushort *)(pbVar16 + iVar2 + 1) * 8;
code_r0x0c1868de:
                  uVar17 = iVar4 + 2;
                  if (uVar17 == 0) {
                    iVar4 = 1;
                  }
                }
              }
              if (bVar18) {
                iVar2 = 0;
                pbVar16 = (byte *)(param_4 + 0x58);
                do {
                  pbVar7 = pbVar16 + 1;
                  uVar17 = (uint)*pbVar16;
                  if (uVar17 == 3) {
                    iVar4 = -1;
                    goto LAB_0c186896;
                  }
                  iVar2 = iVar2 + 1;
                  pbVar16 = pbVar7;
                } while (iVar2 != 0xff);
              }
              if (iVar4 == -2) {
                iVar4 = 0;
              }
LAB_0c186896:
              unaff_r10 = 1;
              uVar3 = (uint)(iVar4 == 0);
            }
            uVar19 = CONCAT44(pbVar7,uVar17);
            iVar4 = piVar14[1] - (int)pbVar15;
            if (*(int *)(param_4 + 0x18) == 0) {
              if (piVar14[0xd] != unaff_r11) {
                iVar2 = FUN_0c17d84c(piVar14,pbVar15,3);
                if (iVar2 != 0) goto LAB_0c186ac2;
                pbVar15[*piVar14] = 0xd;
                pbVar15[*piVar14 + 1] = (byte)unaff_r11;
                pbVar7 = (byte *)*piVar14;
                uVar17 = piVar14[0xd] - 1;
                pbVar7[(int)(pbVar15 + 2)] = (byte)uVar17;
                pbVar15 = pbVar15 + 3;
              }
              uVar19 = CONCAT44(pbVar7,uVar17);
              if (unaff_r9 == 0) {
                piVar14[1] = (int)pbVar15;
                goto LAB_0c186344;
              }
              if (unaff_r9 == 1) {
                uVar19 = FUN_0c17d84c(piVar14,pbVar15,5);
                if ((int)uVar19 != 0) goto LAB_0c186ac2;
                unaff_r10 = unaff_r10 + 8;
                pbVar15[*piVar14] = (byte)unaff_r10;
                *(int *)(pbVar15 + *piVar14 + 1) = iVar4;
                uVar19 = uVar19 & 0xffffffff00000000;
                goto LAB_0c186344;
              }
              pbVar16 = pbVar15;
              if (unaff_r9 != 0x7fffffff) {
                iVar2 = FUN_0c17d84c(piVar14,pbVar15,10);
                if (iVar2 != 0) goto LAB_0c186ac2;
                unaff_r10 = unaff_r10 + 8;
                pbVar15[*piVar14] = 0xf;
                *(int *)(pbVar15 + *piVar14 + 1) = unaff_r9;
                pbVar7 = pbVar15 + 5;
                pbVar7[*piVar14] = (byte)unaff_r10;
                *(int *)(pbVar15 + *piVar14 + 6) = iVar4 + 5;
                goto LAB_0c1869fa;
              }
              iVar2 = FUN_0c17d84c(piVar14,pbVar15,uVar3 + 5);
              if (iVar2 != 0) {
LAB_0c186ac2:
                uVar8 = 0x2c67df9c;
                goto FUN_0c186070;
              }
              unaff_r10 = unaff_r10 + 8;
              pbVar15[*piVar14] = (byte)unaff_r10;
              *(uint *)(pbVar15 + *piVar14 + 1) = iVar4 + 5 + uVar3;
              if (uVar3 == 0) goto LAB_0c1869c2;
              pbVar15[*piVar14 + 5] = 0x19;
LAB_0c1869bc:
              iVar4 = 0x1a;
LAB_0c186a1e:
              uVar19 = func_0x0c48342c(piVar14,iVar4,pbVar15);
              pbVar15 = pbVar16;
            }
            else {
              if (*(int *)(param_4 + 0x18) == 1) {
                pbVar16 = pbVar15;
                if (unaff_r9 == 0x7fffffff) {
                  if (uVar3 == 0) {
                    iVar4 = 9 - unaff_r10;
                  }
                  else {
LAB_0c186a60:
                    pbVar15 = (byte *)piVar14[1];
                    FUN_0c17fa78(piVar14,unaff_r10 + 8,iVar4 + 5 + uVar3);
                    if (uVar3 != 0) {
                      load_slot_position_from_file(piVar14,0x19);
                    }
                    func_0x0c475026(piVar14,pbVar16,iVar4);
                    if (uVar3 != 0) goto LAB_0c1869bc;
LAB_0c1869c2:
                    iVar4 = 7;
                  }
                  goto LAB_0c186a1e;
                }
              }
              else {
                iVar2 = FUN_0c17d84c(piVar14,pbVar15,5);
                if (iVar2 != 0) goto LAB_0c186ac2;
                uVar8 = *(undefined4 *)(param_4 + 0x18);
                pbVar15[*piVar14] = 0xf;
                pbVar16 = pbVar15 + 5;
                *(undefined4 *)(pbVar15 + *piVar14 + 1) = uVar8;
                func_0x0c48342c(piVar14,0xe,pbVar16);
                uVar19 = load_slot_position_from_file(piVar14,0x10);
                if (unaff_r9 == 0x7fffffff) goto LAB_0c186a60;
              }
              pbVar15 = pbVar16;
              if (*(int *)(param_4 + 0x18) < unaff_r9) {
                FUN_0c17fa78(piVar14,0xf,unaff_r9 - *(int *)(param_4 + 0x18));
                pbVar7 = (byte *)piVar14[1];
                FUN_0c17fa78(piVar14,unaff_r10 + 8,iVar4 + 5);
                func_0x0c475026(piVar14,pbVar16,iVar4);
LAB_0c1869fa:
                func_0x0c48342c(piVar14,0xe,pbVar7);
                uVar8 = 0x10;
                pbVar15 = pbVar16;
                goto LAB_0c186022;
              }
            }
LAB_0c186344:
            piVar14[6] = *(int *)(param_4 + 0x20);
LAB_0c186348:
            if (*(int *)(param_4 + 0x1c) != 0) {
              pbVar15 = (byte *)piVar14[1];
              iVar2 = (int)pbVar15 - *(int *)(param_4 + 0x14);
              iVar4 = on_destroy(piVar14,(int)pbVar15 * 2 - *(int *)(param_4 + 0x14));
              if (iVar4 != 0) {
                return -1;
              }
              func_0x0c434b28(*(int *)(param_4 + 0x10) + iVar2 + *piVar14,
                              *piVar14 + *(int *)(param_4 + 0x10),
                              (int)pbVar15 - *(int *)(param_4 + 0x10));
              uVar19 = func_0x0c4349f0(*piVar14 + *(int *)(param_4 + 0x10),pbVar15 + *piVar14,iVar2)
              ;
            }
            uVar8 = (undefined4)(uVar19 >> 0x20);
            pbVar16 = (byte *)piVar14[6];
            if ((((byte *)piVar14[7] <= pbVar16) || (*pbVar16 == 0x7c)) || (*pbVar16 == 0x29)) {
              return 0;
            }
            iVar4 = piVar14[1];
            *(byte **)(param_4 + 0x20) = pbVar16;
            *(int *)(param_4 + 0x14) = iVar4;
            uVar17 = (uint)*pbVar16;
            if (uVar17 < 0x5f) {
              if (uVar17 < 0x5b) {
                if (0x2e < uVar17) {
                  bVar18 = uVar17 == 0x3f;
LAB_0c186006:
                  if (bVar18) {
                    uVar8 = 0x2c6678a1;
                    goto FUN_0c186070;
                  }
                  goto LAB_0c185fa0;
                }
                if (uVar17 < 0x24) goto LAB_0c185fa0;
                piVar11 = (int *)0xc185fd8;
                piVar13 = (int *)(uVar17 - 0x24);
                switch((int *)(uVar17 - 0x24)) {
                case (int *)0x0:
                  goto code_r0x0c20602a;
                case (int *)0x1:
                case (int *)0x2:
                case (int *)0x3:
                case (int *)0x5:
                case (int *)0x8:
                case (int *)0x9:
                  *(char *)((int)piVar14 + 6) = (char)uVar19;
                  func_0x0c1baf58(pbVar16);
                  func_0x0c1f0074(pbVar16,piVar14,piVar14);
                  func_0x0c1bafe2(pbVar16,9,piVar14,piVar14);
                  func_0x0c1be9ee(pbVar16,piVar14);
                  func_0x0c1c2faa(pbVar16,piVar14,piVar14);
                  func_0x0c1c309a(pbVar16,piVar14,piVar14);
                  uVar8 = func_0x0c1c13a8();
                  func_0x0c1c2f3a(pbVar16,uVar8,piVar14);
                  func_0x0c1bbaba(pbVar16,0x10);
                  pbVar15 = (byte *)func_0x0c1bf09c(pbVar16);
                  func_0x0c1bbaba(pbVar15,0x10);
                  uVar8 = func_0x0c1c13ec();
                  uVar19 = CONCAT44(uVar8,pbVar15);
                  piVar11 = piVar14;
                  break;
                case (int *)0x4:
                  goto code_r0x0c2060c2;
                case (int *)0x6:
                case (int *)0x7:
                  break;
                case (int *)0xa:
                  goto code_r0x0c206032;
                default:
                  goto LAB_0c185fa0;
                }
                func_0x0c1c2f3a((int)uVar19,(int)(uVar19 >> 0x20),piVar11);
                func_0x0c1c2faa(pbVar15,piVar14,piVar14);
                func_0x0c1c2f4a(pbVar15,0xff,piVar14);
                func_0x0c1c309a(pbVar15,0x14,piVar14);
code_r0x0c20602a:
                piVar11 = (int *)0xa0;
                uVar19 = CONCAT44(0x140,pbVar15);
code_r0x0c206032:
                func_0x0c1baf58((int)uVar19,(int)(uVar19 >> 0x20),piVar11);
                func_0x0c1bafe2(pbVar15,9,piVar14,piVar14);
                iVar4 = func_0x0c1c9880(pbVar15);
                func_0x0c1baf58(iVar4,300,0x86);
                *(undefined2 *)(iVar4 + 0x50) = 2;
                uVar8 = func_0x0c1c13a8();
                *(undefined4 *)(iVar4 + 0x48) = uVar8;
                uVar8 = func_0x0c1c13ec();
                *(undefined4 *)(iVar4 + 0x4c) = uVar8;
                func_0x0c1cb5b4(iVar4,param_4 + 8);
                func_0x0c1bafe2(iVar4,9,piVar14,piVar14);
                func_0x0c1bbaba(iVar4,0x10);
                unaff_r10 = func_0x0c3bb6f4(pbVar16,5);
                if (unaff_r10 != 0) {
                  pbVar15 = (byte *)func_0x0c1bf09c(unaff_r9);
                  func_0x0c44f0f4(pbVar15,piVar14);
                  func_0x0c1baf58(pbVar15,0xc3,0x140);
                  func_0x0c1f0074(pbVar15,piVar14,piVar14);
                  uVar8 = 9;
                  piVar11 = piVar14;
                  piVar13 = piVar14;
code_r0x0c2060c2:
                  func_0x0c1bafe2(pbVar15,uVar8,piVar11,piVar13);
                  func_0x0c1c2f4a(pbVar15,piVar14,piVar14);
                  func_0x0c1be9ee(pbVar15,piVar14);
                  func_0x0c1c2faa(pbVar15,piVar14,piVar14);
                  func_0x0c1c309a(pbVar15,piVar14,piVar14);
                  func_0x0c1bbaba(pbVar15,0x10);
                  iVar4 = func_0x0c1deba0(pbVar15);
                  func_0x0c1bbaba(iVar4,0x10);
                  func_0x0c1be9ee(iVar4,piVar14);
                  if (iVar4 != 0) {
                    func_0x0c1e17d8(iVar4,unaff_r10);
                    func_0x0c1dee00(iVar4,900);
                  }
                  func_0x0c1bafe2(iVar4,9,0);
                  func_0x0c1f0074(iVar4,0);
                  func_0x0c1c2faa(iVar4,0);
                  func_0x0c1c309a(iVar4,0);
                  func_0x0c1c2784(pbVar16);
                  if (iRam200ca660 != 0) {
                    func_0x0c3b478a();
                    iRam200ca660 = 0;
                  }
                  iRam200ca660 = func_0x0c3bb6f4(pbVar15,5);
                  if (iRam200ca660 != 0) {
                    iVar4 = func_0x0c1deba0(unaff_r9);
                    func_0x0c1bbaba(iVar4,0x10);
                    func_0x0c1be9ee(iVar4,0);
                    if (iVar4 != 0) {
                      func_0x0c1e17d8(iVar4,iRam200ca660);
                    }
                    func_0x0c1bafe2(iVar4,9,0);
                    func_0x0c1bba44(iVar4,2);
                    func_0x0c1c2784(pbVar15);
                    func_0x0c3b478a(unaff_r10);
                    uVar8 = func_0x0c1debbc(unaff_r9);
                    uVar10 = func_0x0c1c13ec();
                    func_0x0c1c303a(uVar8,uVar10,0);
                    func_0x0c2eee14(uVar8,0x200c9c9c,0xff,0);
                    func_0x0c1c304a(uVar8,0xff,0);
                    func_0x0c1bafe2(uVar8,9,0);
                    func_0x0c1e44d8(uVar8,0);
                    func_0x0c1b913a(uVar8,0x140);
                    func_0x0c1c308a(uVar8,2,0);
                    uVar10 = func_0x0c0645e0(0x2c68f15d);
                    func_0x0c1e3e08(uVar8,uVar10);
                    func_0x0c1bba44(uVar8,2);
                    func_0x0c1c1158(uVar8,&UNK_0c27f219,7,0);
                    func_0x0c1bafe2(uVar8,2,0,0x19f);
                    func_0x0c1c1158(iVar4,&UNK_0c27bd59,7,0);
                    uVar8 = 4;
                    uRam200c9a7c = 1;
                    uVar10 = 0x2c693cf3;
                    goto code_r0x0c205efc;
                  }
                }
                uVar10 = 0x2c69039b;
                uVar8 = 3;
code_r0x0c205efc:
                iVar4 = func_0x0c06b0e8(uVar8,uVar10,0x2c68a8b2,0x2c694da6);
                return iVar4;
              }
              switch(uVar17) {
              case 0x5c:
                uVar17 = (uint)pbVar16[1];
                if (uVar17 == 0x42) {
                  uVar8 = 0x12;
code_r0x0c186338:
                  uVar19 = load_slot_position_from_file(piVar14,uVar8);
                  *(int *)(param_4 + 0x20) = *(int *)(param_4 + 0x20) + 2;
                  goto LAB_0c186344;
                }
                if (0x42 < uVar17) {
                  if (uVar17 != 0x62) {
                    if (uVar17 == 0x6b) {
                      *(byte **)(param_4 + 0x44) = pbVar16;
                      if (pbVar16[2] == 0x3c) {
                        pbVar15 = (byte *)(piVar14 + 0x17);
                        *(byte **)(param_4 + 0x44) = pbVar16 + 3;
                        iVar4 = func_0x0c441d3c(pbVar15,param_4 + 0x44);
                        if (iVar4 == 0) {
                          iVar4 = watchface_manager_generate_preview_file_in_canvas(piVar14,pbVar15)
                          ;
                          if ((-1 < iVar4) ||
                             (iVar4 = FUN_0c17ff1c(piVar14,param_4 + 0x58,pbVar15), -1 < iVar4)) {
                            *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_4 + 0x44);
                            goto code_r0x0c186412;
                          }
                          if (piVar14[10] == 0) {
                            if (piVar14[0xf] < 0) {
                              FUN_0c17ffd2(piVar14);
                            }
                            if (piVar14[0xf] == 0) goto LAB_0c185fa0;
                          }
                          uVar8 = 0x2c6678fe;
                          goto FUN_0c186070;
                        }
                        if (piVar14[10] == 0) {
                          if (piVar14[0xf] < 0) {
                            FUN_0c17ffd2(piVar14);
                          }
                          if (piVar14[0xf] == 0) goto LAB_0c185fa0;
                        }
                        uVar8 = 0x2c6678b3;
                        goto FUN_0c186070;
                      }
                      if (piVar14[10] == 0) {
                        if (piVar14[0xf] < 0) {
                          FUN_0c17ffd2(piVar14);
                        }
                        if (piVar14[0xf] == 0) goto LAB_0c185fa0;
                      }
                      uVar8 = 0x2c6678e9;
                      goto FUN_0c186070;
                    }
                    goto LAB_0c185fa0;
                  }
                  uVar8 = 0x11;
                  goto code_r0x0c186338;
                }
                if (uVar17 != 0x30) {
                  if (8 < uVar17 - 0x31) goto LAB_0c185fa0;
                  pbVar15 = pbVar16 + 1;
                  *(byte **)(param_4 + 0x20) = pbVar15;
                  iVar4 = FUN_0c17d92c(param_4 + 0x20,0);
                  if ((iVar4 < 0) ||
                     ((piVar14[0xd] <= iVar4 && (iVar2 = FUN_0c17ffd2(piVar14), iVar2 <= iVar4)))) {
                    if (piVar14[10] != 0) {
                      uVar8 = 0x2c667942;
                      goto FUN_0c186070;
                    }
                    *(byte **)(param_4 + 0x20) = pbVar15;
                    pbVar15 = (byte *)(uint)pbVar16[1];
                    if (pbVar15 < (byte *)0x38) {
                      pbVar7 = pbVar15;
                      if (pbVar15 < (byte *)0x34) {
                        pbVar7 = pbVar16 + 2;
                      }
                      if (pbVar15 < (byte *)0x34) {
                        *(byte **)(param_4 + 0x20) = pbVar7;
                      }
                      pbVar7 = *(byte **)(param_4 + 0x20);
                      uVar17 = 0;
                      if (pbVar15 < (byte *)0x34) {
                        uVar17 = (uint)pbVar16[1];
                      }
                      if (pbVar15 < (byte *)0x34) {
                        uVar17 = uVar17 - 0x30;
                      }
                      if (*pbVar7 - 0x30 < 8) {
                        *(byte **)(param_4 + 0x20) = pbVar7 + 1;
                        uVar17 = ((uint)*pbVar7 + uVar17 * 8) - 0x30;
                        if (pbVar7[1] - 0x30 < 8) {
                          *(byte **)(param_4 + 0x20) = pbVar7 + 2;
                          bVar1 = pbVar7[1];
                          goto code_r0x0c186462;
                        }
                      }
                    }
                    else {
                      *(byte **)(param_4 + 0x20) = pbVar16 + 2;
                      uVar17 = (uint)pbVar16[1];
                    }
                    break;
                  }
code_r0x0c186412:
                  pbVar15 = (byte *)piVar14[1];
                  unaff_r11 = piVar14[0xd];
                  uVar19 = FUN_0c17d914(piVar14,*(int *)(param_4 + 0x1c) + 0x13,iVar4);
                  goto LAB_0c18617e;
                }
                *(byte **)(param_4 + 0x20) = pbVar16 + 2;
                if (piVar14[10] == 0) {
                  uVar17 = 0;
                  if (pbVar16[2] - 0x30 < 8) {
                    *(byte **)(param_4 + 0x20) = pbVar16 + 3;
                    uVar17 = pbVar16[2] - 0x30;
                    if (pbVar16[3] - 0x30 < 8) {
                      *(byte **)(param_4 + 0x20) = pbVar16 + 4;
                      bVar1 = pbVar16[3];
code_r0x0c186462:
                      uVar17 = ((uint)bVar1 + uVar17 * 8) - 0x30;
                    }
                  }
                }
                else {
                  if (pbVar16[2] - 0x30 < 10) {
                    uVar8 = 0x2c667915;
                    goto FUN_0c186070;
                  }
                  uVar17 = 0;
                }
                break;
              case 0x5d:
                goto code_r0x0c186014;
              case 0x5e:
                goto code_r0x0c18601c;
              default:
                pbVar15 = *(byte **)(param_4 + 0x14);
                unaff_r11 = piVar14[0xd];
                if (*(int *)(param_4 + 0x1c) != 0) {
                  load_slot_position_from_file(piVar14,0x1b);
                }
                iVar4 = piVar14[0x10];
                *(undefined4 *)(param_4 + 0x30) = 0;
                *(undefined4 *)(param_4 + 0x34) = 0;
                *(undefined4 *)(param_4 + 0x38) = 0;
                *(int *)(param_4 + 0x3c) = iVar4;
                *(undefined **)(param_4 + 0x40) = &UNK_0c1f0727;
                iVar4 = *(int *)(param_4 + 0x20);
                *(int *)(param_4 + 0x24) = iVar4 + 1;
                bVar18 = *(char *)(iVar4 + 1) == '^';
                if (bVar18) {
                  iVar4 = iVar4 + 2;
                }
                unaff_r8 = (uint)bVar18;
                if (bVar18) {
                  *(int *)(param_4 + 0x24) = iVar4;
                }
                goto LAB_0c18653a;
              }
            }
            else {
              if (uVar17 == 0x7b) {
                if (piVar14[10] == 0) {
                  if (pbVar16[1] - 0x30 < 10) {
                    *(byte **)(param_4 + 0x58) = pbVar16 + 1;
                    FUN_0c17d92c(param_4 + 0x58,1);
                    pcVar12 = *(char **)(param_4 + 0x58);
                    if ((*pcVar12 == ',') &&
                       (*(char **)(param_4 + 0x58) = pcVar12 + 1, (byte)pcVar12[1] - 0x30 < 10)) {
                      FUN_0c17d92c(param_4 + 0x58,1);
                    }
                    bVar18 = **(char **)(param_4 + 0x58) == '}';
                    goto LAB_0c186006;
                  }
                  goto LAB_0c185fa0;
                }
LAB_0c18606e:
                uVar8 = 0x2c64acb5;
FUN_0c186070:
                uVar19 = FUN_0c17f318(piVar14,uVar8);
                if ((int)uVar19 != 0) {
                  return (int)uVar19;
                }
                goto LAB_0c186348;
              }
              if (uVar17 == 0x7d) {
code_r0x0c186014:
                if (piVar14[10] != 0) goto LAB_0c18606e;
              }
LAB_0c185fa0:
              uVar17 = cur_page(piVar14,param_4 + 0x44,param_4 + 0x20,0);
              if ((int)uVar17 < 0) {
                return -1;
              }
            }
            pbVar15 = (byte *)piVar14[1];
            unaff_r11 = piVar14[0xd];
            if (*(int *)(param_4 + 0x1c) != 0) {
              load_slot_position_from_file(piVar14,0x1b);
            }
            if ((int)uVar17 < 0x40000000) {
              if (piVar14[0xb] != 0) {
                uVar17 = FUN_0c17d88c(uVar17,piVar14[10]);
              }
              if ((int)uVar17 < 0x10000) {
                load_slot_position_from_file(piVar14,1);
                uVar19 = func_0x0c14abd6(piVar14,uVar17 & 0xffff);
              }
              else {
                uVar19 = FUN_0c17fa78(piVar14,2,uVar17);
              }
            }
            else {
              iVar4 = FUN_0c185e84(piVar14,param_4 + 0x44);
              uVar19 = sleep_mode_reminder_lvx_event_cb(param_4 + 0x44);
              if (iVar4 != 0) {
                return -1;
              }
            }
            goto LAB_0c186058;
          }
          goto LAB_0c18662a;
        }
        goto LAB_0c1865e4;
      }
      uVar17 = cur_page(piVar14,param_4 + 0x44,param_4 + 0x24,1);
      if ((int)uVar17 < 0) goto LAB_0c18662a;
      pcVar12 = *(char **)(param_4 + 0x24);
    } while ((*pcVar12 != '-') || (pcVar12[1] == ']'));
    *(char **)(param_4 + 0x28) = pcVar12 + 1;
    if (0x3fffffff < uVar17) {
      if (piVar14[10] != 0) {
        sleep_mode_reminder_lvx_event_cb(param_4 + 0x44);
        goto LAB_0c18657a;
      }
      goto LAB_0c1865c4;
    }
  } while( true );
code_r0x0c18601c:
  uVar8 = 5;
  *(byte **)(param_4 + 0x20) = pbVar16 + 1;
LAB_0c186022:
  uVar19 = load_slot_position_from_file(piVar14,uVar8);
  goto LAB_0c186344;
}


