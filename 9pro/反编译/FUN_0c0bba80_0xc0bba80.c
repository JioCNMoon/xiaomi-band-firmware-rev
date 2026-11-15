//  @ 0xc0bba80  (thumb)

int FUN_0c0bba80(void)

{
  char cVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *puVar12;
  int *piVar13;
  uint unaff_r6;
  int *unaff_r7;
  int iVar14;
  int *unaff_r9;
  uint unaff_r10;
  uint *puVar15;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  
code_r0x0c0bba80:
  piVar13 = unaff_r9;
  if (unaff_r7[0xe] != 0) goto LAB_0c0bbaea;
  if (unaff_r7[0xb] != 0) {
    iVar14 = *(int *)(unaff_r5 + 0x150);
    unaff_r7[0xb] = unaff_r7[0xe];
LAB_0c0bb932:
    unaff_r7[6] = 0;
    unaff_r7[0xe] = 0;
    do {
      if (iVar14 == 0) goto code_r0x0c0bba80;
      iVar4 = FUN_0c0bac66((int)((ulonglong)unaff_d8 >> 0x20),iVar14 + 0x70);
      if ((iVar4 == 0) &&
         ((((unaff_r7[0xb] != 0 && (*(int *)(iVar14 + 0x1c) < 3)) ||
           ((*(int *)(iVar14 + 0x11c) != 0 && (iVar4 = FUN_0c0b4bc4(iVar14,4), iVar4 == 0)))) &&
          (((int)*(uint *)(iVar14 + 0x120) < 1 ||
           (unaff_r10 - unaff_r7[4] <= *(uint *)(iVar14 + 0x120))))))) {
        uVar5 = view_sport_history_update_index(*(undefined1 *)(unaff_r5 + 0x148));
        iVar4 = draw_buf_rotate(uVar5,*(undefined4 *)(unaff_r5 + 0x18),
                                *(undefined4 *)(unaff_r5 + 0x14),unaff_r7 + 0x11);
        if (iVar4 == 0) {
          uVar3 = *(undefined1 *)(unaff_r5 + 0x149);
          *unaff_r7 = iVar14 + 0xcc;
          iVar4 = FUN_0c0ae6e4(iVar14 + 0xcc,uVar3);
          if (iVar4 == 0) goto LAB_0c0bba4c;
          iVar4 = lv_event_get_draw_ctx
                            (*(undefined1 *)(unaff_r5 + 0x149),*(undefined4 *)(unaff_r5 + 0x14c),
                             *unaff_r7,*(undefined1 *)(unaff_r5 + 0x148));
        }
        else {
LAB_0c0bba4c:
          iVar4 = -1;
        }
        if ((unaff_r7[0xb] == 0) || (iVar4 == 0)) {
          iVar6 = FUN_0c0a507c(iVar14 + 0xa8);
          if ((iVar6 == 0) && (iVar6 = FUN_0c0a50a2(iVar14 + 0x90), iVar6 == 0))
          goto code_r0x0c0bbae2;
          if (unaff_r7[0xe] == 0) {
            unaff_r7[6] = (uint)(iVar4 == 0);
            unaff_r7[0xe] = iVar14;
          }
        }
      }
      iVar14 = *(int *)(iVar14 + 0x150);
    } while( true );
  }
  unaff_r7[unaff_r7[3] * 2 + 0x22] = unaff_r7[unaff_r7[3] * 2 + 0x22] | 8;
LAB_0c0bbe06:
  unaff_r7[0x22] = unaff_r7[0x22] | unaff_r7[9];
  piVar13 = unaff_r7 + unaff_r10 * 2 + 0x21;
LAB_0c0bbe1a:
  unaff_r10 = unaff_r10 - 1;
  unaff_r7[0x11] = piVar13[-1];
  if ((unaff_r7[8] == 0) ||
     (iVar14 = (*(code *)unaff_r7[8])(unaff_r7[2],piVar13[-2],unaff_r10,unaff_r7 + 0x11),
     iVar14 == 0)) goto LAB_0c0bbe2c;
  if (iVar14 == -0x2700) {
LAB_0c0bbb10:
    iVar14 = -0x3000;
  }
  *(undefined4 *)(unaff_r7[7] + 0x6c) = 0xffffffff;
  goto LAB_0c0bbb1c;
code_r0x0c0bbae2:
  unaff_r7[0xe] = iVar14;
  unaff_r7[6] = (uint)(iVar4 == 0);
  piVar13 = unaff_r9;
LAB_0c0bbaea:
  if (unaff_r10 != 1) {
    iVar14 = FUN_0c0bac66(unaff_r5 + 0x50,unaff_r5 + 0x70);
    if (iVar14 == 0) {
      unaff_r7[4] = unaff_r7[4] + 1;
    }
    if ((unaff_r7[0xb] == 0) && (8 < unaff_r10)) goto LAB_0c0bbb10;
  }
  if (unaff_r7[6] == 0) {
    piVar13[1] = piVar13[1] | 8;
  }
  puVar15 = (uint *)unaff_d8;
  iVar4 = unaff_r7[0xe] + 0xcc;
  iVar14 = FUN_0c0b4974(puVar15,iVar4);
  if (iVar14 != 0) {
    piVar13[1] = piVar13[1] | 0x10000;
  }
  iVar14 = unaff_r7[0xe];
  for (iVar6 = unaff_r7[1]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xf0)) {
    if ((*(int *)(iVar6 + 0x18) != 0) &&
       (iVar8 = FUN_0c0bac66(iVar6 + 0x34,iVar14 + 0x70), iVar8 == 0)) {
      iVar8 = FUN_0c0b4bc4(unaff_r7[0xe],2);
      if (iVar8 == 0) {
        cVar1 = *(char *)(iVar6 + 0xe8);
        if ((cVar1 == '\0') || ((1 << (uint)(byte)(cVar1 - 1) & *puVar15) == 0)) {
          unaff_r6 = unaff_r6 | 0x20000;
        }
        iVar8 = read_ext(puVar15,*(undefined1 *)(iVar6 + 0xe9));
        if (iVar8 != 0) {
          unaff_r6 = unaff_r6 | 0x40000;
        }
        uVar5 = view_sport_history_update_index(cVar1);
        iVar8 = draw_buf_rotate(uVar5,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x10),
                                unaff_r7 + 0x11);
        if (iVar8 == 0) {
          iVar8 = FUN_0c0b4974(puVar15,iVar4);
          if (iVar8 != 0) {
            unaff_r6 = unaff_r6 | 0x10000;
          }
          iVar8 = lv_event_get_draw_ctx
                            (*(undefined1 *)(iVar6 + 0xe9),*(undefined4 *)(iVar6 + 0xec),iVar4,
                             *(undefined1 *)(iVar6 + 0xe8));
          if (iVar8 == 0) {
            iVar8 = FUN_0c0a507c(iVar6 + 0x6c);
            if (iVar8 != 0) {
              unaff_r6 = unaff_r6 | 0x20;
            }
            iVar8 = FUN_0c0a50a2(iVar6 + 0x54);
            if (iVar8 != 0) {
              unaff_r6 = unaff_r6 | 0x400;
            }
            iVar8 = iVar6 + 0x84;
            do {
              if (*(int *)(iVar8 + 0x10) == 0) break;
              if ((*(int *)(unaff_r5 + 0x24) == *(int *)(iVar8 + 0x10)) &&
                 (iVar9 = func_0x0c06674e(*(undefined4 *)(unaff_r5 + 0x28),
                                          *(undefined4 *)(iVar8 + 0x14)), iVar9 == 0)) {
                unaff_r6 = unaff_r6 | 2;
                goto LAB_0c0bbbe6;
              }
              iVar8 = *(int *)(iVar8 + 0x3c);
            } while (iVar8 != 0);
            goto LAB_0c0bbbd2;
          }
        }
      }
      unaff_r6 = unaff_r6 | 0x10;
      break;
    }
