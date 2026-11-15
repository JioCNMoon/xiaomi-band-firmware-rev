// lv_mem_realloc @ 0xc0bacf4  (thumb)

int lv_mem_realloc(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  uint *puVar16;
  byte *pbVar17;
  undefined4 *puStack_b4;
  int iStack_ac;
  byte *pbStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [4];
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  byte *pbStack_68;
  uint uStack_64;
  uint uStack_60;
  byte *pbStack_5c;
  byte *pbStack_58;
  undefined4 *puStack_54;
  byte *pbStack_50;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (byte *)0x0)) {
    return -0x2800;
  }
  puStack_b4 = (undefined4 *)0x0;
  puVar15 = param_1;
  do {
    puVar12 = puVar15;
    if (puVar12[7] == 0) goto LAB_0c0bad46;
    puVar15 = (undefined4 *)puVar12[0x54];
    puStack_b4 = puVar12;
  } while ((undefined4 *)puVar12[0x54] != (undefined4 *)0x0);
  iVar2 = func_0x0c07110c(1,0x154);
  puVar12[0x54] = iVar2;
  if (iVar2 == 0) {
    return -0x2880;
  }
  FUN_0c0b4bf8();
  puVar12 = (undefined4 *)puVar12[0x54];
LAB_0c0bad46:
  func_0x0c4349c0(&iStack_94,0,0xc);
  func_0x0c4349c0(&iStack_88,0,0xc);
  func_0x0c4349c0(auStack_7c,0,0xc);
  if (puVar12 == (undefined4 *)0x0) {
    iVar2 = -0x2800;
    if (puStack_b4 == (undefined4 *)0x0) goto LAB_0c0bb55a;
LAB_0c0bb562:
    puStack_b4[0x54] = 0;
  }
  else {
    iStack_ac = param_3;
    pbStack_a8 = param_2;
    iVar3 = FUN_0c0a6e2a(&pbStack_a8,param_2 + param_3,&iStack_ac,0x30);
    iVar2 = iStack_ac;
    if (iVar3 == 0) {
      puVar12[2] = pbStack_a8 + (iStack_ac - (int)param_2);
      pbStack_a8 = (byte *)func_0x0c07110c(1);
      puVar12[3] = pbStack_a8;
      if (pbStack_a8 == (byte *)0x0) {
        iVar2 = -0x2880;
        pbStack_a8 = (byte *)0x0;
      }
      else {
        func_0x0c4349f0(pbStack_a8,param_2,puVar12[2]);
        *puVar12 = 1;
        pbVar7 = pbStack_a8 + puVar12[2];
        pbVar10 = pbStack_a8 + (puVar12[2] - iVar2);
        puVar12[6] = pbVar10;
        pbStack_a8 = pbVar10;
        iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar7,&iStack_ac,0x30);
        if (iVar2 == 0) {
          pbVar14 = pbStack_a8 + iStack_ac;
          puVar12[5] = (int)pbVar14 - (int)pbVar10;
          iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar14,&pbStack_58,0xa0);
          if (iVar2 == 0) {
            pbVar10 = pbStack_a8 + (int)pbStack_58;
            iVar2 = lv_disp_get_layer_sys(&pbStack_a8,pbVar10,puVar12 + 7);
            if (iVar2 != 0) {
              iVar2 = iVar2 + -0x2200;
              goto LAB_0c0bae66;
            }
            if (pbVar10 != pbStack_a8) {
              iVar2 = -0x2266;
              goto LAB_0c0bae8e;
            }
          }
          else if (iVar2 == -0x62) {
            puVar12[7] = 0;
          }
          else {
            iVar2 = iVar2 + -0x2180;
LAB_0c0bae66:
            if (iVar2 != 0) goto LAB_0c0bae8e;
          }
          iVar2 = func_0x0c0a0e98(&pbStack_a8,pbVar14,puVar12 + 8);
          if (iVar2 == 0) {
            iVar2 = FUN_0c0a0ee8(&pbStack_a8,pbVar14,puVar12 + 0xb,&iStack_94);
            if (iVar2 == 0) {
              if (2 < (uint)puVar12[7]) {
                lv_font_get_bitmap_fmt_txt(puVar12);
                iVar2 = -0x2580;
                goto LAB_0c0bad8e;
              }
              puVar12[7] = puVar12[7] + 1;
              iVar2 = FUN_0c0a761c(puVar12 + 0xb,&iStack_94,puVar12 + 0x52,(int)puVar12 + 0x149,
                                   puVar12 + 0x53);
              if (iVar2 == 0) {
                puVar12[0x10] = pbStack_a8;
                iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar14,&iStack_ac,0x30);
                if (iVar2 != 0) {
LAB_0c0baed0:
                  lv_font_get_bitmap_fmt_txt(puVar12);
                  goto LAB_0c0badf8;
                }
                iVar2 = FUN_0c0a0ef8(&pbStack_a8,pbStack_a8 + iStack_ac,puVar12 + 0x14);
                if (iVar2 == 0) {
                  puVar12[0xf] = (int)pbStack_a8 - puVar12[0x10];
                  iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar14,&pbStack_58,0x30);
                  if (iVar2 == 0) {
                    pbVar10 = pbStack_a8 + (int)pbStack_58;
                    iVar2 = func_0x0c0a102c(&pbStack_a8,pbVar10,puVar12 + 0x24);
                    if ((iVar2 == 0) &&
                       (iVar2 = func_0x0c0a102c(&pbStack_a8,pbVar10,puVar12 + 0x2a), iVar2 == 0)) {
                      if (pbVar10 == pbStack_a8) goto LAB_0c0baf16;
                      iVar2 = -0x2466;
                    }
                  }
                  else {
                    iVar2 = iVar2 + -0x2400;
                    if (iVar2 == 0) {
LAB_0c0baf16:
                      puVar12[0x13] = pbStack_a8;
                      iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar14,&iStack_ac,0x30);
                      if (iVar2 != 0) goto LAB_0c0baed0;
                      if ((iStack_ac == 0) ||
                         (iVar2 = FUN_0c0a0ef8(&pbStack_a8,pbStack_a8 + iStack_ac,puVar12 + 0x1c),
                         iVar2 == 0)) {
                        puVar12[0x32] = pbStack_a8;
                        puVar12[0x12] = (int)pbStack_a8 - puVar12[0x13];
                        iVar2 = FUN_0c0a2b90(&pbStack_a8,pbVar14,puVar12 + 0x33);
                        if (iVar2 == 0) {
                          iVar3 = puVar12[7];
                          puVar12[0x31] = (int)pbStack_a8 - puVar12[0x32];
                          if (iVar3 - 2U < 2) {
                            iVar2 = FUN_0c0b48d4(&pbStack_a8,pbVar14,puVar12 + 0x35,1);
                            if ((iVar2 == 0) &&
                               (iVar2 = FUN_0c0b48d4(&pbStack_a8,pbVar14,puVar12 + 0x38,2),
                               iVar2 == 0)) {
                              if (iVar3 != 3) goto LAB_0c0bb05e;
                              if (pbVar14 != pbStack_a8) {
                                iVar2 = FUN_0c0a6e54(&pbStack_a8,pbVar14,puVar12 + 0x3b,3);
                                if (iVar2 == 0) {
                                  pbVar8 = (byte *)(puVar12[0x3d] + puVar12[0x3c]);
                                  pbVar10 = pbStack_a8;
LAB_0c0bafda:
                                  pbStack_a8 = pbVar10;
                                  if (pbVar8 < pbStack_a8 || pbVar8 == pbStack_a8) {
                                    if (pbVar8 != pbStack_a8) goto LAB_0c0bb306;
                                    goto LAB_0c0bb05e;
                                  }
                                  uStack_70 = 0;
                                  iStack_6c = 0;
                                  pbStack_68 = (byte *)0x0;
                                  iStack_a0 = 0;
                                  iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar8,&iStack_a4,0x30);
                                  if (iVar2 == 0) {
                                    pbVar10 = pbStack_a8 + iStack_a4;
                                    iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar10,&iStack_6c,6);
                                    iVar3 = iStack_6c;
                                    pbVar6 = pbStack_a8;
                                    if (iVar2 == 0) {
                                      uStack_70 = 6;
                                      pbStack_68 = pbStack_a8;
                                      pbStack_a8 = pbStack_a8 + iStack_6c;
                                      iVar2 = func_0x0c0a6ea4(&pbStack_a8,pbVar10,&iStack_a0);
                                      if (((iVar2 == 0) || (iVar2 == -0x62)) &&
                                         (iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar10,&iStack_a4,4),
                                         iVar2 == 0)) {
                                        pbVar13 = pbStack_a8 + iStack_a4;
                                        if (pbVar10 != pbVar13) goto LAB_0c0bb306;
                                        for (piVar11 = (int *)0x2c636dec; pbVar10 = pbVar13,
                                            *piVar11 != 0; piVar11 = piVar11 + 5) {
                                          if ((iVar3 == piVar11[1]) &&
                                             (iVar2 = func_0x0c06674e(*piVar11,pbVar6,iVar3),
                                             iVar2 == 0)) {
                                            uVar9 = piVar11[4];
                                            pbVar6 = (byte *)(puVar12[0x46] & uVar9);
                                            if (pbVar6 != (byte *)0x0) goto LAB_0c0bb58c;
                                            puVar12[0x46] = puVar12[0x46] | uVar9;
                                            if (uVar9 != 0x100) {
                                              if ((int)uVar9 < 0x101) {
                                                if (uVar9 == 8) {
                                                  iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar13,
                                                                       &pbStack_58,0x30);
                                                  if (iVar2 != 0) {
                                                    iVar2 = iVar2 + -0x2500;
                                                    goto LAB_0c0bb3de;
                                                  }
                                                  if ((pbVar13 != pbStack_a8 + (int)pbStack_58) ||
                                                     (pbStack_58 == (byte *)0x0)) goto LAB_0c0bb4c6;
                                                  iVar2 = 0;
                                                  puVar15 = puVar12 + 0x42;
                                                  goto LAB_0c0bb408;
                                                }
                                                if (uVar9 == 0x20) {
                                                  iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar13,
                                                                       &iStack_9c,0x30);
                                                  if (iVar2 != 0) goto LAB_0c0bb17a;
                                                  if (pbVar13 != pbStack_a8 + iStack_9c)
                                                  goto LAB_0c0bb306;
                                                  puVar16 = puVar12 + 0x3e;
                                                  goto LAB_0c0bb2f4;
                                                }
                                                if (uVar9 == 4) {
                                                  puStack_54 = (undefined4 *)
                                                               ((uint)puStack_54._1_3_ << 8);
                                                  pbStack_58 = pbVar6;
                                                  pbStack_50 = pbVar6;
                                                  iVar2 = func_0x0c4508a2(&pbStack_a8,pbVar13,
                                                                          &pbStack_58);
                                                  if (iVar2 != 0) goto LAB_0c0bb210;
                                                  pbVar10 = pbStack_a8;
                                                  if (pbStack_58 == (byte *)0x0) {
                                                    puVar12[0x49] = 0;
                                                    goto LAB_0c0bafda;
                                                  }
                                                  pbVar6 = (byte *)0x0;
                                                  puVar12[0x49] = 0;
                                                  goto LAB_0c0bb22c;
                                                }
                                              }
                                              else {
                                                if (uVar9 == 0x800) {
                                                  puStack_54 = puVar12 + 0x4a;
                                                  pbStack_58 = (byte *)0x6;
                                                  func_0x0c4349c0(puStack_54,0,0x10);
                                                  iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar13,
                                                                       &uStack_64,0x30);
                                                  if (iVar2 != 0) goto LAB_0c0bb210;
                                                  if (pbVar13 == pbStack_a8 + uStack_64)
                                                  goto LAB_0c0bb278;
                                                  iVar2 = -0x66;
                                                  goto LAB_0c0bb210;
                                                }
                                                if (uVar9 == 0x10000) {
                                                  puStack_54 = (undefined4 *)
                                                               ((uint)puStack_54._1_3_ << 8);
                                                  pbStack_58 = pbVar6;
                                                  pbStack_50 = pbVar6;
                                                  iVar2 = func_0x0c4508a2(&pbStack_a8,pbVar13,
                                                                          &pbStack_58);
                                                  if (iVar2 != 0) goto LAB_0c0bb210;
                                                  pbVar10 = pbStack_58;
                                                  if (pbStack_58 != (byte *)0x0) {
                                                    if (pbStack_58 != (byte *)0x1)
                                                    goto LAB_0c0bb288;
                                                    pbVar10 = (byte *)(uint)*pbStack_50;
                                                  }
                                                  *(char *)(puVar12 + 0x4e) = (char)pbVar10;
                                                  pbVar10 = pbStack_a8;
                                                  goto LAB_0c0bafda;
                                                }
                                              }
                                              if (iStack_a0 == 0) goto LAB_0c0bafda;
                                              iVar2 = -0x2080;
                                              goto LAB_0c0bae8e;
                                            }
                                            puVar12[0x47] = 0;
                                            puVar12[0x48] = 0;
                                            iVar2 = FUN_0c0a6e2a(&pbStack_a8,pbVar13,&pbStack_58,
                                                                 0x30);
                                            if (iVar2 == 0) {
                                              pbVar10 = pbStack_a8;
                                              if (pbVar13 == pbStack_a8) goto LAB_0c0bafda;
                                              iVar2 = func_0x0c0a6ea4(&pbStack_a8,pbVar13);
                                              if (iVar2 != 0) {
                                                if ((iVar2 != -0x62) ||
                                                   (iVar2 = lv_disp_get_layer_sys
                                                                      (&pbStack_a8,pbVar13,
                                                                       puVar12 + 0x47), iVar2 != 0))
                                                goto LAB_0c0bb17a;
                                                if (puVar12[0x47] != 0) {
                                                  puVar12[0x47] = 1;
                                                }
                                              }
                                              pbVar10 = pbStack_a8;
                                              if (pbVar13 == pbStack_a8) goto LAB_0c0bafda;
                                              iVar2 = lv_disp_get_layer_sys
                                                                (&pbStack_a8,pbVar13,puVar12 + 0x48)
                                              ;
                                              if (iVar2 == 0) {
                                                if (pbVar13 != pbStack_a8) goto LAB_0c0bb306;
                                                if (puVar12[0x48] == 0x7fffffff) goto LAB_0c0bb288;
                                                puVar12[0x48] = puVar12[0x48] + 1;
                                                pbVar10 = pbStack_a8;
                                                goto LAB_0c0bafda;
                                              }
                                            }
LAB_0c0bb17a:
                                            iVar2 = iVar2 + -0x2500;
                                            goto joined_r0x0c0bb214;
                                          }
                                        }
                                        pbStack_a8 = pbVar13;
                                        if (iStack_a0 != 0) {
LAB_0c0bb0e8:
                                          iVar2 = -0x2562;
                                          goto LAB_0c0bae8e;
                                        }
                                        goto LAB_0c0bafda;
                                      }
                                    }
                                  }
                                  iVar2 = iVar2 + -0x2500;
                                  if (iVar2 == 0) goto LAB_0c0bb05e;
                                }
                                goto LAB_0c0bae8e;
                              }
                              goto LAB_0c0bb4ce;
                            }
                          }
                          else {
LAB_0c0bb05e:
                            if (pbVar14 != pbStack_a8) {
LAB_0c0bb066:
                              lv_font_get_bitmap_fmt_txt(puVar12);
                              iVar2 = -0x21e6;
                              goto LAB_0c0bad8e;
                            }
LAB_0c0bb4ce:
                            iVar2 = FUN_0c0a0ee8(&pbStack_a8,pbVar7,auStack_7c,&iStack_88);
                            if (iVar2 == 0) {
                              if (((((puVar12[0xc] != iStack_78) ||
                                    (iVar2 = func_0x0c06674e(puVar12[0xd],uStack_74), iVar2 != 0))
                                   || (iStack_94 != iStack_88)) || (iStack_90 != iStack_84)) ||
                                 ((iStack_90 != 0 &&
                                  (iVar2 = func_0x0c06674e(uStack_8c,uStack_80), iVar2 != 0)))) {
                                lv_font_get_bitmap_fmt_txt(puVar12);
                                iVar2 = -0x2680;
                                goto LAB_0c0bad8e;
                              }
                              iVar2 = lv_disp_get_layer_top(&pbStack_a8,pbVar7,puVar12 + 0x4f);
                              if (iVar2 == 0) {
                                if (pbVar7 == pbStack_a8) {
                                  return 0;
                                }
                                goto LAB_0c0bb066;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0c0bae8e:
          lv_font_get_bitmap_fmt_txt(puVar12);
        }
        else {
          lv_font_get_bitmap_fmt_txt(puVar12);
LAB_0c0badf8:
          iVar2 = iVar2 + -0x2180;
          if (iVar2 == 0) {
            return 0;
          }
        }
      }
    }
    else {
      lv_font_get_bitmap_fmt_txt(puVar12);
      iVar2 = -0x2180;
    }
LAB_0c0bad8e:
    if (puStack_b4 != (undefined4 *)0x0) goto LAB_0c0bb562;
  }
  if (param_1 == puVar12) {
    return iVar2;
  }
