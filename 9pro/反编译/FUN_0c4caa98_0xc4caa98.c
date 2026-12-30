// FUN_0c4caa98 @ 0xc4caa98  (thumb)

void FUN_0c4caa98(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  ushort uVar8;
  code *pcVar9;
  int iVar10;
  undefined4 unaff_r4;
  int iVar11;
  int *piVar12;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar13;
  undefined4 unaff_r7;
  int iVar14;
  undefined4 unaff_r8;
  uint uVar15;
  
  if (*(char *)((int)param_1 + 0x2d) == '\x01') {
    return;
  }
  iVar13 = param_1[9];
  iVar11 = *(int *)(iVar13 + 4);
  if (iVar13 == iVar11) {
    return;
  }
  if (*param_1 == 0) {
    iVar10 = *(int *)(iVar11 + 4);
    iVar2 = 0;
LAB_0c4caacc:
    iVar14 = 0;
    do {
      iVar6 = iVar10;
      if ((*(byte *)(*(int *)(iVar11 + 0x10) + 2) & 0xf) == 3) {
        iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar11 + 0x10) + 4);
      }
      iVar10 = *(int *)(iVar6 + 4);
      iVar11 = iVar6;
    } while (iVar6 != iVar13);
    if (iVar2 != 0) {
      activity_widget_create();
    }
    if (0xfff < iVar14) goto LAB_0c4caaf6;
  }
  else {
    FUN_0c0ec354();
    iVar13 = param_1[9];
    iVar2 = *param_1;
    iVar11 = *(int *)(iVar13 + 4);
    iVar10 = *(int *)(iVar11 + 4);
    if (iVar13 != iVar11) goto LAB_0c4caacc;
    if (iVar2 != 0) {
      activity_widget_create();
    }
  }
  pcVar9 = (code *)param_1[4];
  if ((pcVar9 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[0xf] == 0) {
      uVar4 = 0;
    }
    else {
      FUN_0c0e9410();
      pcVar9 = (code *)param_1[4];
      uVar4 = (undefined1)param_1[1];
    }
    (*pcVar9)(*(undefined2 *)((int)param_1 + 6),uVar4);
  }
LAB_0c4caaf6:
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
LAB_0c4cab04:
  piVar12 = (int *)0x0;
LAB_0c4cab06:
  iVar11 = *param_1;
  if (iVar11 != 0) {
    FUN_0c0ec354();
    iVar11 = *param_1;
  }
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)((int *)param_1[9])[1];
    if ((int *)param_1[9] == piVar12) goto LAB_0c4cac7c;
  }
  else {
    piVar12 = (int *)piVar12[1];
    if ((int *)param_1[9] == piVar12) {
LAB_0c4cac7c:
      if (iVar11 != 0) {
        activity_widget_create();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar11 != 0) {
    activity_widget_create();
  }
  if (piVar12 == (int *)0x0) goto LAB_0c4cac82;
  if ((*(byte *)(piVar12[4] + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(piVar12[4] + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar12 + 0x35) != '\0') goto code_r0x0c4cabe8;
  if (0x1f < (byte)(*(char *)((int)param_1 + 0x2e) - (char)param_1[0xb])) {
    uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar3) {
      draw_alipay_select_list(0x2c7b155c);
    }
    goto LAB_0c4cac82;
  }
  if (*param_1 == 0) {
    iVar10 = param_1[9];
    iVar2 = *(int *)(iVar10 + 4);
    iVar13 = *(int *)(iVar2 + 4);
    iVar11 = 0;
    if (iVar2 == iVar10) goto LAB_0c4cac94;
  }
  else {
    FUN_0c0ec354();
    iVar10 = param_1[9];
    iVar11 = *param_1;
    iVar2 = *(int *)(iVar10 + 4);
    iVar13 = *(int *)(iVar2 + 4);
    if (iVar10 == iVar2) {
      if (iVar11 == 0) goto LAB_0c4cac94;
      activity_widget_create();
      goto LAB_0c4cadb8;
    }
  }
  iVar14 = 0;
  do {
    iVar6 = iVar13;
    if (((*(byte *)(*(int *)(iVar2 + 0x10) + 2) & 0xf) == 3) && (*(char *)(iVar2 + 0x35) != '\0')) {
      iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar2 + 0x10) + 4);
    }
    iVar13 = *(int *)(iVar6 + 4);
    iVar2 = iVar6;
  } while (iVar6 != iVar10);
  if (iVar11 != 0) {
    activity_widget_create();
  }
  if (0x6000 < iVar14) {
    uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar3) {
      draw_alipay_select_list(0x2c7b157c);
    }
    goto LAB_0c4cac82;
  }
