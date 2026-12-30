// FUN_0c4cae8c @ 0xc4cae8c  (thumb)

void FUN_0c4cae8c(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  byte bVar9;
  ushort uVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 unaff_r4;
  int *piVar15;
  undefined4 unaff_r5;
  int iVar16;
  undefined4 unaff_r6;
  int iVar17;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar18;
  
  if (*param_1 == 0) {
    piVar6 = (int *)param_1[9];
    piVar15 = (int *)piVar6[1];
    piVar13 = (int *)piVar15[1];
    iVar3 = 0;
    if (piVar6 != piVar15) goto LAB_0c4caea8;
  }
  else {
    FUN_0c0ec354();
    piVar6 = (int *)param_1[9];
    iVar3 = *param_1;
    piVar15 = (int *)piVar6[1];
    piVar13 = (int *)piVar15[1];
    if (piVar6 != piVar15) {
LAB_0c4caea8:
      do {
        piVar14 = piVar13;
        if (piVar15[4] == param_1[7]) {
          if (iVar3 != 0) {
            activity_widget_create();
          }
          uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
          if (3 < uVar4) {
            uVar4 = *(byte *)(param_1[7] + 2) & 0xf;
            if (uVar4 < 4) {
              uVar7 = *(undefined4 *)(uVar4 * 4 + 0x2c7b1d5c);
            }
            else {
              uVar7 = 0x2c7b0a88;
            }
            draw_alipay_select_list(0x2c7b16b4,uVar7,*(undefined1 *)(param_1[7] + 3));
          }
          *(undefined1 *)(piVar15 + 0xd) = 0;
          if (*(char *)((int)piVar15 + 0x35) == '\0') {
            if ((*(byte *)(param_1[7] + 2) & 0xe) == 0) {
              iVar3 = notification_reply_sms_data_init();
              param_1[0x10] = iVar3 / 1000;
            }
            if ((int)((uint)*(byte *)(piVar15[4] + 2) << 0x1b) < 0) {
              if ((code *)piVar15[10] != (code *)0x0) {
                (*(code *)piVar15[10])(*(undefined2 *)((int)param_1 + 6),0,piVar15[0xb]);
              }
              if ((code *)piVar15[8] != (code *)0x0) {
                (*(code *)piVar15[8])(*(undefined2 *)((int)param_1 + 6),0,piVar15[9]);
              }
            }
            if (*param_1 != 0) {
              FUN_0c0ec354();
            }
            iVar3 = *piVar15;
            *(int *)piVar15[1] = iVar3;
            *(int *)(iVar3 + 4) = piVar15[1];
            *piVar15 = 0;
            piVar15[1] = 0;
            if (*param_1 != 0) {
              activity_widget_create();
            }
            if (piVar15[4] != 0) {
              FUN_0c0e0aa0();
              piVar15[4] = 0;
            }
            if (piVar15[0xc] != 0) {
              FUN_0c0e9410();
              FUN_0c0e9368(piVar15[0xc]);
            }
            FUN_0c0e0aa0(piVar15);
          }
          else {
            iVar3 = piVar15[0xc];
            if (iVar3 == 0) {
              common_utils_get_widget_canvas_cont(piVar15 + 0xc,&UNK_0c54b169,0);
              iVar3 = piVar15[0xc];
              if (iVar3 != 0) goto LAB_0c4cafc0;
            }
            else {
LAB_0c4cafc0:
              uVar7 = 6000;
              if (*(ushort *)(param_1 + 0x12) < 0xc9) {
                uVar7 = 16000;
              }
              complete_page_create(iVar3,uVar7,piVar15);
            }
            if ((piVar15[0xe] == 0) && ((code *)piVar15[10] != (code *)0x0)) {
              (*(code *)piVar15[10])(*(undefined2 *)((int)param_1 + 6),0,piVar15[0xb]);
              piVar15[10] = 0;
            }
          }
          goto FUN_0c4caa98;
        }
        piVar13 = (int *)piVar14[1];
        piVar15 = piVar14;
      } while (piVar14 != piVar6);
    }
    if (iVar3 != 0) {
      activity_widget_create();
    }
  }
  uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b16e8);
  }
  if ((param_1[7] != 0) && (uVar4 = FUN_0c4ca1c8(0x2c7b13ec), 2 < uVar4)) {
    uVar4 = *(byte *)(param_1[7] + 2) & 0xf;
    if (uVar4 < 4) {
      uVar7 = *(undefined4 *)(uVar4 * 4 + 0x2c7b1d5c);
    }
    else {
      uVar7 = 0x2c7b0a88;
    }
    draw_alipay_select_list(0x2c7b1730,uVar7,*(undefined1 *)(param_1[7] + 3));
  }