LAB_0c0bb55a:
  func_0x0c070790(puVar12);
  return iVar2;
LAB_0c0bb278:
  if (pbVar13 <= pbStack_a8) goto code_r0x0c0bb27e;
  if (*pbStack_a8 == 6) {
    pbStack_a8 = pbStack_a8 + 1;
    iVar2 = lv_disp_set_theme(&pbStack_a8,pbVar13,&uStack_64);
    uVar9 = uStack_64;
    if ((iVar2 != 0) || (iVar2 = FUN_0c0a4fac(&pbStack_58,6,pbStack_a8,uStack_64), iVar2 != 0))
    goto LAB_0c0bb210;
    pbStack_a8 = pbStack_a8 + uVar9;
    goto LAB_0c0bb278;
  }
  iVar2 = -0x62;
  pbStack_a8 = pbStack_a8 + 1;
LAB_0c0bb210:
  iVar2 = iVar2 + -0x2500;
joined_r0x0c0bb214:
  pbVar10 = pbStack_a8;
  if (iVar2 != 0) goto LAB_0c0bae8e;
  goto LAB_0c0bafda;
code_r0x0c0bb27e:
  pbVar10 = pbStack_a8;
  if (puVar12[0x4c] == 0) goto LAB_0c0bb288;
  goto LAB_0c0bafda;