LAB_0c4cadb8:
  if (*param_1 == 0) {
    iVar10 = param_1[9];
    iVar2 = *(int *)(iVar10 + 4);
    iVar11 = 0;
    iVar13 = *(int *)(iVar2 + 4);
    if (iVar10 != iVar2) goto LAB_0c4cadd8;
  }
  else {
    FUN_0c0ec354();
    iVar10 = param_1[9];
    iVar11 = *param_1;
    iVar2 = *(int *)(iVar10 + 4);
    iVar13 = *(int *)(iVar2 + 4);
    if (iVar10 != iVar2) {
LAB_0c4cadd8:
      do {
        iVar14 = iVar13;
        if (*(int *)(iVar2 + 0x38) != 0) {
          if (iVar11 != 0) {
            activity_widget_create();
          }
          uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
          if (2 < uVar3) {
            draw_alipay_select_list(0x2c7b159c);
          }
LAB_0c4cac82:
          *(undefined1 *)((int)param_1 + 0x2d) = 0;
          return;
        }
        iVar13 = *(int *)(iVar14 + 4);
        iVar2 = iVar14;
      } while (iVar14 != iVar10);
    }
    if (iVar11 != 0) {
      activity_widget_create();
    }
  }
LAB_0c4cac94:
  if (*(char *)((int)param_1 + 0x31) == '\0') {
    cVar1 = *(char *)((int)param_1 + 0x2e);
    *(char *)((int)param_1 + 0x2e) = cVar1 + '\x01';
    *(char *)(piVar12[4] + 3) = cVar1;
  }
  else {
    uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar3) {
      draw_alipay_select_list(0x2c7b15c0,*(undefined1 *)((int)param_1 + 0x2e));
    }
    *(undefined1 *)(piVar12[4] + 3) = *(undefined1 *)((int)param_1 + 0x2e);
    *(byte *)(piVar12[4] + 2) = *(byte *)(piVar12[4] + 2) | 0x10;
  }
  goto LAB_0c4cacac;
code_r0x0c4cabe8:
  if (*(char *)((int)piVar12 + 0x36) != '\0') goto code_r0x0c4cabf0;
  goto LAB_0c4cab06;
code_r0x0c4cabf0:
  uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar3) {
    draw_alipay_select_list(0x2c7b1508,*(undefined1 *)(piVar12[4] + 3));
  }
  iVar11 = piVar12[0xe];
  piVar12[0xe] = iVar11 + 1;
  if (iVar11 < 3) goto LAB_0c4cacac;
  uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar3) {
    draw_alipay_select_list(0x2c7b1538);
  }
  if ((code *)piVar12[8] != (code *)0x0) {
    (*(code *)piVar12[8])(*(undefined2 *)((int)param_1 + 6),0xffffffff,piVar12[9]);
  }
  cVar1 = *(char *)(piVar12[4] + 3);
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  *(char *)(param_1 + 0xb) = cVar1 + '\x01';
  if (*param_1 != 0) {
    FUN_0c0ec354();
  }
  iVar11 = *piVar12;
  *(int *)piVar12[1] = iVar11;
  *(int *)(iVar11 + 4) = piVar12[1];
  *piVar12 = 0;
  piVar12[1] = 0;
  if (*param_1 != 0) {
    activity_widget_create();
  }
  if (piVar12[4] != 0) {
    FUN_0c0e0aa0();
    piVar12[4] = 0;
  }
  if (piVar12[0xc] != 0) {
    FUN_0c0e9410();
    FUN_0c0e9368(piVar12[0xc]);
  }
  FUN_0c0e0aa0(piVar12);
  goto LAB_0c4cab04;
