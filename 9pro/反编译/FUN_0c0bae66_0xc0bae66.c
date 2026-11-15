//  @ 0xc0bae66  (thumb)

int FUN_0c0bae66(void)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int *piVar8;
  int unaff_r5;
  char *pcVar9;
  int *unaff_r7;
  int unaff_r8;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  char *pcVar13;
  int unaff_s16;
  
  if ((unaff_r4 == 0) && (unaff_r4 = func_0x0c0a0e98(unaff_r7 + 6), unaff_r4 == 0)) {
    unaff_r4 = FUN_0c0a0ee8(unaff_r7 + 6);
    if (unaff_r4 == 0) {
      if (2 < *(uint *)(unaff_r5 + 0x1c)) {
        lv_font_get_bitmap_fmt_txt();
        unaff_r4 = -0x2580;
        goto LAB_0c0bad8e;
      }
      *(uint *)(unaff_r5 + 0x1c) = *(uint *)(unaff_r5 + 0x1c) + 1;
      unaff_r4 = FUN_0c0a761c(unaff_r5 + 0x2c,unaff_r7 + 0xb,unaff_r5 + 0x148,unaff_r5 + 0x149);
      if (unaff_r4 == 0) {
        *(int *)(unaff_r5 + 0x40) = unaff_r7[6];
        iVar3 = FUN_0c0a6e2a(unaff_r7 + 6);
        if (iVar3 != 0) {
LAB_0c0baed0:
          lv_font_get_bitmap_fmt_txt();
          unaff_r4 = iVar3 + -0x2180;
          if (unaff_r4 == 0) {
            return 0;
          }
          goto LAB_0c0bad8e;
        }
        unaff_r4 = FUN_0c0a0ef8(unaff_r7 + 6,unaff_r7[6] + unaff_r7[5],unaff_r5 + 0x50);
        if (unaff_r4 == 0) {
          *(int *)(unaff_r5 + 0x3c) = unaff_r7[6] - *(int *)(unaff_r5 + 0x40);
          iVar3 = FUN_0c0a6e2a(unaff_r7 + 6);
          if (iVar3 == 0) {
            iVar3 = unaff_r7[6] + unaff_r7[0x1a];
            unaff_r4 = func_0x0c0a102c(unaff_r7 + 6,iVar3,unaff_r5 + 0x90);
            if ((unaff_r4 == 0) &&
               (unaff_r4 = func_0x0c0a102c(unaff_r7 + 6,iVar3,unaff_r5 + 0xa8), unaff_r4 == 0)) {
              if (iVar3 == unaff_r7[6]) goto LAB_0c0baf16;
              unaff_r4 = -0x2466;
            }
          }
          else {
            unaff_r4 = iVar3 + -0x2400;
            if (unaff_r4 == 0) {
LAB_0c0baf16:
              *(int *)(unaff_r5 + 0x4c) = unaff_r7[6];
              iVar3 = FUN_0c0a6e2a(unaff_r7 + 6);
              if (iVar3 != 0) goto LAB_0c0baed0;
              if ((unaff_r7[5] == 0) ||
                 (unaff_r4 = FUN_0c0a0ef8(unaff_r7 + 6,unaff_r7[6] + unaff_r7[5],unaff_r5 + 0x70),
                 unaff_r4 == 0)) {
                iVar3 = unaff_r7[6];
                *(int *)(unaff_r5 + 200) = iVar3;
                *(int *)(unaff_r5 + 0x48) = iVar3 - *(int *)(unaff_r5 + 0x4c);
                unaff_r4 = FUN_0c0a2b90(unaff_r7 + 6);
                if (unaff_r4 == 0) {
                  iVar3 = *(int *)(unaff_r5 + 0x1c);
                  *(int *)(unaff_r5 + 0xc4) = unaff_r7[6] - *(int *)(unaff_r5 + 200);
                  if (iVar3 - 2U < 2) {
                    unaff_r4 = FUN_0c0b48d4(unaff_r7 + 6);
                    if ((unaff_r4 == 0) && (unaff_r4 = FUN_0c0b48d4(unaff_r7 + 6), unaff_r4 == 0)) {
                      if (iVar3 != 3) goto LAB_0c0bb05e;
                      if (unaff_r8 != unaff_r7[6]) {
                        unaff_r4 = FUN_0c0a6e54(unaff_r7 + 6);
                        if (unaff_r4 == 0) {
                          unaff_r7[1] = *(int *)(unaff_r5 + 0xf4) + *(int *)(unaff_r5 + 0xf0);
LAB_0c0bafda:
                          uVar7 = unaff_r7[6];
                          uVar6 = unaff_r7[1];
                          if (uVar6 < uVar7 || uVar6 == uVar7) {
                            if (uVar6 != uVar7) goto LAB_0c0bb306;
                            goto LAB_0c0bb05e;
                          }
                          unaff_r7[0x14] = 0;
                          unaff_r7[0x15] = 0;
                          unaff_r7[0x16] = 0;
                          unaff_r7[8] = 0;
                          iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,unaff_r7[1],unaff_r7 + 7,0x30);
                          if (iVar3 == 0) {
                            pcVar13 = (char *)(unaff_r7[6] + unaff_r7[7]);
                            iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,pcVar13,unaff_r7 + 0x15,6);
                            if (iVar3 == 0) {
                              iVar10 = unaff_r7[6];
                              iVar12 = unaff_r7[0x15];
                              unaff_r7[0x14] = 6;
                              unaff_r7[0x16] = iVar10;
                              unaff_r7[6] = iVar10 + iVar12;
                              iVar3 = func_0x0c0a6ea4(unaff_r7 + 6,pcVar13,unaff_r7 + 8);
                              if (((iVar3 == 0) || (iVar3 == -0x62)) &&
                                 (iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,pcVar13,unaff_r7 + 7,4),
                                 iVar3 == 0)) {
                                pcVar9 = (char *)(unaff_r7[6] + unaff_r7[7]);
                                if (pcVar13 != pcVar9) goto LAB_0c0bb306;
                                for (piVar8 = (int *)0x2c636dec; *piVar8 != 0; piVar8 = piVar8 + 5)
                                {
                                  if ((iVar12 == piVar8[1]) &&
                                     (iVar3 = func_0x0c06674e(*piVar8,iVar10,iVar12), iVar3 == 0)) {
                                    uVar6 = piVar8[4];
                                    if ((*(uint *)(unaff_r5 + 0x118) & uVar6) != 0)
                                    goto LAB_0c0bb58c;
                                    *(uint *)(unaff_r5 + 0x118) =
                                         *(uint *)(unaff_r5 + 0x118) | uVar6;
                                    if (uVar6 != 0x100) {
                                      if ((int)uVar6 < 0x101) {
                                        if (uVar6 == 8) {
                                          iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,pcVar9,unaff_r7 + 0x1a,
                                                               0x30);
                                          if (iVar3 != 0) {
                                            unaff_r4 = iVar3 + -0x2500;
                                            goto LAB_0c0bb3de;
                                          }
                                          if ((pcVar9 != (char *)(unaff_r7[6] + unaff_r7[0x1a])) ||
                                             (unaff_r7[0x1a] == 0)) goto LAB_0c0bb4c6;
                                          unaff_r4 = 0;
                                          puVar11 = (undefined4 *)(unaff_r5 + 0x108);
                                          goto LAB_0c0bb408;
                                        }
                                        if (uVar6 == 0x20) {
                                          iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,pcVar9,unaff_r7 + 9,0x30
                                                              );
                                          if (iVar3 != 0) goto LAB_0c0bb17a;
                                          if (pcVar9 != (char *)(unaff_r7[6] + unaff_r7[9]))
                                          goto LAB_0c0bb306;
                                          piVar8 = (int *)(unaff_r5 + 0xf8);
                                          goto LAB_0c0bb2f4;
                                        }
                                        if (uVar6 == 4) {
                                          unaff_r7[0x1a] = 0;
                                          *(undefined1 *)(unaff_r7 + 0x1b) = 0;
                                          unaff_r7[0x1c] = 0;
                                          iVar3 = func_0x0c4508a2(unaff_r7 + 6,pcVar9,
                                                                  unaff_r7 + 0x1a);
                                          if (iVar3 != 0) goto LAB_0c0bb210;
                                          uVar6 = unaff_r7[0x1a];
                                          if (uVar6 == 0) {
                                            *(undefined4 *)(unaff_r5 + 0x124) = 0;
                                            goto LAB_0c0bafda;
                                          }
                                          uVar7 = 0;
                                          *(undefined4 *)(unaff_r5 + 0x124) = 0;
                                          iVar3 = unaff_r7[0x1c];
                                          goto LAB_0c0bb22c;
                                        }
                                      }
                                      else {
                                        if (uVar6 == 0x800) {
                                          unaff_r7[0x1a] = 6;
                                          unaff_r7[0x1b] = unaff_r5 + 0x128;
                                          func_0x0c4349c0(unaff_r5 + 0x128,0,0x10);
                                          iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,pcVar9,unaff_r7 + 0x17,
                                                               0x30);
                                          if (iVar3 != 0) goto LAB_0c0bb210;
                                          if (pcVar9 == (char *)(unaff_r7[6] + unaff_r7[0x17]))
                                          goto LAB_0c0bb278;
                                          iVar3 = -0x66;
                                          goto LAB_0c0bb210;
                                        }
                                        if (uVar6 == 0x10000) {
                                          unaff_r7[0x1a] = 0;
                                          *(undefined1 *)(unaff_r7 + 0x1b) = 0;
                                          unaff_r7[0x1c] = 0;
                                          iVar3 = func_0x0c4508a2(unaff_r7 + 6,pcVar9,
                                                                  unaff_r7 + 0x1a);
                                          if (iVar3 != 0) goto LAB_0c0bb210;
                                          uVar6 = unaff_r7[0x1a];
                                          if (uVar6 != 0) {
                                            if (uVar6 != 1) goto LAB_0c0bb288;
                                            uVar6 = (uint)*(byte *)unaff_r7[0x1c];
                                          }
                                          *(char *)(unaff_r5 + 0x138) = (char)uVar6;
                                          goto LAB_0c0bafda;
                                        }
                                      }
                                      if (unaff_r7[8] == 0) {
                                        unaff_r7[6] = (int)pcVar9;
                                        goto LAB_0c0bafda;
                                      }
                                      unaff_r4 = -0x2080;
                                      goto LAB_0c0bae8e;
                                    }
                                    *(undefined4 *)(unaff_r5 + 0x11c) = 0;
                                    *(undefined4 *)(unaff_r5 + 0x120) = 0;
                                    iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,pcVar9,unaff_r7 + 0x1a,0x30);
                                    if (iVar3 == 0) {
                                      if (pcVar9 == (char *)unaff_r7[6]) goto LAB_0c0bafda;
                                      *unaff_r7 = unaff_r5 + 0x11c;
                                      iVar3 = func_0x0c0a6ea4(unaff_r7 + 6,pcVar9);
                                      if (iVar3 != 0) {
                                        if ((iVar3 != -0x62) ||
                                           (iVar3 = lv_disp_get_layer_sys
                                                              (unaff_r7 + 6,pcVar9,*unaff_r7),
                                           iVar3 != 0)) goto LAB_0c0bb17a;
                                        if (*(int *)(unaff_r5 + 0x11c) != 0) {
                                          *(undefined4 *)(unaff_r5 + 0x11c) = 1;
                                        }
                                      }
                                      if (pcVar9 == (char *)unaff_r7[6]) goto LAB_0c0bafda;
                                      iVar3 = lv_disp_get_layer_sys
                                                        (unaff_r7 + 6,pcVar9,unaff_r5 + 0x120);
                                      if (iVar3 == 0) {
                                        if (pcVar9 != (char *)unaff_r7[6]) goto LAB_0c0bb306;
                                        if (*(int *)(unaff_r5 + 0x120) == 0x7fffffff)
                                        goto LAB_0c0bb288;
                                        *(int *)(unaff_r5 + 0x120) = *(int *)(unaff_r5 + 0x120) + 1;
                                        goto LAB_0c0bafda;
                                      }
                                    }
LAB_0c0bb17a:
                                    unaff_r4 = iVar3 + -0x2500;
                                    goto joined_r0x0c0bb214;
                                  }
                                }
                                unaff_r7[6] = (int)pcVar9;
                                if (unaff_r7[8] != 0) {
LAB_0c0bb0e8:
                                  unaff_r4 = -0x2562;
                                  goto LAB_0c0bae8e;
                                }
                                goto LAB_0c0bafda;
                              }
                            }
                          }
                          unaff_r4 = iVar3 + -0x2500;
                          if (unaff_r4 == 0) goto LAB_0c0bb05e;
                        }
                        goto LAB_0c0bae8e;
                      }
                      goto LAB_0c0bb4ce;
                    }
                  }
                  else {
LAB_0c0bb05e:
                    if (unaff_r8 != unaff_r7[6]) {
LAB_0c0bb066:
                      lv_font_get_bitmap_fmt_txt();
                      unaff_r4 = -0x21e6;
                      goto LAB_0c0bad8e;
                    }
LAB_0c0bb4ce:
                    unaff_r4 = FUN_0c0a0ee8(unaff_r7 + 6);
                    if (unaff_r4 == 0) {
                      if (((((*(int *)(unaff_r5 + 0x30) != unaff_r7[0x12]) ||
                            (iVar3 = func_0x0c06674e(*(undefined4 *)(unaff_r5 + 0x34),unaff_r7[0x13]
                                                    ), iVar3 != 0)) ||
                           (unaff_r7[0xb] != unaff_r7[0xe])) || (unaff_r7[0xc] != unaff_r7[0xf])) ||
                         ((unaff_r7[0xc] != 0 &&
                          (iVar3 = func_0x0c06674e(unaff_r7[0xd],unaff_r7[0x10]), iVar3 != 0)))) {
                        lv_font_get_bitmap_fmt_txt();
                        unaff_r4 = -0x2680;
                        goto LAB_0c0bad8e;
                      }
                      unaff_r4 = lv_disp_get_layer_top(unaff_r7 + 6);
                      if (unaff_r4 == 0) {
                        if (unaff_s16 == unaff_r7[6]) {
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
  lv_font_get_bitmap_fmt_txt();
LAB_0c0bad8e:
  if (unaff_r7[3] != 0) {
    *(undefined4 *)(unaff_r7[3] + 0x150) = 0;
  }
  if (unaff_r7[2] != unaff_r5) {
    func_0x0c070790();
  }
  return unaff_r4;
LAB_0c0bb278:
  pcVar13 = (char *)unaff_r7[6];
  if (pcVar9 <= pcVar13) goto code_r0x0c0bb27e;
  unaff_r7[6] = (int)(pcVar13 + 1);
  if (*pcVar13 == '\x06') {
    iVar3 = lv_disp_set_theme(unaff_r7 + 6,pcVar9,unaff_r7 + 0x17);
    if (iVar3 != 0) goto LAB_0c0bb210;
    iVar10 = unaff_r7[0x17];
    iVar3 = FUN_0c0a4fac(unaff_r7 + 0x1a,6,unaff_r7[6],iVar10);
    if (iVar3 != 0) goto LAB_0c0bb210;
    unaff_r7[6] = unaff_r7[6] + iVar10;
    goto LAB_0c0bb278;
  }
  iVar3 = -0x62;
LAB_0c0bb210:
  unaff_r4 = iVar3 + -0x2500;
joined_r0x0c0bb214:
  if (unaff_r4 != 0) goto LAB_0c0bae8e;
  goto LAB_0c0bafda;
code_r0x0c0bb27e:
  if (*(int *)(unaff_r5 + 0x130) == 0) goto LAB_0c0bb288;
  goto LAB_0c0bafda;
LAB_0c0bb408:
  pcVar13 = (char *)unaff_r7[6];
  if (pcVar9 <= pcVar13) {
    puVar11[3] = 0;
    if (pcVar9 == pcVar13) goto LAB_0c0bb3de;
    goto LAB_0c0bb4c6;
  }
  iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,pcVar9,unaff_r7 + 0x1a,0x30);
  if (iVar3 == 0) {
    uVar6 = unaff_r7[6] + unaff_r7[0x1a];
    iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,uVar6,unaff_r7 + 0x1a,6);
    if (iVar3 != 0) goto LAB_0c0bb42c;
    iVar3 = unaff_r7[0x1a];
    iVar10 = unaff_r7[6];
    if (iVar3 == 4) {
      *unaff_r7 = 4;
      iVar12 = func_0x0c06674e(0x2c6364fa,iVar10);
      iVar3 = *unaff_r7;
      if (iVar12 != 0) {
        unaff_r4 = -0x2080;
      }
    }
    else {
      unaff_r4 = -0x2080;
    }
    puVar5 = puVar11;
    if (puVar11[2] != 0) {
      iVar12 = puVar11[3];
      *unaff_r7 = iVar3;
      if (iVar12 != 0) {
        unaff_r4 = -0x2500;
        goto LAB_0c0bb3e4;
      }
      puVar5 = (undefined4 *)func_0x0c07110c(1,0x10);
      puVar11[3] = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        unaff_r4 = -0x256a;
        goto LAB_0c0bb3e4;
      }
      iVar3 = *unaff_r7;
    }
    *puVar5 = 6;
    iVar12 = unaff_r7[6];
    puVar5[1] = iVar3;
    puVar5[2] = iVar10;
    unaff_r7[6] = iVar12 + iVar3;
    if ((uint)(iVar12 + iVar3) < uVar6) {
      iVar3 = FUN_0c0a6e2a(unaff_r7 + 6,uVar6,unaff_r7 + 0x1a,0x30);
      if (iVar3 != 0) goto LAB_0c0bb42c;
      unaff_r7[6] = unaff_r7[6] + unaff_r7[0x1a];
    }
    puVar11 = puVar5;
    if (uVar6 != unaff_r7[6]) goto LAB_0c0bb4c6;
    goto LAB_0c0bb408;
  }
LAB_0c0bb42c:
  unaff_r4 = iVar3 + -0x2500;
LAB_0c0bb3de:
  if (unaff_r4 == 0) goto LAB_0c0bafda;
LAB_0c0bb3e4:
  if ((unaff_r7[8] != 0) || (unaff_r4 != -0x2080)) goto LAB_0c0bae8e;
  goto LAB_0c0bafda;
LAB_0c0bb4c6:
  unaff_r4 = -0x2566;
  goto LAB_0c0bb3e4;
LAB_0c0bb2f4:
  pcVar13 = (char *)unaff_r7[6];
  if (pcVar9 < pcVar13 || pcVar9 == pcVar13) goto code_r0x0c0bb2fa;
  func_0x0c4349c0(unaff_r7 + 0x1a,0,0x28);
  uVar6 = (uint)*(byte *)unaff_r7[6];
  unaff_r7[0x17] = uVar6;
  unaff_r7[6] = (int)((byte *)unaff_r7[6] + 1);
  iVar3 = lv_disp_set_theme(unaff_r7 + 6,pcVar9,unaff_r7 + 10);
  if (iVar3 != 0) {
    unaff_r4 = iVar3 + -0x2500;
    goto joined_r0x0c0bb214;
  }
  unaff_r7[0x19] = unaff_r7[6];
  unaff_r7[0x18] = unaff_r7[10];
  if ((uVar6 & 0xc0) != 0x80) goto LAB_0c0bb0e8;
  unaff_r4 = FUN_0c0a7890(unaff_r7 + 0x17,unaff_r7 + 0x1a);
  if ((unaff_r4 != 0) && (unaff_r4 != -0x2080)) {
    func_0x0c0a6fe4(*(undefined4 *)(unaff_r5 + 0x104));
    *(undefined4 *)(unaff_r5 + 0x104) = 0;
    goto joined_r0x0c0bb214;
  }
  piVar4 = piVar8;
  if (piVar8[2] != 0) {
    if (piVar8[3] != 0) goto LAB_0c0bb58c;
    piVar4 = (int *)func_0x0c07110c(1,0x10);
    piVar8[3] = (int)piVar4;
    if (piVar4 == (int *)0x0) {
      unaff_r4 = -0x256a;
      goto LAB_0c0bae8e;
    }
  }
  iVar3 = unaff_r7[0x18];
  iVar10 = unaff_r7[0x19];
  *piVar4 = unaff_r7[0x17];
  piVar4[1] = iVar3;
  piVar4[2] = iVar10;
  unaff_r7[6] = unaff_r7[6] + unaff_r7[0x18];
  piVar8 = piVar4;
  goto LAB_0c0bb2f4;
code_r0x0c0bb2fa:
  piVar8[3] = 0;
  if (pcVar9 != pcVar13) {
LAB_0c0bb306:
    unaff_r4 = -0x2566;
    goto LAB_0c0bae8e;
  }
  goto LAB_0c0bafda;
LAB_0c0bb58c:
  unaff_r4 = -0x2500;
  goto LAB_0c0bae8e;
  while (uVar7 != 4) {
LAB_0c0bb22c:
    pbVar1 = (byte *)(iVar3 + uVar7);
    uVar2 = uVar7 & 0x1f;
    uVar7 = uVar7 + 1;
    *(uint *)(unaff_r5 + 0x124) = *(uint *)(unaff_r5 + 0x124) | (uint)*pbVar1 << (uVar2 << 3);
    if (uVar6 == uVar7) break;
  }
  goto LAB_0c0bafda;
LAB_0c0bb288:
  unaff_r4 = -0x2564;
  goto LAB_0c0bae8e;
}