LAB_0c0bb408:
  if (pbVar13 <= pbStack_a8) {
    puVar15[3] = 0;
    if (pbVar13 == pbStack_a8) goto LAB_0c0bb3de;
    goto LAB_0c0bb4c6;
  }
  iVar3 = FUN_0c0a6e2a(&pbStack_a8,pbVar13,&pbStack_58,0x30);
  if (iVar3 == 0) {
    pbVar17 = pbStack_a8 + (int)pbStack_58;
    iVar3 = FUN_0c0a6e2a(&pbStack_a8,pbVar17,&pbStack_58,6);
    pbVar6 = pbStack_58;
    pbVar10 = pbStack_a8;
    if (iVar3 != 0) goto LAB_0c0bb42c;
    if (pbStack_58 == (byte *)0x4) {
      iVar3 = func_0x0c06674e(0x2c6364fa,pbStack_a8);
      if (iVar3 != 0) {
        iVar2 = -0x2080;
      }
    }
    else {
      iVar2 = -0x2080;
    }
    puVar5 = puVar15;
    if (puVar15[2] != 0) {
      if (puVar15[3] != 0) {
        iVar2 = -0x2500;
        goto LAB_0c0bb3e4;
      }
      puVar5 = (undefined4 *)func_0x0c07110c(1,0x10);
      puVar15[3] = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        iVar2 = -0x256a;
        goto LAB_0c0bb3e4;
      }
    }
    *puVar5 = 6;
    puVar5[1] = pbVar6;
    puVar5[2] = pbVar10;
    pbStack_a8 = pbStack_a8 + (int)pbVar6;
    if (pbStack_a8 < pbVar17) {
      iVar3 = FUN_0c0a6e2a(&pbStack_a8,pbVar17,&pbStack_58,0x30);
      if (iVar3 != 0) goto LAB_0c0bb42c;
      pbStack_a8 = pbStack_a8 + (int)pbStack_58;
    }
    puVar15 = puVar5;
    if (pbVar17 != pbStack_a8) goto LAB_0c0bb4c6;
    goto LAB_0c0bb408;
  }
