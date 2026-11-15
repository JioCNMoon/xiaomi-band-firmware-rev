//  @ 0xc0bb690  (thumb)

int FUN_0c0bb690(void)

{
  char cVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  short *psVar13;
  int *unaff_r4;
  char *pcVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *unaff_r7;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  char in_ZR;
  
  if ((in_ZR == '\0') || (pcVar14 = (char *)unaff_r4[0x1e], *pcVar14 != '\v')) {
    func_0x0c0aa374();
    iVar17 = -0x7700;
    goto LAB_0c0bb6a0;
  }
  iVar17 = FUN_0c0a0980();
  if ((((uint)unaff_r4[0x2a] < iVar17 + 6U) || (pcVar14[iVar17] != '\0')) ||
     (uVar15 = iVar17 + 3,
     unaff_r4[0x2a] != CONCAT11(pcVar14[iVar17 + 1],pcVar14[iVar17 + 2]) + uVar15)) {
LAB_0c0bb6ca:
    func_0x0c0aa374();
    iVar17 = -0x7300;
    goto LAB_0c0bb6a0;
  }
  iVar11 = 0;
  while (uVar9 = unaff_r4[0x2a], uVar15 < uVar9) {
    uVar21 = uVar15 + 3;
    if (uVar9 < uVar21) goto LAB_0c0bb6ca;
    iVar17 = unaff_r4[0x1e];
    if (*(char *)(iVar17 + uVar15) != '\0') {
LAB_0c0bb72a:
      func_0x0c0aa374();
      iVar17 = -0x7a00;
      goto LAB_0c0bb6a0;
    }
    uVar18 = (uint)CONCAT11(*(undefined1 *)(uVar15 + iVar17 + 1),
                            *(undefined1 *)(uVar15 + iVar17 + 2));
    if ((uVar18 < 0x80) || (uVar15 = uVar21 + uVar18, uVar9 < uVar15)) goto LAB_0c0bb6ca;
    if (((iVar11 == 0) && (*(char *)(*unaff_r4 + 4) == '\0')) && (unaff_r4[2] == 1)) {
      iVar7 = *(int *)(unaff_r4[0xe] + 0x68);
      unaff_r7[0xe] = unaff_r4[0xe];
      if ((iVar7 != 0) && (uVar18 == *(uint *)(iVar7 + 8))) {
        iVar17 = func_0x0c06674e(*(undefined4 *)(iVar7 + 0xc),iVar17 + uVar21);
        if (iVar17 == 0) {
          func_0x0c0afa08(unaff_r7[0xe]);
          goto LAB_0c0bb784;
        }
      }
      goto LAB_0c0bb72a;
    }
LAB_0c0bb784:
    iVar17 = lv_mem_realloc(unaff_r7[0xf],unaff_r4[0x1e] + uVar21,uVar18);
    if (iVar17 == -0x2580) goto LAB_0c0bb7b6;
    if (iVar17 < -0x257f) {
      if ((iVar17 == -0x2880) || (iVar17 != -0x262e)) goto LAB_0c0bb7b6;
    }
    else if (iVar17 != 0) goto LAB_0c0bb7b6;
    iVar11 = iVar11 + 1;
  }
  iVar17 = unaff_r4[0x10];
  uVar10 = *(undefined4 *)(iVar17 + 0xc);
  if (unaff_r7[0xc] != 0) {
    unaff_r7[8] = unaff_r4[6];
    iVar11 = *unaff_r4;
    if (unaff_r7[8] == 0) {
      unaff_r7[8] = *(int *)(iVar11 + 0x3c);
      iVar7 = *(int *)(iVar11 + 0x40);
    }
    else {
      iVar7 = unaff_r4[7];
    }
    unaff_r7[2] = iVar7;
    iVar7 = *(int *)(iVar17 + 0x228);
    unaff_r7[10] = iVar7;
    if (iVar7 == 0) {
      unaff_r7[10] = *(int *)(iVar11 + 0x70);
      unaff_r7[1] = *(int *)(iVar11 + 0x74);
      iVar17 = unaff_r7[10];
      if (iVar17 != 0) {
        iVar17 = 1;
      }
    }
    else {
      unaff_r7[1] = *(int *)(iVar17 + 0x22c);
      iVar17 = 1;
    }
    puVar12 = *(uint **)(iVar11 + 0x68);
    unaff_r7[5] = iVar17;
    piVar22 = unaff_r7 + 0x21;
    unaff_r7[7] = unaff_r4[0xf];
    iVar17 = 0;
    iVar11 = unaff_r4[0x3d];
    *(undefined4 *)(unaff_r7[7] + 0x6c) = 0;
    piVar8 = piVar22;
    do {
      iVar17 = iVar17 + 1;
      *piVar8 = 0;
      piVar8[1] = -1;
      piVar8 = piVar8 + 2;
    } while (iVar17 != 10);
    if (puVar12 != (uint *)0x0) {
      if (iVar11 == 0) {
LAB_0c0bb846:
        iVar17 = 0;
      }
      else {
        uVar4 = func_0x0c434888(iVar11);
        if ((*(uint *)(unaff_r7[0xf] + 0x118) & 0x20) == 0) {
          iVar17 = unaff_r7[0xf] + 0x70;
          do {
            if (((*(int *)(iVar17 + 4) == 3) &&
                (iVar7 = func_0x0c06674e(0x2c62ae1c,*(undefined4 *)(iVar17 + 8)), iVar7 == 0)) &&
               (iVar7 = lv_snippet_push(iVar17 + 0xc,iVar11,uVar4), iVar7 == 0)) goto LAB_0c0bb846;
            iVar17 = *(int *)(iVar17 + 0x18);
          } while (iVar17 != 0);
        }
        else {
          puVar19 = (uint *)(unaff_r7[0xf] + 0xf8);
          do {
            if (((*puVar19 & 0x1f) == 2) &&
               (iVar17 = lv_snippet_push(puVar19,iVar11,uVar4), iVar17 == 0)) goto LAB_0c0bb846;
            puVar19 = (uint *)puVar19[3];
          } while (puVar19 != (uint *)0x0);
        }
        iVar17 = 4;
      }
      unaff_r7[9] = iVar17;
      iVar11 = unaff_r7[0xf];
      uVar4 = FUN_0c0ae710(iVar11 + 0xcc);
      iVar17 = read_ext(puVar12,uVar4);
      if (iVar17 != 0) {
        unaff_r7[9] = unaff_r7[9] | 0x8000;
      }
      iVar17 = FUN_0c0b4974(puVar12,iVar11 + 0xcc);
      if (iVar17 != 0) {
        unaff_r7[9] = unaff_r7[9] | 0x10000;
      }
      iVar11 = 0;
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      iVar17 = unaff_r7[0xf];
LAB_0c0bb886:
      piVar22[1] = 0;
      iVar7 = unaff_r7[3];
      *piVar22 = iVar17;
      uVar15 = iVar7 + 1;
      iVar7 = FUN_0c0a507c(iVar17 + 0xa8);
      if (iVar7 != 0) {
        piVar22[1] = 1;
      }
      iVar7 = FUN_0c0a50a2(iVar17 + 0x90);
      if (iVar7 != 0) {
        piVar22[1] = piVar22[1] | 0x200;
      }
      if (iVar11 == 0) {
        if ((*(char *)(iVar17 + 0x148) == '\0') ||
           ((1 << (uint)(byte)(*(char *)(iVar17 + 0x148) - 1) & *puVar12) == 0)) {
          piVar22[1] = piVar22[1] | 0x4000;
        }
        iVar11 = read_ext(puVar12,*(undefined1 *)(iVar17 + 0x149));
        if (iVar11 != 0) {
          piVar22[1] = piVar22[1] | 0x8000;
        }
        if (uVar15 == 1) {
          iVar11 = FUN_0c0bac66(iVar17 + 0x50,iVar17 + 0x70);
          iVar7 = unaff_r7[10];
          if (iVar11 != 0) {
            unaff_r7[0xb] = 1;
            goto LAB_0c0bb92a;
          }
          for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x150)) {
            if ((*(int *)(iVar17 + 8) == *(int *)(iVar7 + 8)) &&
               (iVar11 = func_0x0c06674e(*(undefined4 *)(iVar17 + 0xc),*(undefined4 *)(iVar7 + 0xc))
               , iVar11 == 0)) goto LAB_0c0bbe06;
          }
        }
        iVar7 = unaff_r7[10];
        unaff_r7[0xb] = 1;
LAB_0c0bb92a:
        do {
          unaff_r7[6] = 0;
          unaff_r7[0xe] = 0;
          for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x150)) {
            iVar11 = FUN_0c0bac66(iVar17 + 0x50,iVar7 + 0x70);
            if ((iVar11 == 0) &&
               ((((unaff_r7[0xb] != 0 && (*(int *)(iVar7 + 0x1c) < 3)) ||
                 ((*(int *)(iVar7 + 0x11c) != 0 && (iVar11 = FUN_0c0b4bc4(iVar7,4), iVar11 == 0))))
                && (((int)*(uint *)(iVar7 + 0x120) < 1 ||
                    (uVar15 - unaff_r7[4] <= *(uint *)(iVar7 + 0x120))))))) {
              uVar4 = view_sport_history_update_index(*(undefined1 *)(iVar17 + 0x148));
              iVar11 = draw_buf_rotate(uVar4,*(undefined4 *)(iVar17 + 0x18),
                                       *(undefined4 *)(iVar17 + 0x14),unaff_r7 + 0x11);
              if (iVar11 == 0) {
                uVar3 = *(undefined1 *)(iVar17 + 0x149);
                *unaff_r7 = iVar7 + 0xcc;
                iVar11 = FUN_0c0ae6e4(iVar7 + 0xcc,uVar3);
                if (iVar11 == 0) goto LAB_0c0bba4c;
                iVar11 = lv_event_get_draw_ctx
                                   (*(undefined1 *)(iVar17 + 0x149),*(undefined4 *)(iVar17 + 0x14c),
                                    *unaff_r7,*(undefined1 *)(iVar17 + 0x148));
              }
              else {
LAB_0c0bba4c:
                iVar11 = -1;
              }
              if ((unaff_r7[0xb] == 0) || (iVar11 == 0)) {
                iVar20 = FUN_0c0a507c(iVar7 + 0xa8);
                if ((iVar20 == 0) && (iVar20 = FUN_0c0a50a2(iVar7 + 0x90), iVar20 == 0)) {
                  unaff_r7[0xe] = iVar7;
                  unaff_r7[6] = (uint)(iVar11 == 0);
                  goto LAB_0c0bbaea;
                }
                if (unaff_r7[0xe] == 0) {
                  unaff_r7[6] = (uint)(iVar11 == 0);
                  unaff_r7[0xe] = iVar7;
                }
              }
            }
          }
          if (unaff_r7[0xe] != 0) goto LAB_0c0bbaea;
          if (unaff_r7[0xb] == 0) {
            unaff_r7[unaff_r7[3] * 2 + 0x22] = unaff_r7[unaff_r7[3] * 2 + 0x22] | 8;
            break;
          }
          iVar7 = *(int *)(iVar17 + 0x150);
          unaff_r7[0xb] = unaff_r7[0xe];
        } while( true );
      }
