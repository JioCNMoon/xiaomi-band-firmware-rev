//  @ 0xc185f60  (thumb)

int FUN_0c185f60(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte **ppbVar6;
  byte **ppbVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  byte *unaff_r5;
  byte *pbVar15;
  uint uVar16;
  int unaff_r9;
  int unaff_r10;
  int iVar17;
  bool bVar18;
  ulonglong uVar19;
  byte **ppbStack_178;
  byte *pbStack_174;
  int iStack_170;
  byte *pbStack_16c;
  int iStack_168;
  int iStack_164;
  byte *pbStack_160;
  byte *pbStack_15c;
  byte *pbStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined *puStack_140;
  byte *apbStack_13c [2];
  undefined4 uStack_134;
  byte *apbStack_128 [2];
  int iStack_120;
  int iStack_11c;
  undefined *puStack_118;
  
  uVar19 = CONCAT44(param_2,param_1);
  iStack_170 = param_1[1];
  iStack_164 = param_2;
  while( true ) {
    uVar9 = (undefined4)(uVar19 >> 0x20);
    pbVar15 = (byte *)param_1[6];
    if ((((byte *)param_1[7] <= pbVar15) || (*pbVar15 == 0x7c)) || (*pbVar15 == 0x29)) {
      return 0;
    }
    pbVar12 = (byte *)param_1[1];
    uVar13 = (uint)*pbVar15;
    pbStack_16c = pbVar12;
    pbStack_160 = pbVar15;
    if (uVar13 < 0x5f) break;
    if (uVar13 == 0x7b) {
      if (param_1[10] == 0) {
        if (pbVar15[1] - 0x30 < 10) {
          apbStack_128[0] = pbVar15 + 1;
          FUN_0c17d92c(apbStack_128,1);
          if ((*apbStack_128[0] == 0x2c) &&
             (pbVar12 = apbStack_128[0] + 1, pbVar15 = apbStack_128[0] + 1,
             apbStack_128[0] = pbVar12, *pbVar15 - 0x30 < 10)) {
            FUN_0c17d92c(apbStack_128,1);
          }
          bVar18 = *apbStack_128[0] == 0x7d;
          goto LAB_0c186006;
        }
        goto LAB_0c185fa0;
      }
LAB_0c18606e:
      uVar9 = 0x2c64acb5;
LAB_0c186070:
      uVar19 = FUN_0c17f318(param_1,uVar9);
      if ((int)uVar19 != 0) {
        return (int)uVar19;
      }
    }
    else {
      if (uVar13 == 0x7d) {
code_r0x0c186014:
        if (param_1[10] != 0) goto LAB_0c18606e;
      }
LAB_0c185fa0:
      uVar13 = cur_page(param_1,apbStack_13c,&pbStack_160,0);
      if ((int)uVar13 < 0) {
        return -1;
      }
LAB_0c18646a:
      unaff_r5 = (byte *)param_1[1];
      iVar17 = param_1[0xd];
      if (iStack_164 != 0) {
        load_slot_position_from_file(param_1,0x1b);
      }
      if ((int)uVar13 < 0x40000000) {
        if (param_1[0xb] != 0) {
          uVar13 = FUN_0c17d88c(uVar13,param_1[10]);
        }
        if ((int)uVar13 < 0x10000) {
          load_slot_position_from_file(param_1,1);
          uVar19 = func_0x0c14abd6(param_1,uVar13 & 0xffff);
        }
        else {
          uVar19 = FUN_0c17fa78(param_1,2,uVar13);
        }
      }
      else {
        iVar3 = FUN_0c185e84(param_1,apbStack_13c);
        uVar19 = sleep_mode_reminder_lvx_event_cb(apbStack_13c);
        if (iVar3 != 0) {
          return -1;
        }
      }
LAB_0c186058:
      if (iStack_164 != 0) {
        uVar19 = load_slot_position_from_file(param_1,0x1b);
      }
LAB_0c18617e:
      pbVar15 = pbStack_160;
      uVar13 = (uint)uVar19;
      if ((int)unaff_r5 < 0) goto LAB_0c186344;
      bVar1 = *pbStack_160;
      if (bVar1 == 0x3f) {
        unaff_r9 = 1;
LAB_0c186712:
        iStack_168 = 0;
LAB_0c1861a8:
        pbStack_160 = pbStack_160 + 1;
LAB_0c1861aa:
        if (*pbStack_160 != 0x3f) {
          if (unaff_r9 < 1) {
            if (param_1[3] == 0) {
LAB_0c186852:
              pbVar15 = unaff_r5 + *param_1;
              ppbStack_178 = (byte **)(param_1[1] - (int)unaff_r5);
              uVar13 = func_0x0c4349c0(apbStack_128,0,0xff);
              bVar18 = false;
              iVar3 = -2;
              for (iVar2 = 0; iVar2 < (int)ppbStack_178; iVar2 = iVar2 + uVar16) {
                uVar16 = (uint)*(byte *)(pbVar15[iVar2] + 0x2c663aa0);
                uVar13 = uVar16;
                switch((uint)pbVar15[iVar2]) {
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
                  uVar13 = (uint)(pbVar15 + iVar2)[1];
                  *(byte *)((int)apbStack_128 + uVar13) = *(byte *)((int)apbStack_128 + uVar13) | 1;
                  break;
                case 0xd:
                  uVar8 = (uint)(pbVar15 + iVar2)[1];
                  uVar13 = (uint)(pbVar15 + iVar2)[2];
                  pbStack_174 = (byte *)((int)apbStack_128 + uVar8);
                  for (; uVar8 < uVar13; uVar8 = uVar8 + 1) {
                    *pbStack_174 = *pbStack_174 | 1;
                    pbStack_174 = pbStack_174 + 1;
                  }
                  break;
                case 0x13:
                case 0x14:
                  uVar13 = (uint)(pbVar15 + iVar2)[1];
                  bVar18 = true;
                  *(byte *)((int)apbStack_128 + uVar13) = *(byte *)((int)apbStack_128 + uVar13) | 2;
                  break;
                case 0x15:
                  uVar16 = uVar16 + (uint)*(ushort *)(pbVar15 + iVar2 + 1) * 4;
                  goto code_r0x0c1868de;
                case 0x16:
                  uVar16 = uVar16 + (uint)*(ushort *)(pbVar15 + iVar2 + 1) * 8;
code_r0x0c1868de:
                  uVar13 = iVar3 + 2;
                  if (uVar13 == 0) {
                    iVar3 = 1;
                  }
                }
              }
              ppbVar6 = ppbStack_178;
              if (bVar18) {
                iVar2 = 0;
                ppbVar7 = apbStack_128;
                do {
                  ppbVar6 = (byte **)((int)ppbVar7 + 1);
                  uVar13 = (uint)*(byte *)ppbVar7;
                  if (uVar13 == 3) {
                    iVar3 = -1;
                    goto LAB_0c186896;
                  }
                  iVar2 = iVar2 + 1;
                  ppbVar7 = ppbVar6;
                } while (iVar2 != 0xff);
              }
              if (iVar3 == -2) {
                iVar3 = 0;
              }
LAB_0c186896:
              unaff_r10 = 1;
              uVar16 = (uint)(iVar3 == 0);
              goto LAB_0c1861be;
            }
          }
          else if (param_1[3] == 0) {
            iVar5 = *param_1;
            unaff_r10 = param_1[1] - (int)unaff_r5;
            iVar2 = 0;
            for (iVar3 = 0; iVar3 < unaff_r10; iVar3 = iVar3 + uVar13) {
              uVar13 = (uint)*(byte *)(unaff_r5[iVar3 + iVar5] + 0x2c663aa0);
              switch((uint)unaff_r5[iVar3 + iVar5]) {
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
                uVar13 = uVar13 + (uint)*(ushort *)(unaff_r5 + iVar3 + iVar5 + 1) * 4;
                break;
              case 0x16:
                uVar13 = uVar13 + (uint)*(ushort *)(unaff_r5 + iVar3 + iVar5 + 1) * 8;
              }
              iVar2 = iVar2 + 1;
code_r0x0c18682c:
            }
            if (iVar2 < 1) goto LAB_0c186852;
            load_slot_position_from_file(param_1,10);
            iVar17 = FUN_0c17d84c(param_1,unaff_r5,0x11);
            if (iVar17 == 0) {
              unaff_r5[*param_1] = 0x1c;
              iVar17 = *param_1;
              *(int *)(unaff_r5 + iVar17 + 1) = (param_1[1] + -0x11) - (int)unaff_r5;
              *(int *)(unaff_r5 + *param_1 + 5) = iStack_168;
              *(int *)(unaff_r5 + *param_1 + 9) = unaff_r9;
              *(int *)(unaff_r5 + *param_1 + 0xd) = iVar2;
              uVar19 = ZEXT48(unaff_r5 + iVar17) << 0x20;
              pbVar15 = pbStack_160;
              goto LAB_0c186344;
            }
          }
          goto LAB_0c186ac2;
        }
        unaff_r10 = 0;
        uVar16 = 0;
        pbStack_160 = pbStack_160 + 1;
        ppbVar6 = (byte **)0x3f;
LAB_0c1861be:
        uVar19 = CONCAT44(ppbVar6,uVar13);
        iVar3 = param_1[1] - (int)unaff_r5;
        if (iStack_168 == 0) {
          if (param_1[0xd] != iVar17) {
            iVar2 = FUN_0c17d84c(param_1,unaff_r5,3);
            if (iVar2 != 0) goto LAB_0c186ac2;
            unaff_r5[*param_1] = 0xd;
            unaff_r5[*param_1 + 1] = (byte)iVar17;
            ppbVar6 = (byte **)*param_1;
            uVar13 = param_1[0xd] - 1;
            *(byte *)((int)ppbVar6 + (int)(unaff_r5 + 2)) = (byte)uVar13;
            unaff_r5 = unaff_r5 + 3;
          }
          uVar19 = CONCAT44(ppbVar6,uVar13);
          if (unaff_r9 != 0) {
            if (unaff_r9 == 1) {
              uVar19 = FUN_0c17d84c(param_1,unaff_r5,5);
              if ((int)uVar19 == 0) {
                unaff_r10 = unaff_r10 + 8;
                unaff_r5[*param_1] = (byte)unaff_r10;
                *(int *)(unaff_r5 + *param_1 + 1) = iVar3;
                uVar19 = uVar19 & 0xffffffff00000000;
                pbVar15 = pbStack_160;
                goto LAB_0c186344;
              }
            }
            else {
              pbVar12 = unaff_r5;
              if (unaff_r9 == 0x7fffffff) {
                iVar17 = FUN_0c17d84c(param_1,unaff_r5,uVar16 + 5);
                if (iVar17 == 0) {
                  unaff_r10 = unaff_r10 + 8;
                  unaff_r5[*param_1] = (byte)unaff_r10;
                  *(uint *)(unaff_r5 + *param_1 + 1) = iVar3 + 5 + uVar16;
                  if (uVar16 == 0) goto LAB_0c1869c2;
                  unaff_r5[*param_1 + 5] = 0x19;
LAB_0c1869bc:
                  iVar17 = 0x1a;
                  goto LAB_0c186a1e;
                }
              }
              else {
                iVar17 = FUN_0c17d84c(param_1,unaff_r5,10);
                if (iVar17 == 0) {
                  unaff_r10 = unaff_r10 + 8;
                  unaff_r5[*param_1] = 0xf;
                  *(int *)(unaff_r5 + *param_1 + 1) = unaff_r9;
                  pbVar15 = unaff_r5 + 5;
                  pbVar15[*param_1] = (byte)unaff_r10;
                  *(int *)(unaff_r5 + *param_1 + 6) = iVar3 + 5;
                  goto LAB_0c1869fa;
                }
              }
            }
LAB_0c186ac2:
            uVar9 = 0x2c67df9c;
            goto LAB_0c186070;
          }
          param_1[1] = (int)unaff_r5;
          pbVar15 = pbStack_160;
        }
        else {
          if (iStack_168 == 1) {
            pbVar12 = unaff_r5;
            if (unaff_r9 == 0x7fffffff) {
              if (uVar16 == 0) {
                iVar17 = 9 - unaff_r10;
              }
              else {
LAB_0c186a60:
                unaff_r5 = (byte *)param_1[1];
                FUN_0c17fa78(param_1,unaff_r10 + 8,iVar3 + 5 + uVar16);
                if (uVar16 != 0) {
                  load_slot_position_from_file(param_1,0x19);
                }
                func_0x0c475026(param_1,pbVar12,iVar3);
                if (uVar16 != 0) goto LAB_0c1869bc;
LAB_0c1869c2:
                iVar17 = 7;
              }
LAB_0c186a1e:
              uVar19 = func_0x0c48342c(param_1,iVar17,unaff_r5);
              unaff_r5 = pbVar12;
              pbVar15 = pbStack_160;
              goto LAB_0c186344;
            }
          }
          else {
            iVar17 = FUN_0c17d84c(param_1,unaff_r5,5);
            if (iVar17 != 0) goto LAB_0c186ac2;
            unaff_r5[*param_1] = 0xf;
            pbVar12 = unaff_r5 + 5;
            *(int *)(unaff_r5 + *param_1 + 1) = iStack_168;
            func_0x0c48342c(param_1,0xe,pbVar12);
            uVar19 = load_slot_position_from_file(param_1,0x10);
            if (unaff_r9 == 0x7fffffff) goto LAB_0c186a60;
          }
          unaff_r5 = pbVar12;
          pbVar15 = pbStack_160;
          if (iStack_168 < unaff_r9) {
            FUN_0c17fa78(param_1,0xf,unaff_r9 - iStack_168);
            pbVar15 = (byte *)param_1[1];
            FUN_0c17fa78(param_1,unaff_r10 + 8,iVar3 + 5);
            func_0x0c475026(param_1,pbVar12,iVar3);
LAB_0c1869fa:
            func_0x0c48342c(param_1,0xe,pbVar15);
            uVar9 = 0x10;
            unaff_r5 = pbVar12;
            goto LAB_0c186022;
          }
        }
      }
      else {
        if (bVar1 < 0x40) {
          if (bVar1 == 0x2a) {
            unaff_r9 = 0x7fffffff;
            goto LAB_0c186712;
          }
          if (bVar1 != 0x2b) goto LAB_0c186344;
          unaff_r9 = 0x7fffffff;
          iStack_168 = 1;
          goto LAB_0c1861a8;
        }
        if (bVar1 == 0x7b) {
          if (9 < pbStack_160[1] - 0x30) {
            if (param_1[10] != 0) {
LAB_0c186706:
              uVar9 = 0x2c667988;
              goto LAB_0c186070;
            }
            goto LAB_0c186344;
          }
          pbStack_160 = pbStack_160 + 1;
          uVar19 = FUN_0c17d92c(&pbStack_160,1);
          iStack_168 = (int)uVar19;
          unaff_r9 = iStack_168;
          if (*pbStack_160 == 0x2c) {
            if (pbStack_160[1] - 0x30 < 10) {
              pbStack_160 = pbStack_160 + 1;
              uVar19 = FUN_0c17d92c(&pbStack_160,1);
              unaff_r9 = (int)uVar19;
              if (unaff_r9 < iStack_168) goto LAB_0c186706;
            }
            else {
              unaff_r9 = 0x7fffffff;
              pbStack_160 = pbStack_160 + 1;
            }
          }
          if ((*pbStack_160 != 0x7d) && (param_1[10] == 0)) goto LAB_0c186344;
          uVar13 = FUN_0c17f344(param_1,&pbStack_160,0x7d);
          if (uVar13 != 0) {
            return -1;
          }
          goto LAB_0c1861aa;
        }
      }
LAB_0c186344:
      pbStack_160 = pbVar15;
      param_1[6] = (int)pbStack_160;
    }
    if (iStack_164 != 0) {
      unaff_r5 = (byte *)param_1[1];
      iVar3 = (int)unaff_r5 - (int)pbStack_16c;
      iVar17 = on_destroy(param_1,(int)unaff_r5 * 2 - (int)pbStack_16c);
      if (iVar17 != 0) {
        return -1;
      }
      func_0x0c434b28(iStack_170 + iVar3 + *param_1,*param_1 + iStack_170,(int)unaff_r5 - iStack_170
                     );
      uVar19 = func_0x0c4349f0(*param_1 + iStack_170,unaff_r5 + *param_1,iVar3);
    }
  }
  if (0x5a < uVar13) {
    switch(uVar13) {
    case 0x5c:
      uVar13 = (uint)pbVar15[1];
      if (uVar13 != 0x42) {
        if (0x42 < uVar13) {
          if (uVar13 != 0x62) {
            if (uVar13 != 0x6b) goto LAB_0c185fa0;
            if (pbVar15[2] == 0x3c) {
              unaff_r5 = (byte *)(param_1 + 0x17);
              apbStack_13c[0] = pbVar15 + 3;
              iVar17 = func_0x0c441d3c(unaff_r5,apbStack_13c);
              if (iVar17 == 0) {
                iVar3 = watchface_manager_generate_preview_file_in_canvas(param_1,unaff_r5);
                if ((-1 < iVar3) ||
                   (iVar3 = FUN_0c17ff1c(param_1,apbStack_128,unaff_r5), -1 < iVar3)) {
                  pbStack_160 = apbStack_13c[0];
                  goto code_r0x0c186412;
                }
                if (param_1[10] == 0) {
                  if (param_1[0xf] < 0) {
                    FUN_0c17ffd2(param_1);
                  }
                  if (param_1[0xf] == 0) goto LAB_0c185fa0;
                }
                uVar9 = 0x2c6678fe;
                goto LAB_0c186070;
              }
              if (param_1[10] == 0) {
                if (param_1[0xf] < 0) {
                  FUN_0c17ffd2(param_1);
                }
                if (param_1[0xf] == 0) goto LAB_0c185fa0;
              }
              uVar9 = 0x2c6678b3;
              goto LAB_0c186070;
            }
            apbStack_13c[0] = pbVar15;
            if (param_1[10] == 0) {
              if (param_1[0xf] < 0) {
                FUN_0c17ffd2(param_1);
              }
              if (param_1[0xf] == 0) goto LAB_0c185fa0;
            }
            uVar9 = 0x2c6678e9;
            goto LAB_0c186070;
          }
          uVar9 = 0x11;
          goto code_r0x0c186338;
        }
        if (uVar13 == 0x30) {
          pbStack_160 = pbVar15 + 2;
          if (param_1[10] == 0) {
            uVar13 = 0;
            if (pbVar15[2] - 0x30 < 8) {
              pbStack_160 = pbVar15 + 3;
              uVar13 = pbVar15[2] - 0x30;
              if (pbVar15[3] - 0x30 < 8) {
                pbStack_160 = pbVar15 + 4;
                bVar1 = pbVar15[3];
code_r0x0c186462:
                uVar13 = ((uint)bVar1 + uVar13 * 8) - 0x30;
              }
            }
          }
          else {
            if (pbVar15[2] - 0x30 < 10) {
              uVar9 = 0x2c667915;
              goto LAB_0c186070;
            }
            uVar13 = 0;
          }
          goto LAB_0c18646a;
        }
        if (8 < uVar13 - 0x31) goto LAB_0c185fa0;
        unaff_r5 = pbVar15 + 1;
        pbStack_160 = unaff_r5;
        iVar3 = FUN_0c17d92c(&pbStack_160,0);
        if ((iVar3 < 0) ||
           ((param_1[0xd] <= iVar3 && (iVar17 = FUN_0c17ffd2(param_1), iVar17 <= iVar3)))) {
          if (param_1[10] != 0) {
            uVar9 = 0x2c667942;
            goto LAB_0c186070;
          }
          bVar1 = pbVar15[1];
          if (bVar1 < 0x38) {
            uVar13 = 0;
            if (bVar1 < 0x34) {
              unaff_r5 = pbVar15 + 2;
              uVar13 = (uint)pbVar15[1];
            }
            if (bVar1 < 0x34) {
              uVar13 = uVar13 - 0x30;
            }
            pbStack_160 = unaff_r5;
            if (*unaff_r5 - 0x30 < 8) {
              pbStack_160 = unaff_r5 + 1;
              uVar13 = ((uint)*unaff_r5 + uVar13 * 8) - 0x30;
              if (unaff_r5[1] - 0x30 < 8) {
                pbStack_160 = unaff_r5 + 2;
                bVar1 = unaff_r5[1];
                goto code_r0x0c186462;
              }
            }
          }
          else {
            pbStack_160 = pbVar15 + 2;
            uVar13 = (uint)pbVar15[1];
          }
          goto LAB_0c18646a;
        }
code_r0x0c186412:
        unaff_r5 = (byte *)param_1[1];
        iVar17 = param_1[0xd];
        uVar19 = FUN_0c17d914(param_1,iStack_164 + 0x13,iVar3);
        goto LAB_0c18617e;
      }
      uVar9 = 0x12;
code_r0x0c186338:
      uVar19 = load_slot_position_from_file(param_1,uVar9);
      pbVar15 = pbStack_160 + 2;
      goto LAB_0c186344;
    case 0x5d:
      goto code_r0x0c186014;
    case 0x5e:
      uVar9 = 5;
      pbStack_160 = pbVar15 + 1;
      break;
    default:
      iVar17 = param_1[0xd];
      if (iStack_164 != 0) {
        load_slot_position_from_file(param_1,0x1b);
      }
      iStack_144 = param_1[0x10];
      uStack_150 = 0;
      uStack_14c = 0;
      uStack_148 = 0;
      puStack_140 = &UNK_0c1f0727;
      pbStack_15c = pbStack_160 + 1;
      if (pbStack_160[1] == 0x5e) {
        bVar18 = true;
        pbStack_15c = pbStack_160 + 2;
      }
      else {
        bVar18 = false;
      }
      while (*pbStack_15c != 0x5d) {
        pbVar15 = (byte *)cur_page(param_1,apbStack_13c,&pbStack_15c,1);
        if ((int)pbVar15 < 0) goto LAB_0c18662a;
        if ((*pbStack_15c == 0x2d) && (pbStack_15c[1] != 0x5d)) {
          pbStack_158 = pbStack_15c + 1;
          if (pbVar15 < (byte *)0x40000000) {
            pbVar4 = (byte *)cur_page(param_1,apbStack_13c,&pbStack_158,1);
            if ((int)pbVar4 < 0) goto LAB_0c18662a;
            if (pbVar4 < (byte *)0x40000000) {
              pbStack_15c = pbStack_158;
              if (pbVar15 <= pbVar4) goto LAB_0c1865f6;
            }
            else {
              sleep_mode_reminder_lvx_event_cb(apbStack_13c);
              if (param_1[10] == 0) goto LAB_0c1865c4;
            }
          }
          else {
            if (param_1[10] == 0) goto LAB_0c1865c4;
            sleep_mode_reminder_lvx_event_cb(apbStack_13c);
          }
          uVar9 = 0x2c667974;
          goto LAB_0c18657c;
        }
LAB_0c1865c4:
        pbVar4 = pbVar15;
        if (pbVar15 < (byte *)0x40000000) {
LAB_0c1865f6:
          apbStack_128[1] = pbVar4 + 1;
          apbStack_128[0] = pbVar15;
          iVar3 = trial_timeout_cb(&uStack_150,apbStack_128,2);
        }
        else {
          iVar3 = trial_timeout_cb(&uStack_150,uStack_134,apbStack_13c[0]);
          sleep_mode_reminder_lvx_event_cb(apbStack_13c);
        }
        if (iVar3 != 0) goto LAB_0c1865e4;
      }
      if (param_1[0xb] != 0) {
        apbStack_128[0] = (byte *)0x0;
        apbStack_128[1] = (byte *)0x0;
        iStack_120 = 0;
        iStack_11c = iStack_144;
        puStack_118 = &UNK_0c1f0727;
        pbStack_158 = (byte *)0x61;
        uStack_154 = 0x7b;
        iVar3 = get_watchface_resource(apbStack_128,uStack_148,uStack_150,&pbStack_158,2,1);
        if (iVar3 == 0) {
          for (; iVar3 < (int)apbStack_128[0]; iVar3 = iVar3 + 1) {
            *(int *)(iStack_120 + iVar3 * 4) = *(int *)(iStack_120 + iVar3 * 4) + -0x20;
          }
          iVar3 = trial_timeout_cb(&uStack_150);
        }
        sleep_mode_reminder_lvx_event_cb(apbStack_128);
        if (iVar3 == 0) goto LAB_0c186616;
LAB_0c1865e4:
        uVar9 = 0x2c67df9c;
LAB_0c18657c:
        FUN_0c17f318(param_1,uVar9);
LAB_0c18662a:
        sleep_mode_reminder_lvx_event_cb(&uStack_150);
        return -1;
      }
LAB_0c186616:
      if ((bVar18) && (iVar3 = app_widget_on_click_event(&uStack_150), iVar3 != 0))
      goto LAB_0c1865e4;
      iVar3 = FUN_0c185e84(param_1,&uStack_150);
      if (iVar3 != 0) goto LAB_0c18662a;
      uVar19 = sleep_mode_reminder_lvx_event_cb(&uStack_150);
      pbStack_160 = pbStack_15c + 1;
      unaff_r5 = pbVar12;
      goto LAB_0c186058;
    }
LAB_0c186022:
    uVar19 = load_slot_position_from_file(param_1,uVar9);
    pbVar15 = pbStack_160;
    goto LAB_0c186344;
  }
  if (0x2e < uVar13) {
    bVar18 = uVar13 == 0x3f;
LAB_0c186006:
    if (bVar18) {
      uVar9 = 0x2c6678a1;
      goto LAB_0c186070;
    }
    goto LAB_0c185fa0;
  }
  if (uVar13 < 0x24) goto LAB_0c185fa0;
  piVar11 = (int *)&UNK_0c185fd8;
  piVar14 = (int *)(uVar13 - 0x24);
  switch((int *)(uVar13 - 0x24)) {
  case (int *)0x0:
    goto code_r0x0c20602a;
  case (int *)0x1:
  case (int *)0x2:
  case (int *)0x3:
  case (int *)0x5:
  case (int *)0x8:
  case (int *)0x9:
    *(char *)((int)param_1 + 6) = (char)uVar19;
    func_0x0c1baf58(pbVar15);
    func_0x0c1f0074(pbVar15,param_1,param_1);
    func_0x0c1bafe2(pbVar15,9,param_1,param_1);
    func_0x0c1be9ee(pbVar15,param_1);
    func_0x0c1c2faa(pbVar15,param_1,param_1);
    func_0x0c1c309a(pbVar15,param_1,param_1);
    uVar9 = func_0x0c1c13a8();
    func_0x0c1c2f3a(pbVar15,uVar9,param_1);
    func_0x0c1bbaba(pbVar15,0x10);
    unaff_r5 = (byte *)func_0x0c1bf09c(pbVar15);
    func_0x0c1bbaba(unaff_r5,0x10);
    uVar9 = func_0x0c1c13ec();
    uVar19 = CONCAT44(uVar9,unaff_r5);
    piVar11 = param_1;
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
  func_0x0c1c2faa(unaff_r5,param_1,param_1);
  func_0x0c1c2f4a(unaff_r5,0xff,param_1);
  func_0x0c1c309a(unaff_r5,0x14,param_1);
code_r0x0c20602a:
  piVar11 = (int *)0xa0;
  uVar19 = CONCAT44(0x140,unaff_r5);
code_r0x0c206032:
  func_0x0c1baf58((int)uVar19,(int)(uVar19 >> 0x20),piVar11);
  func_0x0c1bafe2(unaff_r5,9,param_1,param_1);
  iVar17 = func_0x0c1c9880(unaff_r5);
  func_0x0c1baf58(iVar17,300,0x86);
  *(undefined2 *)(iVar17 + 0x50) = 2;
  uVar9 = func_0x0c1c13a8();
  *(undefined4 *)(iVar17 + 0x48) = uVar9;
  uVar9 = func_0x0c1c13ec();
  *(undefined4 *)(iVar17 + 0x4c) = uVar9;
  func_0x0c1cb5b4(iVar17,&ppbStack_178);
  func_0x0c1bafe2(iVar17,9,param_1,param_1);
  func_0x0c1bbaba(iVar17,0x10);
  unaff_r10 = func_0x0c3bb6f4(pbVar15,5);
  if (unaff_r10 != 0) {
    unaff_r5 = (byte *)func_0x0c1bf09c(unaff_r9);
    func_0x0c44f0f4(unaff_r5,param_1);
    func_0x0c1baf58(unaff_r5,0xc3,0x140);
    func_0x0c1f0074(unaff_r5,param_1,param_1);
    uVar9 = 9;
    piVar11 = param_1;
    piVar14 = param_1;
code_r0x0c2060c2:
    func_0x0c1bafe2(unaff_r5,uVar9,piVar11,piVar14);
    func_0x0c1c2f4a(unaff_r5,param_1,param_1);
    func_0x0c1be9ee(unaff_r5,param_1);
    func_0x0c1c2faa(unaff_r5,param_1,param_1);
    func_0x0c1c309a(unaff_r5,param_1,param_1);
    func_0x0c1bbaba(unaff_r5,0x10);
    iVar17 = func_0x0c1deba0(unaff_r5);
    func_0x0c1bbaba(iVar17,0x10);
    func_0x0c1be9ee(iVar17,param_1);
    if (iVar17 != 0) {
      func_0x0c1e17d8(iVar17,unaff_r10);
      func_0x0c1dee00(iVar17,900);
    }
    func_0x0c1bafe2(iVar17,9,0);
    func_0x0c1f0074(iVar17,0);
    func_0x0c1c2faa(iVar17,0);
    func_0x0c1c309a(iVar17,0);
    func_0x0c1c2784(pbVar15);
    if (iRam200ca660 != 0) {
      func_0x0c3b478a();
      iRam200ca660 = 0;
    }
    iRam200ca660 = func_0x0c3bb6f4(unaff_r5,5);
    if (iRam200ca660 != 0) {
      iVar17 = func_0x0c1deba0(unaff_r9);
      func_0x0c1bbaba(iVar17,0x10);
      func_0x0c1be9ee(iVar17,0);
      if (iVar17 != 0) {
        func_0x0c1e17d8(iVar17,iRam200ca660);
      }
      func_0x0c1bafe2(iVar17,9,0);
      func_0x0c1bba44(iVar17,2);
      func_0x0c1c2784(unaff_r5);
      func_0x0c3b478a(unaff_r10);
      uVar9 = func_0x0c1debbc(unaff_r9);
      uVar10 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar9,uVar10,0);
      func_0x0c2eee14(uVar9,0x200c9c9c,0xff,0);
      func_0x0c1c304a(uVar9,0xff,0);
      func_0x0c1bafe2(uVar9,9,0);
      func_0x0c1e44d8(uVar9,0);
      func_0x0c1b913a(uVar9,0x140);
      func_0x0c1c308a(uVar9,2,0);
      uVar10 = func_0x0c0645e0(0x2c68f15d);
      func_0x0c1e3e08(uVar9,uVar10);
      func_0x0c1bba44(uVar9,2);
      func_0x0c1c1158(uVar9,&UNK_0c27f219,7,0);
      func_0x0c1bafe2(uVar9,2,0,0x19f);
      func_0x0c1c1158(iVar17,&UNK_0c27bd59,7,0);
      uVar9 = 4;
      uRam200c9a7c = 1;
      uVar10 = 0x2c693cf3;
      goto code_r0x0c205efc;
    }
  }
  uVar10 = 0x2c69039b;
  uVar9 = 3;
code_r0x0c205efc:
  iVar17 = func_0x0c06b0e8(uVar9,uVar10,0x2c68a8b2,0x2c694da6);
  return iVar17;
}