LAB_0c0bb42c:
  iVar2 = iVar3 + -0x2500;
LAB_0c0bb3de:
  pbVar10 = pbStack_a8;
  if (iVar2 == 0) goto LAB_0c0bafda;
LAB_0c0bb3e4:
  if ((iStack_a0 != 0) || (pbVar10 = pbStack_a8, iVar2 != -0x2080)) goto LAB_0c0bae8e;
  goto LAB_0c0bafda;
LAB_0c0bb4c6:
  iVar2 = -0x2566;
  goto LAB_0c0bb3e4;
LAB_0c0bb2f4:
  if (pbVar13 < pbStack_a8 || pbVar13 == pbStack_a8) goto code_r0x0c0bb2fa;
  func_0x0c4349c0(&pbStack_58,0,0x28);
  bVar1 = *pbStack_a8;
  pbStack_a8 = pbStack_a8 + 1;
  uStack_64 = (uint)bVar1;
  iVar2 = lv_disp_set_theme(&pbStack_a8,pbVar13,&uStack_98);
  if (iVar2 != 0) {
    iVar2 = iVar2 + -0x2500;
    goto joined_r0x0c0bb214;
  }
  pbStack_5c = pbStack_a8;
  uStack_60 = uStack_98;
  if ((bVar1 & 0xc0) != 0x80) goto LAB_0c0bb0e8;
  iVar2 = FUN_0c0a7890(&uStack_64,&pbStack_58);
  if ((iVar2 != 0) && (iVar2 != -0x2080)) {
    func_0x0c0a6fe4(puVar12[0x41]);
    puVar12[0x41] = 0;
    goto joined_r0x0c0bb214;
  }
  puVar4 = puVar16;
  if (puVar16[2] != 0) {
    if (puVar16[3] != 0) goto LAB_0c0bb58c;
    puVar4 = (uint *)func_0x0c07110c(1,0x10);
    puVar16[3] = (uint)puVar4;
    if (puVar4 == (uint *)0x0) {
      iVar2 = -0x256a;
      goto LAB_0c0bae8e;
    }
  }
  *puVar4 = uStack_64;
  puVar4[1] = uStack_60;
  puVar4[2] = (uint)pbStack_5c;
  pbStack_a8 = pbStack_a8 + uStack_60;
  puVar16 = puVar4;
  goto LAB_0c0bb2f4;
code_r0x0c0bb2fa:
  puVar16[3] = 0;
  pbVar10 = pbStack_a8;
  if (pbVar13 != pbStack_a8) {
LAB_0c0bb306:
    iVar2 = -0x2566;
    goto LAB_0c0bae8e;
  }
  goto LAB_0c0bafda;
LAB_0c0bb58c:
  iVar2 = -0x2500;
  goto LAB_0c0bae8e;
  while (pbVar6 != (byte *)0x4) {
LAB_0c0bb22c:
    pbVar13 = pbStack_50 + (int)pbVar6;
    uVar9 = (uint)pbVar6 & 0x1f;
    pbVar6 = pbVar6 + 1;
    puVar12[0x49] = puVar12[0x49] | (uint)*pbVar13 << (uVar9 << 3);
    if (pbStack_58 == pbVar6) break;
  }
  goto LAB_0c0bafda;
LAB_0c0bb288:
  iVar2 = -0x2564;
  goto LAB_0c0bae8e;
}


