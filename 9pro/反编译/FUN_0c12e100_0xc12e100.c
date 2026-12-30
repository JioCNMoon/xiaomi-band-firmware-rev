// FUN_0c12e100 @ 0xc12e100  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c12e100(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,char param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  undefined4 uVar22;
  int *piVar23;
  int iVar24;
  char *pcVar25;
  int iVar26;
  undefined8 uVar27;
  undefined **ppuVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined *puVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  int iStack_158;
  int iStack_154;
  byte *pbStack_14c;
  byte *pbStack_148;
  byte *pbStack_144;
  byte *pbStack_140;
  byte *pbStack_13c;
  byte *pbStack_138;
  byte *pbStack_134;
  undefined1 uStack_12d;
  undefined4 uStack_12c;
  undefined *puStack_128;
  int iStack_124;
  undefined1 auStack_11c [8];
  undefined1 uStack_114;
  undefined1 auStack_110 [20];
  undefined1 auStack_fc [32];
  undefined4 uStack_dc;
  undefined1 auStack_d8 [28];
  undefined4 uStack_bc;
  undefined1 auStack_b8 [28];
  undefined4 auStack_9c [11];
  undefined *puStack_70;
  int iStack_6c;
  int iStack_68;
  
  iVar12 = *(int *)(param_3 + 4);
  if (iVar12 == 0x80) {
    uVar22 = *(undefined4 *)(param_1 + 0x218);
    iVar16 = *(int *)(param_1 + 0xc);
    iVar19 = *(int *)(iVar16 + 0x5c);
    iVar12 = FUN_0c475bfc(uVar22,0x2c655648,0xc);
    iVar17 = *(int *)(param_1 + 0x160);
    if (iVar17 == 0) {
      iVar17 = 0x2c62996e;
    }
    iVar13 = *(int *)(param_1 + 0xc7c);
    if (iVar13 == 0) {
      iVar13 = 0x2c62996e;
    }
    iVar14 = *(int *)(param_1 + 0xc80);
    if (iVar14 == 0) {
      iVar14 = 0x2c62996e;
    }
    uStack_dc = 0;
    func_0x0c4349c0(auStack_d8,0,0x1c);
    uStack_bc = 0;
    func_0x0c4349c0(auStack_b8,0,0x1c);
    iVar3 = FUN_0c475bfc(uVar22,0x2c655783,0xd);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x5fc);
      if (iVar3 == 0) {
        iVar3 = 0x2c655760;
      }
      iVar4 = FUN_0c0667a4(iVar3,0x3a);
      if (iVar4 == 0) {
        iVar26 = func_0x0c434888(iVar3);
      }
      else {
        iVar26 = iVar4 - iVar3;
      }
      if (iVar26 == 0) {
        FUN_0c12d600(param_1,0x2c655791);
        pbVar21 = (byte *)0x0;
        iStack_158 = 0;
        iStack_154 = 0;
        pbStack_14c = (byte *)0x0;
        pbStack_148 = (byte *)0x0;
        pbStack_144 = (byte *)0x0;
LAB_0c12e240:
        pbStack_134 = (byte *)0x0;
        pbVar9 = (byte *)0x2b;
        pbVar5 = pbStack_134;
        pbVar7 = pbStack_134;
        pbVar6 = (byte *)0x0;
        pbStack_140 = pbStack_134;
        pbStack_13c = pbStack_134;
        pbStack_138 = pbStack_134;
      }
      else {
        iVar24 = iVar26 + 1;
        iStack_154 = (*pcRam200a19d0)(iVar24);
        iStack_158 = (*pcRam200a19d0)(iVar24);
        if ((iStack_154 == 0) || (iStack_158 == 0)) {
          pbVar21 = (byte *)0x0;
          pbStack_14c = pbVar21;
          pbStack_148 = pbVar21;
          pbStack_144 = pbVar21;
          pbStack_134 = pbVar21;
        }
        else {
          message_loading(iStack_154,iVar3);
          *(undefined1 *)(iStack_154 + iVar26) = 0;
          calllog_list_refresh(iStack_158,iVar3);
          *(undefined1 *)(iStack_158 + iVar26) = 0;
          if (iVar4 == 0) {
            pbStack_14c = (byte *)FUN_0c124590(iStack_154,iVar24);
            pbStack_148 = (byte *)FUN_0c124590(iStack_154,iVar24);
            pbVar21 = (byte *)0x0;
            if ((pbStack_14c != (byte *)0x0) && (pbStack_148 != (byte *)0x0)) {
              *pbStack_148 = *(byte *)(*pbStack_148 + 0x2c655548);
              goto LAB_0c12e47e;
            }
            pbStack_144 = (byte *)0x0;
            pbStack_134 = (byte *)0x0;
          }
          else {
            iVar4 = iVar4 + 1;
            pbVar21 = (byte *)FUN_0c0667a4(iVar4,0x3a);
            if (pbVar21 == (byte *)0x0) {
              iVar3 = func_0x0c434888(iVar4);
            }
            else {
              iVar3 = (int)pbVar21 - iVar4;
            }
            if (iVar3 == 0) {
              FUN_0c12d600(param_1,0x2c6557af);
              pbVar21 = (byte *)0x0;
              pbStack_14c = (byte *)0x0;
              pbStack_148 = (byte *)0x0;
              pbStack_144 = (byte *)0x0;
              goto LAB_0c12e240;
            }
            pbStack_14c = (byte *)(*pcRam200a19d0)(iVar3 + 1);
            pbStack_148 = (byte *)(*pcRam200a19d0)(iVar3 + 1);
            if ((pbStack_14c == (byte *)0x0) || (pbStack_148 == (byte *)0x0)) {
              pbVar21 = (byte *)0x0;
              pbStack_144 = pbVar21;
              pbStack_134 = pbVar21;
            }
            else {
              message_loading(pbStack_14c,iVar4);
              pbStack_14c[iVar3] = 0;
              message_loading(pbStack_148,iVar4);
              *pbStack_148 = *(byte *)(*pbStack_148 + 0x2c655548);
              pbStack_148[iVar3] = 0;
              if (pbVar21 == (byte *)0x0) {
LAB_0c12e47e:
                iVar3 = FUN_0c0667a4(iVar19,0x2e);
                if (iVar3 == 0) {
                  FUN_0c12d600(param_1,_FUN_0c12e4fc);
                  pbStack_144 = (byte *)0x0;
LAB_0c12e4a0:
                  pbVar5 = (byte *)0x0;
                  pbVar9 = (byte *)0x3;
                  pbVar7 = pbVar5;
                  pbVar6 = pbVar5;
                  pbStack_140 = pbVar5;
                  pbStack_13c = pbVar5;
                  pbStack_138 = pbVar5;
                  pbStack_134 = pbVar5;
                  goto LAB_0c12e242;
                }
                pbStack_144 = (byte *)FUN_0c124590(iVar19,(iVar3 - iVar19) + 1);
                if (pbStack_144 == (byte *)0x0) {
LAB_0c12e83c:
                  pbStack_134 = pbStack_144;
                  goto LAB_0c12e7e6;
                }
                pbStack_144[iVar3 - iVar19] = 0;
                if (pbVar21 == (byte *)0x0) {
                  iVar3 = iVar3 + 1;
                  iVar4 = FUN_0c0667a4(iVar3,0x2e);
                  if (iVar4 == 0) {
                    FUN_0c12d600(param_1,0x2c655825);
                    pbVar21 = (byte *)0x0;
                    goto LAB_0c12e4a0;
                  }
                  pbVar21 = (byte *)FUN_0c124590(iVar3,(iVar4 - iVar3) + 1);
                  if (pbVar21 == (byte *)0x0) {
                    pbStack_134 = (byte *)0x0;
                    goto LAB_0c12e7e6;
                  }
                  pbVar21[iVar4 - iVar3] = 0;
                }
LAB_0c12e51e:
                num_connects(&puStack_128);
                puStack_70 = puStack_128;
                iStack_6c = iStack_124;
                iVar3 = FUN_0c06e72c(&puStack_70,auStack_9c);
                if (iVar3 == 0) goto LAB_0c12e240;
                iVar3 = FUN_0c068780(auStack_110,0x11,0x2c65584e,auStack_9c);
                pbVar6 = (byte *)0x0;
                if (iVar3 == 0) {
                  pbVar5 = (byte *)0x0;
                  pbStack_134 = (byte *)0x0;
LAB_0c12e8a8:
                  pbStack_138 = (byte *)0x0;
                  pbVar9 = pbStack_138;
                  pbVar7 = pbStack_138;
                  pbStack_140 = pbStack_138;
                  pbStack_13c = pbStack_138;
                }
                else {
                  func_0x0c4349f0(auStack_11c,auStack_110,9);
                  uStack_114 = 0;
                  if (iVar12 == 0) {
                    pbVar5 = (byte *)FUN_0c137094(0x2c65586d,iVar19,pbStack_14c,auStack_110);
                    uVar22 = 0x2c655890;
                  }
                  else {
                    iVar12 = FUN_0c0667a4(iVar12,0x3a);
                    if (iVar12 == 0) {
                      pbVar9 = (byte *)0x2;
                      pbVar5 = (byte *)0x0;
                      pbVar7 = (byte *)0x0;
                      pbVar6 = (byte *)0x0;
                      pbStack_140 = (byte *)0x0;
                      pbStack_13c = (byte *)0x0;
                      pbStack_138 = (byte *)0x0;
                      pbStack_134 = (byte *)0x0;
                      goto LAB_0c12e242;
                    }
                    pcVar25 = (char *)(iVar12 + 1);
                    do {
                      do {
                        pcVar18 = pcVar25;
                        pcVar25 = pcVar18 + 1;
                      } while (*pcVar18 == ' ');
                    } while (*pcVar18 == '\t');
                    pbVar5 = (byte *)FUN_0c137094(0x2c65585d,pcVar18,iVar19,pbStack_14c,auStack_110)
                    ;
                    uVar22 = 0x2c655883;
                  }
                  uVar27 = FUN_0c137094(uVar22,pbStack_14c);
                  pbStack_134 = (byte *)uVar27;
                  if (pbVar5 == (byte *)0x0) {
                    pbVar9 = (byte *)0x0;
                    pbVar7 = (byte *)0x0;
                    pbVar6 = (byte *)0x0;
                    pbStack_140 = (byte *)0x0;
                    pbStack_13c = (byte *)0x0;
                    pbStack_138 = (byte *)0x0;
                  }
                  else if (pbStack_134 == (byte *)0x0) {
                    pbVar9 = (byte *)0x0;
                    pbVar7 = (byte *)0x0;
                    pbVar6 = (byte *)0x0;
                    pbStack_140 = (byte *)0x0;
                    pbStack_13c = (byte *)0x0;
                    pbStack_138 = (byte *)0x0;
                  }
                  else {
                    uVar22 = *(undefined4 *)(param_1 + 0x168);
                    if (*(int *)(param_1 + 0x16c) < 0) {
                      uVar22 = func_0x0c434888(iVar17,(int)((ulonglong)uVar27 >> 0x20),uVar22);
                    }
                    iVar12 = copy_reminder_list_info(auStack_fc,iVar17,uVar22);
                    if (iVar12 != 0) goto LAB_0c12e8a8;
                    FUN_0c451c2c(&puStack_70,auStack_fc);
                    FUN_0c475858(param_1,*(undefined4 *)(iVar16 + 0x230),&uStack_12c,&uStack_12d);
                    ppuVar28 = &puStack_70;
                    iVar12 = *(int *)(param_1 + 0xbf8);
                    if (iVar12 == 0) {
                      iVar12 = 0x2c62996e;
                    }
                    pbVar7 = pbStack_134;
                    pbStack_140 = (byte *)FUN_0c137094(0x2c65589f,uStack_12c,
                                                       *(undefined4 *)(param_1 + 0xbf4),iVar12,
                                                       pbVar5,pbStack_134,ppuVar28);
                    pbVar9 = (byte *)0x0;
                    if (pbStack_140 == (byte *)0x0) {
                      pbVar7 = (byte *)0x0;
                      pbVar6 = (byte *)0x0;
                      pbStack_13c = (byte *)0x0;
                      pbStack_138 = (byte *)0x0;
                    }
                    else {
                      pbStack_138 = (byte *)FUN_0c137094(0x2c6558b1,iStack_154);
                      if (pbStack_138 == (byte *)0x0) {
                        pbVar7 = (byte *)0x0;
                        pbVar6 = (byte *)0x0;
                        pbStack_13c = (byte *)0x0;
                      }
                      else {
                        pbStack_13c = (byte *)FUN_0c137094(0x2c6558bd,auStack_11c,pbVar21,
                                                           pbStack_144,pbStack_138,pbVar7,ppuVar28);
                        if (pbStack_13c == (byte *)0x0) {
                          pbVar7 = (byte *)0x0;
                          pbVar6 = (byte *)0x0;
                        }
                        else {
                          uVar22 = func_0x0c434888(pbStack_140);
                          iVar12 = copy_reminder_list_info(auStack_fc,pbStack_140,uVar22);
                          if (iVar12 == 0) {
                            FUN_0c451c2c(&puStack_70,auStack_fc);
                            pbVar6 = (byte *)FUN_0c137094(0x2c6558c9,iStack_158,auStack_110,
                                                          pbStack_13c,&puStack_70);
                            if (pbVar6 == (byte *)0x0) {
                              pbVar7 = (byte *)0x0;
                            }
                            else {
                              pbVar7 = (byte *)FUN_0c137094(0x2c6558e2,iStack_158,iVar14);
                              if (pbVar7 != (byte *)0x0) {
                                uVar22 = func_0x0c434888();
                                uVar8 = func_0x0c434888(auStack_11c);
                                pbVar9 = (byte *)alarm_data_module_item_toggle
                                                           (0x2c656620,pbVar7,uVar22,auStack_11c,
                                                            uVar8,&uStack_dc);
                                if (pbVar9 == (byte *)0x0) {
                                  uVar22 = func_0x0c434888(pbVar21);
                                  pbVar9 = (byte *)alarm_data_module_item_toggle
                                                             (0x2c656620,&uStack_dc,0x20,pbVar21,
                                                              uVar22,&uStack_bc);
                                  if (pbVar9 == (byte *)0x0) {
                                    uVar22 = func_0x0c434888(pbStack_144);
                                    pbVar9 = (byte *)alarm_data_module_item_toggle
                                                               (0x2c656620,&uStack_bc,0x20,
                                                                pbStack_144,uVar22,&uStack_dc);
                                    if (pbVar9 == (byte *)0x0) {
                                      uVar22 = func_0x0c434888(pbStack_138);
                                      pbVar9 = (byte *)alarm_data_module_item_toggle
                                                                 (0x2c656620,&uStack_dc,0x20,
                                                                  pbStack_138,uVar22,&uStack_bc);
                                      if (pbVar9 == (byte *)0x0) {
                                        uVar22 = func_0x0c434888(pbVar6);
                                        pbVar9 = (byte *)alarm_data_module_item_toggle
                                                                   (0x2c656620,&uStack_bc,0x20,
                                                                    pbVar6,uVar22,&uStack_dc);
                                        if (pbVar9 == (byte *)0x0) {
                                          FUN_0c451c2c(&puStack_70,&uStack_dc);
                                          iVar12 = FUN_0c137094(0x2c6558e8,iStack_158,iVar13,
                                                                pbStack_13c,pbStack_134,&puStack_70,
                                                                pbStack_148,auStack_110);
                                          if (iVar12 != 0) {
                                            (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc60));
                                            *(int *)(param_1 + 0xc60) = iVar12;
                                            *(byte *)(param_1 + 0x900) =
                                                 *(byte *)(param_1 + 0x900) | 1;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else {
                            pbVar7 = (byte *)0x0;
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_0c12e242;
              }
              pbVar21 = pbVar21 + 1;
              iVar3 = FUN_0c0667a4(pbVar21,0x3a);
              if (iVar3 == 0) {
                iVar4 = func_0x0c434888(pbVar21);
              }
              else {
                iVar4 = iVar3 - (int)pbVar21;
              }
              if (iVar4 == 0) {
                FUN_0c12d600(param_1,0x2c6557ce);
                pbVar21 = (byte *)0x0;
                pbStack_144 = (byte *)0x0;
                goto LAB_0c12e240;
              }
              pbVar21 = (byte *)FUN_0c124590(pbVar21,iVar4 + 1);
              if (pbVar21 != (byte *)0x0) {
                pbVar21[iVar4] = 0;
                if (iVar3 == 0) goto LAB_0c12e47e;
                pbStack_144 = (byte *)(*pcRam200a1a04)(iVar3 + 1);
                if (pbStack_144 != (byte *)0x0) {
                  iVar3 = func_0x0c434888();
                  if (iVar3 == 0) {
                    FUN_0c12d600(param_1,0x2c6557e4);
                    goto LAB_0c12e240;
                  }
                  goto LAB_0c12e51e;
                }
                goto LAB_0c12e83c;
              }
              pbStack_144 = (byte *)0x0;
              pbStack_134 = (byte *)0x0;
            }
          }
        }
LAB_0c12e7e6:
        pbVar9 = (byte *)0x1b;
        pbVar5 = pbStack_134;
        pbVar7 = pbStack_134;
        pbVar6 = pbStack_134;
        pbStack_140 = pbStack_134;
        pbStack_13c = pbStack_134;
        pbStack_138 = pbStack_134;
      }
LAB_0c12e242:
      (*pcRam200a19cc)(iStack_154);
      (*pcRam200a19cc)(iStack_158);
      (*pcRam200a19cc)(pbStack_14c);
      (*pcRam200a19cc)(pbStack_148);
      (*pcRam200a19cc)(pbVar21);
      (*pcRam200a19cc)(pbStack_144);
      (*pcRam200a19cc)(pbVar5);
      (*pcRam200a19cc)(pbStack_134);
      (*pcRam200a19cc)(pbStack_140);
      (*pcRam200a19cc)(pbStack_138);
      (*pcRam200a19cc)(pbStack_13c);
      (*pcRam200a19cc)(pbVar6);
      (*pcRam200a19cc)(pbVar7);
      if (pbVar9 != (byte *)0x0) {
        return pbVar9;
      }
    }
    uVar20 = 0x2c65ab16;
LAB_0c12e194:
    if (*(int *)(param_3 + 4) == 0x40) {
      if (((param_6 == '\0') && (*(int *)(param_1 + 0x5c4) != 0)) &&
         (iVar12 = FUN_0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c655783,0xd), iVar12 == 0)) {
        (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc60));
        iVar12 = FUN_0c137094(0x2c6559ee,*(undefined4 *)(param_1 + 0x5c4));
        *(int *)(param_1 + 0xc60) = iVar12;
        if (iVar12 == 0) goto LAB_0c12ecb0;
        uVar20 = 0x2c65577c;
      }
      *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) | 1;
    }
    if (uVar20 == 0) {
      *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) & 0xfd;
      pbVar21 = (byte *)0x0;
    }
    else {
      if (param_6 == '\0') {
        iVar12 = *(int *)(param_1 + 0xc7c);
        uVar22 = 0x2c657e94;
      }
      else {
        iVar12 = *(int *)(param_1 + 0xc84);
        uVar22 = 0x2c70e0f5;
      }
      if (iVar12 == 0) {
        iVar12 = 0x2c62996e;
      }
      FUN_0c12d600(param_1,0x2c655a09,uVar22,uVar20,iVar12);
      pbVar21 = (byte *)0x0;
      *(byte *)(param_3 + 0xc) =
           *(byte *)(param_3 + 0xc) & 0xfd | (byte)((~(uint)*(byte *)(param_3 + 0xc) & 1) << 1);
    }
  }
  else {
    if (iVar12 == 8) {
      uStack_bc = 0;
      auStack_9c[0] = 0;
      iVar12 = *(int *)(param_1 + 0xc);
      if (param_6 == '\0') {
        iVar19 = iVar12 + 0x26c;
        iVar17 = *(int *)(param_1 + 0xc7c);
        iVar16 = *(int *)(param_1 + 0xc80);
        piVar23 = (int *)(param_1 + 0xc60);
        pcVar25 = (char *)(iVar12 + 0x268);
        iVar12 = param_1 + 0x8f4;
      }
      else {
        iVar17 = *(int *)(param_1 + 0xc84);
        iVar16 = *(int *)(param_1 + 0xc88);
        iVar19 = iVar12 + 0x280;
        piVar23 = (int *)(param_1 + 0xc54);
        pcVar25 = (char *)(iVar12 + 0x269);
        iVar12 = param_1 + 0x904;
      }
      puStack_70 = (undefined *)0x0;
      iStack_6c = 0;
      *(byte *)(iVar12 + 0xc) = *(byte *)(iVar12 + 0xc) & 0xfe;
      iStack_68 = 0;
      cVar1 = *pcVar25;
      if (iVar17 == 0) {
        iVar17 = 0x2c62996e;
      }
      if (iVar16 == 0) {
        iVar16 = 0x2c62996e;
      }
      if (cVar1 == '\x03') {
        *pcVar25 = '\x04';
LAB_0c12e974:
        pbVar21 = (byte *)0x0;
        (*pcRam200a19cc)(*piVar23);
        *piVar23 = 0;
LAB_0c12eabe:
        *(byte *)(iVar12 + 0xc) = *(byte *)(iVar12 + 0xc) | 1;
      }
      else if (cVar1 == '\x02') {
        pbVar21 = (byte *)FUN_0c13e440(param_1,iVar17,iVar16,iVar19,&puStack_70);
        if (pbVar21 == (byte *)0x0) {
          if (iStack_68 == 0) {
LAB_0c12ea58:
            pbVar21 = (byte *)0x0;
          }
          else {
            pbVar21 = (byte *)set_tray_text(iStack_6c,iStack_68,&uStack_bc,auStack_9c);
            if (pbVar21 == (byte *)0x0) {
              (*pcRam200a19cc)(*piVar23);
              uVar22 = uStack_bc;
              uVar8 = 0x2c655768;
              if (param_6 == '\0') {
                uVar8 = 0x2c62996e;
              }
              iVar17 = FUN_0c137094(0x2c655986,uVar8);
              *piVar23 = iVar17;
              (*pcRam200a19cc)(uVar22);
              if (*piVar23 == 0) goto LAB_0c12e9ee;
              *pcVar25 = '\x03';
              goto LAB_0c12eabe;
            }
          }
        }
      }
      else {
        if (cVar1 == '\x04') goto LAB_0c12e974;
        delay_start_vibration(iVar19);
        uVar29 = 0x82;
        uVar30 = 8;
        uVar22 = 0;
        uVar8 = 6;
        uVar35 = 0;
        uVar36 = 0;
        uVar32 = 0;
        uVar34 = 0;
        uVar31 = 0;
        uVar47 = 0;
        uVar48 = 0;
        uVar45 = 0;
        uVar46 = 0;
        uVar43 = 0;
        uVar44 = 0;
        uVar41 = 0;
        uVar42 = 0;
        uVar39 = 0;
        uVar40 = 0;
        uVar37 = 0;
        uVar38 = 0;
        uVar49 = 0x2c62996e;
        uVar50 = 0x2c62996e;
        iVar12 = FUN_0c137094(0x2c655949,0,0,0,0,6,0x82,8,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
                              0x2c62996e,0x2c62996e);
        if (iVar12 != 0) {
          on_notification_ota_destroy(&puStack_70);
          puStack_70 = &UNK_0c1b3179;
          iStack_68 = 0x20;
          iStack_6c = iVar12;
          pbVar21 = (byte *)set_tray_text(iVar12,0x20,&uStack_bc,auStack_9c);
          if (pbVar21 != (byte *)0x0) goto LAB_0c12e9f0;
          (*pcRam200a19cc)(*piVar23);
          uVar2 = uStack_bc;
          uVar10 = 0x2c655768;
          if (param_6 == '\0') {
            uVar10 = 0x2c62996e;
          }
          iVar12 = FUN_0c137094(0x2c655986,uVar10,uStack_bc,param_6,uVar22,uVar8,uVar29,uVar30,
                                uVar31,uVar32,uVar34,uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,
                                uVar41,uVar42,uVar43,uVar44,uVar45,uVar46,uVar47,uVar48,uVar49,
                                uVar50);
          *piVar23 = iVar12;
          (*pcRam200a19cc)(uVar2);
          if (*piVar23 != 0) goto LAB_0c12ea58;
        }
LAB_0c12e9ee:
        pbVar21 = (byte *)0x1b;
      }
LAB_0c12e9f0:
      on_notification_ota_destroy(&puStack_70);
      if (pbVar21 != (byte *)0x0) {
        return pbVar21;
      }
      uVar20 = 0x2c655c12;
      goto LAB_0c12e194;
    }
    if (iVar12 != 2) {
      if (iVar12 == 1) {
        if (param_6 == '\0') {
          uVar20 = *(uint *)(param_1 + 0xc7c);
          if (uVar20 != 0) {
            iVar12 = FUN_0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c655783,0xd);
            if (iVar12 == 0) goto LAB_0c12ec7c;
            uVar20 = 0;
          }
        }
        else {
          uVar20 = *(byte *)(param_2 + 0x208) & 4;
          if ((*(byte *)(param_2 + 0x208) & 4) != 0) {
            iVar12 = FUN_0c12d8a4(param_1,param_2,0x2c6559be,0x13);
            if (iVar12 == 0) {
LAB_0c12ec7c:
              auStack_9c[0] = 0;
              puStack_70 = (undefined *)0x0;
              if (param_6 == '\0') {
                iVar12 = *(int *)(param_1 + 0xc7c);
                iVar17 = *(int *)(param_1 + 0xc80);
                piVar23 = (int *)(param_1 + 0xc60);
              }
              else {
                iVar12 = *(int *)(param_1 + 0xc84);
                iVar17 = *(int *)(param_1 + 0xc88);
                piVar23 = (int *)(param_1 + 0xc54);
              }
              if (iVar17 == 0) {
                iVar17 = 0x2c62996e;
              }
              if (iVar12 == 0) {
                iVar12 = 0x2c62996e;
              }
              iVar12 = FUN_0c137094(0x2c657668,iVar12,iVar17);
              if (iVar12 == 0) goto LAB_0c12ecb0;
              uVar22 = func_0x0c434888();
              pbVar21 = (byte *)set_tray_text(iVar12,uVar22,&puStack_70,auStack_9c);
              puVar11 = puStack_70;
              if (pbVar21 == (byte *)0x0) {
                if (puStack_70 == (undefined *)0x0) {
                  pbVar21 = (byte *)0x9;
                }
                else {
                  (*pcRam200a19cc)(*piVar23);
                  uVar22 = 0x2c655768;
                  if (param_6 == '\0') {
                    uVar22 = 0x2c62996e;
                  }
                  iVar17 = FUN_0c137094(0x2c6559d2,uVar22,puVar11);
                  *piVar23 = iVar17;
                  (*pcRam200a19cc)(puVar11);
                  if (*piVar23 == 0) {
                    pbVar21 = (byte *)0x1b;
                  }
                }
              }
              (*pcRam200a19cc)(iVar12);
              if (pbVar21 != (byte *)0x0) {
                return pbVar21;
              }
              uVar20 = 0x2c65576f;
            }
            else {
              uVar20 = 0;
            }
          }
        }
        *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) | 1;
      }
      else {
        uVar20 = 0;
      }
      goto LAB_0c12e194;
    }
    if (param_6 == '\0') {
      pbStack_134 = (byte *)(param_1 + 0xc60);
      iVar12 = *(int *)(param_1 + 0xc7c);
      iVar16 = *(int *)(param_1 + 0xc80);
      piVar23 = (int *)(param_1 + 0x8b4);
      iVar17 = param_1 + 0x8f4;
      uVar22 = *(undefined4 *)(param_1 + 0xc60);
    }
    else {
      pbStack_134 = (byte *)(param_1 + 0xc54);
      iVar12 = *(int *)(param_1 + 0xc84);
      iVar16 = *(int *)(param_1 + 0xc88);
      piVar23 = (int *)(param_1 + 0x8d4);
      iVar17 = param_1 + 0x904;
      uVar22 = *(undefined4 *)(param_1 + 0xc54);
    }
    (*pcRam200a19cc)(uVar22);
    pbStack_134[0] = 0;
    pbStack_134[1] = 0;
    pbStack_134[2] = 0;
    pbStack_134[3] = 0;
    if (iVar12 == 0) {
      iVar12 = 0x2c62996e;
    }
    if (iVar16 == 0) {
      iVar16 = 0x2c62996e;
    }
    if (*piVar23 == 0) {
      bVar15 = *(byte *)(iVar17 + 0xc) & 0xfe;
LAB_0c12eb20:
      uVar20 = 0x2c655775;
      *(byte *)(iVar17 + 0xc) = bVar15;
      goto LAB_0c12e194;
    }
    if (((int)((uint)*(byte *)(iVar17 + 0xc) << 0x1d) < 0) &&
       (iVar19 = FUN_0c0667a4(param_5,0x3f), iVar19 != 0)) {
      iVar19 = FUN_0c137094(0x2c65846d,iVar19 - param_5,param_5);
    }
    else {
      iVar19 = (*pcRam200a1a04)(param_5);
    }
    if (iVar19 != 0) {
      if (*(byte *)(piVar23 + 7) < 2) {
        puVar33 = &UNK_0c1bb411;
        puVar11 = &UNK_0c1bb445;
      }
      else {
        puVar33 = &UNK_0c1abb9d;
        puVar11 = &UNK_0c1bb475;
      }
      pbVar21 = (byte *)register_guesture_action
                                  (param_1,iVar12,iVar16,param_4,iVar19,piVar23,auStack_9c,
                                   &puStack_70,puVar11,puVar33);
      (*pcRam200a19cc)(iVar19);
      uVar22 = auStack_9c[0];
      if (pbVar21 != (byte *)0x0) {
        return pbVar21;
      }
      uVar8 = 0x2c655768;
      if (param_6 == '\0') {
        uVar8 = 0x2c62996e;
      }
      iVar12 = FUN_0c137094(0x2c6559a1,uVar8,auStack_9c[0]);
      *(int *)pbStack_134 = iVar12;
      (*pcRam200a19cc)(uVar22);
      if (*(int *)pbStack_134 != 0) {
        bVar15 = *(byte *)(iVar17 + 0xc) | 1;
        goto LAB_0c12eb20;
      }
    }
LAB_0c12ecb0:
    pbVar21 = (byte *)0x1b;
  }
  return pbVar21;
}