LAB_0c4cacac:
  if ((*(byte *)(piVar12[4] + 2) & 0xf) == 3) {
    if (*(char *)(piVar12[4] + 8) == '\a') {
LAB_0c4cacd4:
      uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar3) {
        draw_alipay_select_list(0x2c7b15e0,*(undefined2 *)(piVar12[4] + 4));
        iVar11 = piVar12[4];
        bVar7 = *(byte *)(iVar11 + 2) & 0xf;
        goto LAB_0c4cab50;
      }
      goto LAB_0c4cacde;
    }
    uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
    iVar11 = piVar12[4];
    if (3 < uVar3) {
      draw_alipay_select_list
                (0x2c7b161c,(char)param_1[0xb],*(undefined1 *)((int)param_1 + 0x2e),
                 *(undefined2 *)(iVar11 + 4),*(undefined1 *)(iVar11 + 3));
      iVar11 = piVar12[4];
      bVar7 = *(byte *)(iVar11 + 2) & 0xf;
      goto LAB_0c4cab50;
    }
  }
  else {
LAB_0c4cab38:
    uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar3) {
      uVar3 = *(byte *)(piVar12[4] + 2) & 0xf;
      if (uVar3 < 4) {
        uVar5 = *(undefined4 *)(uVar3 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar5 = 0x2c7b0a88;
      }
      draw_alipay_select_list(0x2c7b1668,uVar5,*(undefined1 *)(piVar12[4] + 3));
    }
    iVar11 = piVar12[4];
    bVar7 = *(byte *)(iVar11 + 2) & 0xf;
    if (bVar7 != 2) goto LAB_0c4cab50;
    uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar3) {
      draw_alipay_select_list(0x2c7b1694);
    }
LAB_0c4cacde:
    iVar11 = piVar12[4];
  }
  bVar7 = *(byte *)(iVar11 + 2) & 0xf;
LAB_0c4cab50:
  if (bVar7 == 3) {
    bVar7 = *(byte *)(iVar11 + 8);
    uVar8 = (ushort)bVar7;
    if (bVar7 != 7) {
      uVar8 = 1;
    }
    if (bVar7 != 7) {
      *(ushort *)((int)piVar12 + 0x35) = uVar8;
    }
  }
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar12 + 0x35) = 0;
  }
  *(undefined1 *)(piVar12 + 0xd) = 1;
  param_1[6] = 0;
  iVar11 = piVar12[4];
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[7] = iVar11;
  param_1[8] = (int)piVar12;
  iVar11 = param_1[7];
  if (iVar11 == 0) {
    iVar11 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar11 != 0) {
      FUN_0c06aeb8(6,0x2c7b13f4);
      return;
    }
  }
  else {
    uVar3 = *(ushort *)(iVar11 + 4) + 8 & 0xffff;
    if (*(char *)(param_1[8] + 0x3c) == '\0') {
      uVar15 = (uint)*(ushort *)(param_1 + 0x12);
      iVar13 = hula_hoop(uVar15);
      if (iVar13 != 0) {
        func_0x0c4349c0(iVar13,0,uVar15);
        iVar2 = param_1[6];
        if (iVar2 == 0) {
          if (uVar15 < uVar3) {
            func_0x0c4349f0(iVar13,iVar11,uVar15);
            param_1[6] = param_1[6] + uVar15;
          }
          else {
            func_0x0c4349f0(iVar13,iVar11,uVar3);
            *(undefined1 *)(param_1 + 5) = 1;
            uVar15 = uVar3;
          }
        }
        else if ((int)uVar15 < (int)(uVar3 - iVar2)) {
          func_0x0c4349f0(iVar13,iVar2 + iVar11,uVar15);
          param_1[6] = param_1[6] + uVar15;
        }
        else {
          uVar15 = uVar3 - iVar2 & 0xffff;
          func_0x0c4349f0(iVar13,iVar2 + iVar11,uVar15);
          *(undefined1 *)(param_1 + 5) = 1;
        }
        pcVar9 = (code *)param_1[2];
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(*(undefined2 *)((int)param_1 + 6),iVar13,uVar15,pcVar9,unaff_r4,unaff_r5,
                    unaff_r6,unaff_r7,unaff_r8);
        }
        FUN_0c070790(iVar13);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      if ((code *)param_1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),iVar11,uVar3);
        return;
      }
    }
  }
  return;
}