FUN_0c4caa98:
  param_1[7] = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  if (*(char *)((int)param_1 + 0x2d) == '\x01') {
    return;
  }
  iVar16 = param_1[9];
  iVar3 = *(int *)(iVar16 + 4);
  if (iVar16 == iVar3) {
    return;
  }
  if (*param_1 == 0) {
    iVar12 = *(int *)(iVar3 + 4);
    iVar2 = 0;
LAB_0c4caacc:
    iVar17 = 0;
    do {
      iVar8 = iVar12;
      if ((*(byte *)(*(int *)(iVar3 + 0x10) + 2) & 0xf) == 3) {
        iVar17 = iVar17 + (uint)*(ushort *)(*(int *)(iVar3 + 0x10) + 4);
      }
      iVar12 = *(int *)(iVar8 + 4);
      iVar3 = iVar8;
    } while (iVar8 != iVar16);
    if (iVar2 != 0) {
      activity_widget_create();
    }
    if (0xfff < iVar17) goto LAB_0c4caaf6;
  }
  else {
    FUN_0c0ec354();
    iVar16 = param_1[9];
    iVar2 = *param_1;
    iVar3 = *(int *)(iVar16 + 4);
    iVar12 = *(int *)(iVar3 + 4);
    if (iVar16 != iVar3) goto LAB_0c4caacc;
    if (iVar2 != 0) {
      activity_widget_create();
    }
  }
  pcVar11 = (code *)param_1[4];
  if ((pcVar11 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[0xf] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c0e9410();
      pcVar11 = (code *)param_1[4];
      uVar5 = (undefined1)param_1[1];
    }
    (*pcVar11)(*(undefined2 *)((int)param_1 + 6),uVar5);
  }
LAB_0c4caaf6:
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
LAB_0c4cab04:
  piVar13 = (int *)0x0;
LAB_0c4cab06:
  iVar3 = *param_1;
  if (iVar3 != 0) {
    FUN_0c0ec354();
    iVar3 = *param_1;
  }
  if (piVar13 == (int *)0x0) {
    piVar13 = (int *)((int *)param_1[9])[1];
    if ((int *)param_1[9] == piVar13) goto LAB_0c4cac7c;
  }
  else {
    piVar13 = (int *)piVar13[1];
    if ((int *)param_1[9] == piVar13) {
LAB_0c4cac7c:
      if (iVar3 != 0) {
        activity_widget_create();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar3 != 0) {
    activity_widget_create();
  }
  if (piVar13 == (int *)0x0) goto LAB_0c4cac82;
  if ((*(byte *)(piVar13[4] + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(piVar13[4] + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar13 + 0x35) != '\0') goto code_r0x0c4cabe8;
  if (0x1f < (byte)(*(char *)((int)param_1 + 0x2e) - (char)param_1[0xb])) {
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b155c);
    }
    goto LAB_0c4cac82;
  }
  if (*param_1 == 0) {
    iVar12 = param_1[9];
    iVar2 = *(int *)(iVar12 + 4);
    iVar16 = *(int *)(iVar2 + 4);
    iVar3 = 0;
    if (iVar2 == iVar12) goto LAB_0c4cac94;
  }
  else {
    FUN_0c0ec354();
    iVar12 = param_1[9];
    iVar3 = *param_1;
    iVar2 = *(int *)(iVar12 + 4);
    iVar16 = *(int *)(iVar2 + 4);
    if (iVar12 == iVar2) {
      if (iVar3 == 0) goto LAB_0c4cac94;
      activity_widget_create();
      goto LAB_0c4cadb8;
    }
  }
  iVar17 = 0;
  do {
    iVar8 = iVar16;
    if (((*(byte *)(*(int *)(iVar2 + 0x10) + 2) & 0xf) == 3) && (*(char *)(iVar2 + 0x35) != '\0')) {
      iVar17 = iVar17 + (uint)*(ushort *)(*(int *)(iVar2 + 0x10) + 4);
    }
    iVar16 = *(int *)(iVar8 + 4);
    iVar2 = iVar8;
  } while (iVar8 != iVar12);
  if (iVar3 != 0) {
    activity_widget_create();
  }
  if (0x6000 < iVar17) {
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b157c);
    }
    goto LAB_0c4cac82;
  }