LAB_0c0bbbd2:
  }
LAB_0c0bbbe6:
  unaff_r5 = unaff_r7[0xe];
  piVar13[1] = piVar13[1] | unaff_r6;
  iVar4 = unaff_r7[0xb];
  unaff_r9 = piVar13 + 2;
  unaff_r7[3] = unaff_r10;
  piVar13[3] = 0;
  iVar14 = unaff_r7[3];
  *unaff_r9 = unaff_r5;
  unaff_r10 = iVar14 + 1;
  iVar14 = FUN_0c0a507c(unaff_r5 + 0xa8);
  if (iVar14 != 0) {
    piVar13[3] = 1;
  }
  iVar14 = FUN_0c0a50a2(unaff_r5 + 0x90);
  if (iVar14 != 0) {
    piVar13[3] = piVar13[3] | 0x200;
  }
  if (iVar4 != 0) goto LAB_0c0bbe06;
  if ((*(char *)(unaff_r5 + 0x148) == '\0') ||
     ((1 << (uint)(byte)(*(char *)(unaff_r5 + 0x148) - 1) & *puVar15) == 0)) {
    piVar13[3] = piVar13[3] | 0x4000;
  }
  iVar14 = read_ext(puVar15,*(undefined1 *)(unaff_r5 + 0x149));
  if (iVar14 != 0) {
    piVar13[3] = piVar13[3] | 0x8000;
  }
  if (unaff_r10 == 1) {
    iVar4 = FUN_0c0bac66(unaff_r5 + 0x50,unaff_r5 + 0x70);
    iVar14 = unaff_r7[10];
    if (iVar4 != 0) {
      unaff_r7[0xb] = 1;
      goto LAB_0c0bb92a;
    }
    for (; iVar14 != 0; iVar14 = *(int *)(iVar14 + 0x150)) {
      if ((*(int *)(unaff_r5 + 8) == *(int *)(iVar14 + 8)) &&
         (iVar4 = func_0x0c06674e(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(iVar14 + 0xc)),
         iVar4 == 0)) goto LAB_0c0bbe06;
    }
  }
  iVar14 = unaff_r7[10];
  unaff_r7[0xb] = 1;