LAB_0c0bbe06:
      unaff_r7[0x22] = unaff_r7[0x22] | unaff_r7[9];
      piVar8 = unaff_r7 + uVar15 * 2 + 0x21;
      goto LAB_0c0bbe1a;
    }
    iVar17 = -0x2800;
LAB_0c0bbb14:
    *(undefined4 *)(unaff_r7[7] + 0x6c) = 0xffffffff;
    goto LAB_0c0bbb1c;
  }
  goto LAB_0c0bb712;
LAB_0c0bbaea:
  if (uVar15 != 1) {
    iVar11 = FUN_0c0bac66(iVar17 + 0x50,iVar17 + 0x70);
    if (iVar11 == 0) {
      unaff_r7[4] = unaff_r7[4] + 1;
    }
    if ((unaff_r7[0xb] == 0) && (8 < uVar15)) goto LAB_0c0bbb10;
  }
  if (unaff_r7[6] == 0) {
    piVar22[1] = piVar22[1] | 8;
  }
  iVar7 = unaff_r7[0xe] + 0xcc;
  iVar11 = FUN_0c0b4974(puVar12,iVar7);
  if (iVar11 != 0) {
    piVar22[1] = piVar22[1] | 0x10000;
  }
  iVar11 = unaff_r7[0xe];
  uVar9 = 0;
  for (iVar20 = unaff_r7[1]; iVar20 != 0; iVar20 = *(int *)(iVar20 + 0xf0)) {
    if ((*(int *)(iVar20 + 0x18) != 0) &&
       (iVar5 = FUN_0c0bac66(iVar20 + 0x34,iVar11 + 0x70), iVar5 == 0)) {
      iVar5 = FUN_0c0b4bc4(unaff_r7[0xe],2);
      if (iVar5 == 0) {
        cVar1 = *(char *)(iVar20 + 0xe8);
        if ((cVar1 == '\0') || ((1 << (uint)(byte)(cVar1 - 1) & *puVar12) == 0)) {
          uVar9 = uVar9 | 0x20000;
        }
        iVar5 = read_ext(puVar12,*(undefined1 *)(iVar20 + 0xe9));
        if (iVar5 != 0) {
          uVar9 = uVar9 | 0x40000;
        }
        uVar4 = view_sport_history_update_index(cVar1);
        iVar5 = draw_buf_rotate(uVar4,*(undefined4 *)(iVar20 + 0x14),*(undefined4 *)(iVar20 + 0x10),
                                unaff_r7 + 0x11);
        if (iVar5 == 0) {
          iVar5 = FUN_0c0b4974(puVar12,iVar7);
          if (iVar5 != 0) {
            uVar9 = uVar9 | 0x10000;
          }
          iVar5 = lv_event_get_draw_ctx
                            (*(undefined1 *)(iVar20 + 0xe9),*(undefined4 *)(iVar20 + 0xec),iVar7,
                             *(undefined1 *)(iVar20 + 0xe8));
          if (iVar5 == 0) {
            iVar5 = FUN_0c0a507c(iVar20 + 0x6c);
            if (iVar5 != 0) {
              uVar9 = uVar9 | 0x20;
            }
            iVar5 = FUN_0c0a50a2(iVar20 + 0x54);
            if (iVar5 != 0) {
              uVar9 = uVar9 | 0x400;
            }
            iVar5 = iVar20 + 0x84;
            do {
              if (*(int *)(iVar5 + 0x10) == 0) break;
              if ((*(int *)(iVar17 + 0x24) == *(int *)(iVar5 + 0x10)) &&
                 (iVar6 = func_0x0c06674e(*(undefined4 *)(iVar17 + 0x28),
                                          *(undefined4 *)(iVar5 + 0x14)), iVar6 == 0)) {
                uVar9 = uVar9 | 2;
                goto LAB_0c0bbbe6;
              }
              iVar5 = *(int *)(iVar5 + 0x3c);
            } while (iVar5 != 0);
            goto LAB_0c0bbbd2;
          }
        }
      }
      uVar9 = uVar9 | 0x10;
      break;
    }
LAB_0c0bbbd2:
  }