LAB_0c4cadb8:
  if (*param_1 == 0) {
    iVar12 = param_1[9];
    iVar2 = *(int *)(iVar12 + 4);
    iVar3 = 0;
    iVar16 = *(int *)(iVar2 + 4);
    if (iVar12 != iVar2) goto LAB_0c4cadd8;
  }
  else {
    FUN_0c0ec354();
    iVar12 = param_1[9];
    iVar3 = *param_1;
    iVar2 = *(int *)(iVar12 + 4);
    iVar16 = *(int *)(iVar2 + 4);
    if (iVar12 != iVar2) {
LAB_0c4cadd8:
      do {
        iVar17 = iVar16;
        if (*(int *)(iVar2 + 0x38) != 0) {
          if (iVar3 != 0) {
            activity_widget_create();
          }
          uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
          if (2 < uVar4) {
            draw_alipay_select_list(0x2c7b159c);
          }
LAB_0c4cac82:
          *(undefined1 *)((int)param_1 + 0x2d) = 0;
          return;
        }
        iVar16 = *(int *)(iVar17 + 4);
        iVar2 = iVar17;
      } while (iVar17 != iVar12);
    }
    if (iVar3 != 0) {
      activity_widget_create();
    }
  }
LAB_0c4cac94:
  if (*(char *)((int)param_1 + 0x31) == '\0') {
    cVar1 = *(char *)((int)param_1 + 0x2e);
    *(char *)((int)param_1 + 0x2e) = cVar1 + '\x01';
    *(char *)(piVar13[4] + 3) = cVar1;
  }
  else {
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b15c0,*(undefined1 *)((int)param_1 + 0x2e));
    }
    *(undefined1 *)(piVar13[4] + 3) = *(undefined1 *)((int)param_1 + 0x2e);
    *(byte *)(piVar13[4] + 2) = *(byte *)(piVar13[4] + 2) | 0x10;
  }
  goto LAB_0c4cacac;
code_r0x0c4cabe8:
  if (*(char *)((int)piVar13 + 0x36) != '\0') goto code_r0x0c4cabf0;
  goto LAB_0c4cab06;
code_r0x0c4cabf0:
  uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar4) {
    draw_alipay_select_list(0x2c7b1508,*(undefined1 *)(piVar13[4] + 3));
  }
  iVar3 = piVar13[0xe];
  piVar13[0xe] = iVar3 + 1;
  if (iVar3 < 3) goto LAB_0c4cacac;
  uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar4) {
    draw_alipay_select_list(0x2c7b1538);
  }
  if ((code *)piVar13[8] != (code *)0x0) {
    (*(code *)piVar13[8])(*(undefined2 *)((int)param_1 + 6),0xffffffff,piVar13[9]);
  }
  cVar1 = *(char *)(piVar13[4] + 3);
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  *(char *)(param_1 + 0xb) = cVar1 + '\x01';
  if (*param_1 != 0) {
    FUN_0c0ec354();
  }
  iVar3 = *piVar13;
  *(int *)piVar13[1] = iVar3;
  *(int *)(iVar3 + 4) = piVar13[1];
  *piVar13 = 0;
  piVar13[1] = 0;
  if (*param_1 != 0) {
    activity_widget_create();
  }
  if (piVar13[4] != 0) {
    FUN_0c0e0aa0();
    piVar13[4] = 0;
  }
  if (piVar13[0xc] != 0) {
    FUN_0c0e9410();
    FUN_0c0e9368(piVar13[0xc]);
  }
  FUN_0c0e0aa0(piVar13);
  goto LAB_0c4cab04;