LAB_0c0bb92a:
  unaff_d8 = CONCAT44(unaff_r5 + 0x50,puVar15);
  unaff_r6 = 0;
  goto LAB_0c0bb932;
LAB_0c0bbe2c:
  piVar13 = piVar13 + -2;
  uVar11 = *(uint *)(unaff_r7[7] + 0x6c) | unaff_r7[0x11];
  *(uint *)(unaff_r7[7] + 0x6c) = uVar11;
  if (unaff_r10 == 0) goto code_r0x0c0bbe40;
  goto LAB_0c0bbe1a;
code_r0x0c0bbe40:
  if (uVar11 == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = -0x2700;
  }
LAB_0c0bbb1c:
  iVar6 = unaff_r7[0xf];
  puVar12 = (undefined4 *)(iVar6 + 0xcc);
  iVar4 = FUN_0c0ae6e4(puVar12,2);
  if (iVar4 == 0) goto LAB_0c0bbd2e;
  pcVar7 = (char *)FUN_0c09ee1a(*puVar12,*(undefined4 *)(iVar6 + 0xd0));
  if (pcVar7 != (char *)0x0) {
    iVar4 = 0x2c62b3cc;
    cVar1 = *pcVar7;
    while (pcVar7 = (char *)(iVar4 + 2), *pcVar7 != '\0') {
      iVar4 = iVar4 + 0xc;
      if (cVar1 == *pcVar7) {
        sVar2 = *(short *)(unaff_r7[0xd] * 0xc + 0x2c62b3cc);
        if ((sVar2 != 0) &&
           (((unaff_r4[0x10] != 0 && (iVar4 = *(int *)(unaff_r4[0x10] + 0x48), iVar4 != 0)) ||
            (iVar4 = *(int *)(*unaff_r4 + 0x84), iVar4 != 0)))) {
          psVar10 = (short *)(iVar4 + -2);
          goto LAB_0c0bbd20;
        }
        break;
      }
      unaff_r7[0xd] = unaff_r7[0xd] + 1;
    }
LAB_0c0bbb60:
    *(uint *)(unaff_r4[0xf] + 0x6c) = *(uint *)(unaff_r4[0xf] + 0x6c) | 0x10000;
    if (iVar14 == 0) {
      iVar14 = -0x7a00;
    }
    goto LAB_0c0bbd2e;
  }
  iVar14 = -0x6c00;
LAB_0c0bb6a0:
  lv_font_get_bitmap_fmt_txt(unaff_r7[0xf]);
  func_0x0c070790(unaff_r7[0xf]);
  unaff_r7[0xd] = iVar14;
  goto LAB_0c0bb678;
  while (sVar2 != *psVar10) {
LAB_0c0bbd20:
    psVar10 = psVar10 + 1;
    if (*psVar10 == 0) goto LAB_0c0bbb60;
  }
LAB_0c0bbd2e:
  iVar4 = func_0x0c0b0588(unaff_r7[0xf],unaff_s18,*(char *)(*unaff_r4 + 4) == '\0',
                          unaff_r4[0xf] + 0x6c);
  if ((iVar4 == 0) || (iVar14 != 0)) {
    if ((unaff_r7[0xc] != 1) || ((iVar14 != -0x2700 && (iVar14 != -0x7a00)))) {
      if ((unaff_r7[5] == 0) && (unaff_r7[0xc] == 2)) {
        iVar14 = -0x7680;
      }
      else if (iVar14 == 0) goto LAB_0c0bb712;
LAB_0c0bbd76:
      func_0x0c0aa374();
      goto LAB_0c0bb6a0;
    }
  }
  else if (unaff_r7[0xc] != 1) {
    if (unaff_r7[5] == 0) {
      if (unaff_r7[0xc] == 2) {
        iVar14 = -0x7680;
      }
      else {
        iVar14 = -0x7a00;
      }
    }
    else {
      iVar14 = -0x7a00;
    }
    goto LAB_0c0bbd76;
  }
LAB_0c0bb712:
  *(int *)(unaff_r4[0xf] + 0x68) = unaff_r7[0xf];
  unaff_r4[1] = unaff_r4[1] + 1;
  unaff_r7[0xd] = 0;
LAB_0c0bb678:
  return unaff_r7[0xd];
}