LAB_0c0bbbe6:
  iVar17 = unaff_r7[0xe];
  piVar22[1] = piVar22[1] | uVar9;
  iVar11 = unaff_r7[0xb];
  piVar22 = piVar22 + 2;
  unaff_r7[3] = uVar15;
  goto LAB_0c0bb886;
  while( true ) {
    piVar8 = piVar8 + -2;
    uVar9 = *(uint *)(unaff_r7[7] + 0x6c) | unaff_r7[0x11];
    *(uint *)(unaff_r7[7] + 0x6c) = uVar9;
    if (uVar15 == 0) break;
LAB_0c0bbe1a:
    uVar15 = uVar15 - 1;
    unaff_r7[0x11] = piVar8[-1];
    if ((unaff_r7[8] != 0) &&
       (iVar17 = (*(code *)unaff_r7[8])(unaff_r7[2],piVar8[-2],uVar15,unaff_r7 + 0x11), iVar17 != 0)
       ) {
      if (iVar17 == -0x2700) {
LAB_0c0bbb10:
        iVar17 = -0x3000;
      }
      goto LAB_0c0bbb14;
    }
  }
  if (uVar9 == 0) {
    iVar17 = 0;
  }
  else {
    iVar17 = -0x2700;
  }
LAB_0c0bbb1c:
  iVar7 = unaff_r7[0xf];
  puVar16 = (undefined4 *)(iVar7 + 0xcc);
  iVar11 = FUN_0c0ae6e4(puVar16,2);
  if (iVar11 != 0) {
    pcVar14 = (char *)FUN_0c09ee1a(*puVar16,*(undefined4 *)(iVar7 + 0xd0));
    if (pcVar14 == (char *)0x0) {
      iVar17 = -0x6c00;
      goto LAB_0c0bb6a0;
    }
    iVar11 = 0x2c62b3cc;
    cVar1 = *pcVar14;
    while (pcVar14 = (char *)(iVar11 + 2), *pcVar14 != '\0') {
      iVar11 = iVar11 + 0xc;
      if (cVar1 == *pcVar14) {
        sVar2 = *(short *)(unaff_r7[0xd] * 0xc + 0x2c62b3cc);
        if ((sVar2 != 0) &&
           (((unaff_r4[0x10] != 0 && (iVar11 = *(int *)(unaff_r4[0x10] + 0x48), iVar11 != 0)) ||
            (iVar11 = *(int *)(*unaff_r4 + 0x84), iVar11 != 0)))) {
          psVar13 = (short *)(iVar11 + -2);
          goto LAB_0c0bbd20;
        }
        break;
      }
      unaff_r7[0xd] = unaff_r7[0xd] + 1;
    }
LAB_0c0bbb60:
    *(uint *)(unaff_r4[0xf] + 0x6c) = *(uint *)(unaff_r4[0xf] + 0x6c) | 0x10000;
    if (iVar17 == 0) {
      iVar17 = -0x7a00;
    }
  }
  goto LAB_0c0bbd2e;
  while (sVar2 != *psVar13) {
LAB_0c0bbd20:
    psVar13 = psVar13 + 1;
    if (*psVar13 == 0) goto LAB_0c0bbb60;
  }