LAB_0c4cacac:
  if ((*(byte *)(piVar13[4] + 2) & 0xf) == 3) {
    if (*(char *)(piVar13[4] + 8) == '\a') {
LAB_0c4cacd4:
      uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b15e0,*(undefined2 *)(piVar13[4] + 4));
        iVar3 = piVar13[4];
        bVar9 = *(byte *)(iVar3 + 2) & 0xf;
        goto LAB_0c4cab50;
      }
      goto LAB_0c4cacde;
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    iVar3 = piVar13[4];
    if (3 < uVar4) {
      draw_alipay_select_list
                (0x2c7b161c,(char)param_1[0xb],*(undefined1 *)((int)param_1 + 0x2e),
                 *(undefined2 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 3));
      iVar3 = piVar13[4];
      bVar9 = *(byte *)(iVar3 + 2) & 0xf;
      goto LAB_0c4cab50;
    }
  }
  else {
LAB_0c4cab38:
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar4) {
      uVar4 = *(byte *)(piVar13[4] + 2) & 0xf;
      if (uVar4 < 4) {
        uVar7 = *(undefined4 *)(uVar4 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar7 = 0x2c7b0a88;
      }
      draw_alipay_select_list(0x2c7b1668,uVar7,*(undefined1 *)(piVar13[4] + 3));
    }
    iVar3 = piVar13[4];
    bVar9 = *(byte *)(iVar3 + 2) & 0xf;
    if (bVar9 != 2) goto LAB_0c4cab50;
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b1694);
    }
LAB_0c4cacde:
    iVar3 = piVar13[4];
  }
  bVar9 = *(byte *)(iVar3 + 2) & 0xf;
LAB_0c4cab50:
  if (bVar9 == 3) {
    bVar9 = *(byte *)(iVar3 + 8);
    uVar10 = (ushort)bVar9;
    if (bVar9 != 7) {
      uVar10 = 1;
    }
    if (bVar9 != 7) {
      *(ushort *)((int)piVar13 + 0x35) = uVar10;
    }
  }
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar13 + 0x35) = 0;
  }
  *(undefined1 *)(piVar13 + 0xd) = 1;
  param_1[6] = 0;
  iVar3 = piVar13[4];
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[7] = iVar3;
  param_1[8] = (int)piVar13;
  iVar3 = param_1[7];
  if (iVar3 == 0) {
    iVar3 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar3 != 0) {
      FUN_0c06aeb8(6,0x2c7b13f4);
      return;
    }
  }
  else {
    uVar4 = *(ushort *)(iVar3 + 4) + 8 & 0xffff;
    if (*(char *)(param_1[8] + 0x3c) == '\0') {
      uVar18 = (uint)*(ushort *)(param_1 + 0x12);
      iVar16 = hula_hoop(uVar18);
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,uVar18);
        iVar2 = param_1[6];
        if (iVar2 == 0) {
          if (uVar18 < uVar4) {
            func_0x0c4349f0(iVar16,iVar3,uVar18);
            param_1[6] = param_1[6] + uVar18;
          }
          else {
            func_0x0c4349f0(iVar16,iVar3,uVar4);
            *(undefined1 *)(param_1 + 5) = 1;
            uVar18 = uVar4;
          }
        }
        else if ((int)uVar18 < (int)(uVar4 - iVar2)) {
          func_0x0c4349f0(iVar16,iVar2 + iVar3,uVar18);
          param_1[6] = param_1[6] + uVar18;
        }
        else {
          uVar18 = uVar4 - iVar2 & 0xffff;
          func_0x0c4349f0(iVar16,iVar2 + iVar3,uVar18);
          *(undefined1 *)(param_1 + 5) = 1;
        }
        pcVar11 = (code *)param_1[2];
        if (pcVar11 != (code *)0x0) {
          (*pcVar11)(*(undefined2 *)((int)param_1 + 6),iVar16,uVar18,pcVar11,unaff_r4,unaff_r5,
                     unaff_r6,unaff_r7,unaff_r8);
        }
        FUN_0c070790(iVar16);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      if ((code *)param_1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),iVar3,uVar4);
        return;
      }
    }
  }
  return;
}


