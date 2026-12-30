// FUN_0c4cb12e @ 0xc4cb12e  (thumb)

void FUN_0c4cb12e(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  ushort uVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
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
  bool bVar19;
  
  *(undefined1 *)((int)param_1 + 0x46) = 0;
  uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b1788,*(undefined1 *)((int)param_1 + 0x45));
  }
  uVar5 = *(undefined1 *)((int)param_1 + 0x45);
  puVar3 = (undefined4 *)miwear_notify_unlock_data(1,0);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  *(undefined1 *)(puVar3[4] + 3) = uVar5;
  piVar7 = (int *)param_1[9];
  piVar14 = (int *)piVar7[1];
  piVar15 = (int *)piVar14[1];
  if (piVar7 != piVar14) {
    do {
      while ((((*(byte *)(piVar14[4] + 2) & 0xe) != 0 ||
              (*(byte *)(puVar3[4] + 3) <= *(byte *)(piVar14[4] + 3))) ||
             ((char)piVar14[0xd] != '\0'))) {
        bVar19 = piVar15 == piVar7;
        piVar14 = piVar15;
        piVar15 = (int *)piVar15[1];
        if (bVar19) goto LAB_0c4cb0e6;
      }
      uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b1768,*(undefined1 *)(piVar14[4] + 3));
      }
      if (*param_1 != 0) {
        FUN_0c0ec354();
      }
      iVar13 = *piVar14;
      *(int *)piVar14[1] = iVar13;
      *(int *)(iVar13 + 4) = piVar14[1];
      *piVar14 = 0;
      piVar14[1] = 0;
      if (*param_1 != 0) {
        activity_widget_create();
      }
      if (piVar14[4] != 0) {
        FUN_0c0e0aa0();
        piVar14[4] = 0;
      }
      if (piVar14[0xc] != 0) {
        FUN_0c0e9410();
        FUN_0c0e9368(piVar14[0xc]);
      }
      FUN_0c0e0aa0(piVar14);
      piVar7 = (int *)param_1[9];
      bVar19 = piVar15 != piVar7;
      piVar14 = piVar15;
      piVar15 = (int *)piVar15[1];
    } while (bVar19);
  }