LAB_0c0bbd2e:
  iVar11 = func_0x0c0b0588(unaff_r7[0xf],uVar10,*(char *)(*unaff_r4 + 4) == '\0',
                           unaff_r4[0xf] + 0x6c);
  if ((iVar11 == 0) || (iVar17 != 0)) {
    if ((unaff_r7[0xc] != 1) || ((iVar17 != -0x2700 && (iVar17 != -0x7a00)))) {
      if ((unaff_r7[5] == 0) && (unaff_r7[0xc] == 2)) {
        iVar17 = -0x7680;
      }
      else if (iVar17 == 0) goto LAB_0c0bb712;
LAB_0c0bb7b6:
      func_0x0c0aa374();
LAB_0c0bb6a0:
      lv_font_get_bitmap_fmt_txt(unaff_r7[0xf]);
      func_0x0c070790(unaff_r7[0xf]);
      unaff_r7[0xd] = iVar17;
      goto LAB_0c0bb678;
    }
  }
  else if (unaff_r7[0xc] != 1) {
    if (unaff_r7[5] == 0) {
      if (unaff_r7[0xc] == 2) {
        iVar17 = -0x7680;
      }
      else {
        iVar17 = -0x7a00;
      }
    }
    else {
      iVar17 = -0x7a00;
    }
    goto LAB_0c0bb7b6;
  }
LAB_0c0bb712:
  *(int *)(unaff_r4[0xf] + 0x68) = unaff_r7[0xf];
  unaff_r4[1] = unaff_r4[1] + 1;
  unaff_r7[0xd] = 0;
LAB_0c0bb678:
  return unaff_r7[0xd];
}