LAB_0c4cb0e6:
  if (*param_1 != 0) {
    FUN_0c0ec354();
    piVar7 = (int *)param_1[9];
  }
  iVar13 = piVar7[1];
  *puVar3 = piVar7;
  puVar3[1] = iVar13;
  *(undefined4 **)piVar7[1] = puVar3;
  piVar7[1] = (int)puVar3;
  if (*param_1 != 0) {
    activity_widget_create();
  }
  if (*(char *)((int)param_1 + 0x2d) == '\x01') {
    return;
  }
  iVar16 = param_1[9];
  iVar13 = *(int *)(iVar16 + 4);
  if (iVar16 == iVar13) {
    return;
  }
  if (*param_1 == 0) {
    iVar12 = *(int *)(iVar13 + 4);
    iVar2 = 0;
LAB_0c4caacc:
    iVar17 = 0;
    do {
      iVar8 = iVar12;
      if ((*(byte *)(*(int *)(iVar13 + 0x10) + 2) & 0xf) == 3) {
        iVar17 = iVar17 + (uint)*(ushort *)(*(int *)(iVar13 + 0x10) + 4);
      }
      iVar12 = *(int *)(iVar8 + 4);
      iVar13 = iVar8;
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
    iVar13 = *(int *)(iVar16 + 4);
    iVar12 = *(int *)(iVar13 + 4);
    if (iVar16 != iVar13) goto LAB_0c4caacc;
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
  piVar14 = (int *)0x0;
LAB_0c4cab06:
  iVar13 = *param_1;
  if (iVar13 != 0) {
    FUN_0c0ec354();
    iVar13 = *param_1;
  }
  if (piVar14 == (int *)0x0) {
    piVar14 = (int *)((int *)param_1[9])[1];
    if ((int *)param_1[9] == piVar14) goto LAB_0c4cac7c;
  }
  else {
    piVar14 = (int *)piVar14[1];
    if ((int *)param_1[9] == piVar14) {
LAB_0c4cac7c:
      if (iVar13 != 0) {
        activity_widget_create();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar13 != 0) {
    activity_widget_create();
  }
  if (piVar14 == (int *)0x0) goto LAB_0c4cac82;
  if ((*(byte *)(piVar14[4] + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(piVar14[4] + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar14 + 0x35) != '\0') goto code_r0x0c4cabe8;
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
    iVar13 = 0;
    if (iVar2 == iVar12) goto LAB_0c4cac94;
  }
  else {
    FUN_0c0ec354();
    iVar12 = param_1[9];
    iVar13 = *param_1;
    iVar2 = *(int *)(iVar12 + 4);
    iVar16 = *(int *)(iVar2 + 4);
    if (iVar12 == iVar2) {
      if (iVar13 == 0) goto LAB_0c4cac94;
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
  if (iVar13 != 0) {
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
    iVar13 = 0;
    iVar16 = *(int *)(iVar2 + 4);
    if (iVar12 != iVar2) goto LAB_0c4cadd8;
  }
  else {
    FUN_0c0ec354();
    iVar12 = param_1[9];
    iVar13 = *param_1;
    iVar2 = *(int *)(iVar12 + 4);
    iVar16 = *(int *)(iVar2 + 4);
    if (iVar12 != iVar2) {
LAB_0c4cadd8:
      do {
        iVar17 = iVar16;
        if (*(int *)(iVar2 + 0x38) != 0) {
          if (iVar13 != 0) {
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
    if (iVar13 != 0) {
      activity_widget_create();
    }
  }
LAB_0c4cac94:
  if (*(char *)((int)param_1 + 0x31) == '\0') {
    cVar1 = *(char *)((int)param_1 + 0x2e);
    *(char *)((int)param_1 + 0x2e) = cVar1 + '\x01';
    *(char *)(piVar14[4] + 3) = cVar1;
  }
  else {
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b15c0,*(undefined1 *)((int)param_1 + 0x2e));
    }
    *(undefined1 *)(piVar14[4] + 3) = *(undefined1 *)((int)param_1 + 0x2e);
    *(byte *)(piVar14[4] + 2) = *(byte *)(piVar14[4] + 2) | 0x10;
  }
  goto LAB_0c4cacac;
code_r0x0c4cabe8:
  if (*(char *)((int)piVar14 + 0x36) != '\0') goto code_r0x0c4cabf0;
  goto LAB_0c4cab06;
code_r0x0c4cabf0:
  uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar4) {
    draw_alipay_select_list(0x2c7b1508,*(undefined1 *)(piVar14[4] + 3));
  }
  iVar13 = piVar14[0xe];
  piVar14[0xe] = iVar13 + 1;
  if (iVar13 < 3) goto LAB_0c4cacac;
  uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar4) {
    draw_alipay_select_list(0x2c7b1538);
  }
  if ((code *)piVar14[8] != (code *)0x0) {
    (*(code *)piVar14[8])(*(undefined2 *)((int)param_1 + 6),0xffffffff,piVar14[9]);
  }
  cVar1 = *(char *)(piVar14[4] + 3);
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  *(char *)(param_1 + 0xb) = cVar1 + '\x01';
  if (*param_1 != 0) {
    FUN_0c0ec354();
  }
  iVar13 = *piVar14;
  *(int *)piVar14[1] = iVar13;
  *(int *)(iVar13 + 4) = piVar14[1];
  *piVar14 = 0;
  piVar14[1] = 0;
  if (*param_1 != 0) {
    activity_widget_create();
  }
  if (piVar14[4] != 0) {
    FUN_0c0e0aa0();
    piVar14[4] = 0;
  }
  if (piVar14[0xc] != 0) {
    FUN_0c0e9410();
    FUN_0c0e9368(piVar14[0xc]);
  }
  FUN_0c0e0aa0(piVar14);
  goto LAB_0c4cab04;
LAB_0c4cacac:
  if ((*(byte *)(piVar14[4] + 2) & 0xf) == 3) {
    if (*(char *)(piVar14[4] + 8) == '\a') {
LAB_0c4cacd4:
      uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b15e0,*(undefined2 *)(piVar14[4] + 4));
        iVar13 = piVar14[4];
        bVar9 = *(byte *)(iVar13 + 2) & 0xf;
        goto LAB_0c4cab50;
      }
      goto LAB_0c4cacde;
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    iVar13 = piVar14[4];
    if (3 < uVar4) {
      draw_alipay_select_list
                (0x2c7b161c,(char)param_1[0xb],*(undefined1 *)((int)param_1 + 0x2e),
                 *(undefined2 *)(iVar13 + 4),*(undefined1 *)(iVar13 + 3));
      iVar13 = piVar14[4];
      bVar9 = *(byte *)(iVar13 + 2) & 0xf;
      goto LAB_0c4cab50;
    }
  }
  else {
LAB_0c4cab38:
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar4) {
      uVar4 = *(byte *)(piVar14[4] + 2) & 0xf;
      if (uVar4 < 4) {
        uVar6 = *(undefined4 *)(uVar4 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar6 = 0x2c7b0a88;
      }
      draw_alipay_select_list(0x2c7b1668,uVar6,*(undefined1 *)(piVar14[4] + 3));
    }
    iVar13 = piVar14[4];
    bVar9 = *(byte *)(iVar13 + 2) & 0xf;
    if (bVar9 != 2) goto LAB_0c4cab50;
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b1694);
    }
LAB_0c4cacde:
    iVar13 = piVar14[4];
  }
  bVar9 = *(byte *)(iVar13 + 2) & 0xf;
LAB_0c4cab50:
  if (bVar9 == 3) {
    bVar9 = *(byte *)(iVar13 + 8);
    uVar10 = (ushort)bVar9;
    if (bVar9 != 7) {
      uVar10 = 1;
    }
    if (bVar9 != 7) {
      *(ushort *)((int)piVar14 + 0x35) = uVar10;
    }
  }
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar14 + 0x35) = 0;
  }
  *(undefined1 *)(piVar14 + 0xd) = 1;
  param_1[6] = 0;
  iVar13 = piVar14[4];
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[7] = iVar13;
  param_1[8] = (int)piVar14;
  iVar13 = param_1[7];
  if (iVar13 == 0) {
    iVar13 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar13 != 0) {
      FUN_0c06aeb8(6,0x2c7b13f4);
      return;
    }
  }
  else {
    uVar4 = *(ushort *)(iVar13 + 4) + 8 & 0xffff;
    if (*(char *)(param_1[8] + 0x3c) == '\0') {
      uVar18 = (uint)*(ushort *)(param_1 + 0x12);
      iVar16 = hula_hoop(uVar18);
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,uVar18);
        iVar2 = param_1[6];
        if (iVar2 == 0) {
          if (uVar18 < uVar4) {
            func_0x0c4349f0(iVar16,iVar13,uVar18);
            param_1[6] = param_1[6] + uVar18;
          }
          else {
            func_0x0c4349f0(iVar16,iVar13,uVar4);
            *(undefined1 *)(param_1 + 5) = 1;
            uVar18 = uVar4;
          }
        }
        else if ((int)uVar18 < (int)(uVar4 - iVar2)) {
          func_0x0c4349f0(iVar16,iVar2 + iVar13,uVar18);
          param_1[6] = param_1[6] + uVar18;
        }
        else {
          uVar18 = uVar4 - iVar2 & 0xffff;
          func_0x0c4349f0(iVar16,iVar2 + iVar13,uVar18);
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
        (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),iVar13,uVar4);
        return;
      }
    }
  }
  return;
}


