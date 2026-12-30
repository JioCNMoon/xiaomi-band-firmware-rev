// FUN_0c4cb16c @ 0xc4cb16c  (thumb)

void FUN_0c4cb16c(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  ushort uVar12;
  code *pcVar13;
  int *piVar14;
  undefined4 unaff_r4;
  int *piVar15;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar16;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar17;
  
  piVar15 = *(int **)(param_1 + 8);
  if ((piVar15 == (int *)0x0) || (*(char *)(*(int *)(param_1 + 0x10) + 3) != (char)piVar15[0xb])) {
    return;
  }
  if (*piVar15 == 0) {
    iVar5 = piVar15[9];
    iVar10 = *(int *)(iVar5 + 4);
    iVar3 = *(int *)(iVar10 + 4);
    if (iVar5 != iVar10) goto LAB_0c4cb1a8;
  }
  else {
    FUN_0c0ec354();
    iVar5 = piVar15[9];
    iVar10 = *(int *)(iVar5 + 4);
    iVar3 = *(int *)(iVar10 + 4);
    if (iVar5 != iVar10) {
LAB_0c4cb1a8:
      do {
        if (*(char *)(iVar10 + 0x35) == '\0') {
          iVar8 = *(int *)(iVar3 + 4);
        }
        else {
          *(undefined1 *)(iVar10 + 0x36) = 1;
          iVar5 = piVar15[9];
          iVar8 = *(int *)(iVar3 + 4);
        }
        bVar2 = iVar5 != iVar3;
        iVar10 = iVar3;
        iVar3 = iVar8;
      } while (bVar2);
    }
    if (*piVar15 != 0) {
      activity_widget_create();
    }
  }
  if (*(char *)((int)piVar15 + 0x2d) == '\x01') {
    return;
  }
  iVar10 = piVar15[9];
  iVar5 = *(int *)(iVar10 + 4);
  if (iVar10 == iVar5) {
    return;
  }
  if (*piVar15 == 0) {
    iVar8 = *(int *)(iVar5 + 4);
    iVar3 = 0;
LAB_0c4caacc:
    iVar16 = 0;
    do {
      iVar9 = iVar8;
      if ((*(byte *)(*(int *)(iVar5 + 0x10) + 2) & 0xf) == 3) {
        iVar16 = iVar16 + (uint)*(ushort *)(*(int *)(iVar5 + 0x10) + 4);
      }
      iVar8 = *(int *)(iVar9 + 4);
      iVar5 = iVar9;
    } while (iVar9 != iVar10);
    if (iVar3 != 0) {
      activity_widget_create();
    }
    if (0xfff < iVar16) goto LAB_0c4caaf6;
  }
  else {
    FUN_0c0ec354();
    iVar10 = piVar15[9];
    iVar3 = *piVar15;
    iVar5 = *(int *)(iVar10 + 4);
    iVar8 = *(int *)(iVar5 + 4);
    if (iVar10 != iVar5) goto LAB_0c4caacc;
    if (iVar3 != 0) {
      activity_widget_create();
    }
  }
  pcVar13 = (code *)piVar15[4];
  if ((pcVar13 != (code *)0x0) && ((char)piVar15[1] != '\0')) {
    *(undefined1 *)(piVar15 + 1) = 0;
    if (piVar15[0xf] == 0) {
      uVar6 = 0;
    }
    else {
      FUN_0c0e9410();
      pcVar13 = (code *)piVar15[4];
      uVar6 = (undefined1)piVar15[1];
    }
    (*pcVar13)(*(undefined2 *)((int)piVar15 + 6),uVar6);
  }
LAB_0c4caaf6:
  *(undefined1 *)((int)piVar15 + 0x2d) = 1;
LAB_0c4cab04:
  piVar14 = (int *)0x0;
LAB_0c4cab06:
  iVar5 = *piVar15;
  if (iVar5 != 0) {
    FUN_0c0ec354();
    iVar5 = *piVar15;
  }
  if (piVar14 == (int *)0x0) {
    piVar14 = (int *)((int *)piVar15[9])[1];
    if ((int *)piVar15[9] == piVar14) goto LAB_0c4cac7c;
  }
  else {
    piVar14 = (int *)piVar14[1];
    if ((int *)piVar15[9] == piVar14) {
LAB_0c4cac7c:
      if (iVar5 != 0) {
        activity_widget_create();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar5 != 0) {
    activity_widget_create();
  }
  if (piVar14 == (int *)0x0) goto LAB_0c4cac82;
  if ((*(byte *)(piVar14[4] + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(piVar14[4] + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar14 + 0x35) != '\0') goto code_r0x0c4cabe8;
  if (0x1f < (byte)(*(char *)((int)piVar15 + 0x2e) - (char)piVar15[0xb])) {
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b155c);
    }
    goto LAB_0c4cac82;
  }
  if (*piVar15 == 0) {
    iVar8 = piVar15[9];
    iVar3 = *(int *)(iVar8 + 4);
    iVar10 = *(int *)(iVar3 + 4);
    iVar5 = 0;
    if (iVar3 == iVar8) goto LAB_0c4cac94;
  }
  else {
    FUN_0c0ec354();
    iVar8 = piVar15[9];
    iVar5 = *piVar15;
    iVar3 = *(int *)(iVar8 + 4);
    iVar10 = *(int *)(iVar3 + 4);
    if (iVar8 == iVar3) {
      if (iVar5 == 0) goto LAB_0c4cac94;
      activity_widget_create();
      goto LAB_0c4cadb8;
    }
  }
  iVar16 = 0;
  do {
    iVar9 = iVar10;
    if (((*(byte *)(*(int *)(iVar3 + 0x10) + 2) & 0xf) == 3) && (*(char *)(iVar3 + 0x35) != '\0')) {
      iVar16 = iVar16 + (uint)*(ushort *)(*(int *)(iVar3 + 0x10) + 4);
    }
    iVar10 = *(int *)(iVar9 + 4);
    iVar3 = iVar9;
  } while (iVar9 != iVar8);
  if (iVar5 != 0) {
    activity_widget_create();
  }
  if (0x6000 < iVar16) {
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b157c);
    }
    goto LAB_0c4cac82;
  }
LAB_0c4cadb8:
  if (*piVar15 == 0) {
    iVar8 = piVar15[9];
    iVar3 = *(int *)(iVar8 + 4);
    iVar5 = 0;
    iVar10 = *(int *)(iVar3 + 4);
    if (iVar8 != iVar3) goto LAB_0c4cadd8;
  }
  else {
    FUN_0c0ec354();
    iVar8 = piVar15[9];
    iVar5 = *piVar15;
    iVar3 = *(int *)(iVar8 + 4);
    iVar10 = *(int *)(iVar3 + 4);
    if (iVar8 != iVar3) {
LAB_0c4cadd8:
      do {
        iVar16 = iVar10;
        if (*(int *)(iVar3 + 0x38) != 0) {
          if (iVar5 != 0) {
            activity_widget_create();
          }
          uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
          if (2 < uVar4) {
            draw_alipay_select_list(0x2c7b159c);
          }
LAB_0c4cac82:
          *(undefined1 *)((int)piVar15 + 0x2d) = 0;
          return;
        }
        iVar10 = *(int *)(iVar16 + 4);
        iVar3 = iVar16;
      } while (iVar16 != iVar8);
    }
    if (iVar5 != 0) {
      activity_widget_create();
    }
  }
LAB_0c4cac94:
  if (*(char *)((int)piVar15 + 0x31) == '\0') {
    cVar1 = *(char *)((int)piVar15 + 0x2e);
    *(char *)((int)piVar15 + 0x2e) = cVar1 + '\x01';
    *(char *)(piVar14[4] + 3) = cVar1;
  }
  else {
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b15c0,*(undefined1 *)((int)piVar15 + 0x2e));
    }
    *(undefined1 *)(piVar14[4] + 3) = *(undefined1 *)((int)piVar15 + 0x2e);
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
  iVar5 = piVar14[0xe];
  piVar14[0xe] = iVar5 + 1;
  if (iVar5 < 3) goto LAB_0c4cacac;
  uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar4) {
    draw_alipay_select_list(0x2c7b1538);
  }
  if ((code *)piVar14[8] != (code *)0x0) {
    (*(code *)piVar14[8])(*(undefined2 *)((int)piVar15 + 6),0xffffffff,piVar14[9]);
  }
  cVar1 = *(char *)(piVar14[4] + 3);
  *(undefined1 *)((int)piVar15 + 0x31) = 1;
  *(char *)(piVar15 + 0xb) = cVar1 + '\x01';
  if (*piVar15 != 0) {
    FUN_0c0ec354();
  }
  iVar5 = *piVar14;
  *(int *)piVar14[1] = iVar5;
  *(int *)(iVar5 + 4) = piVar14[1];
  *piVar14 = 0;
  piVar14[1] = 0;
  if (*piVar15 != 0) {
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
        iVar5 = piVar14[4];
        bVar11 = *(byte *)(iVar5 + 2) & 0xf;
        goto LAB_0c4cab50;
      }
      goto LAB_0c4cacde;
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    iVar5 = piVar14[4];
    if (3 < uVar4) {
      draw_alipay_select_list
                (0x2c7b161c,(char)piVar15[0xb],*(undefined1 *)((int)piVar15 + 0x2e),
                 *(undefined2 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 3));
      iVar5 = piVar14[4];
      bVar11 = *(byte *)(iVar5 + 2) & 0xf;
      goto LAB_0c4cab50;
    }
  }
  else {
LAB_0c4cab38:
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar4) {
      uVar4 = *(byte *)(piVar14[4] + 2) & 0xf;
      if (uVar4 < 4) {
        uVar7 = *(undefined4 *)(uVar4 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar7 = 0x2c7b0a88;
      }
      draw_alipay_select_list(0x2c7b1668,uVar7,*(undefined1 *)(piVar14[4] + 3));
    }
    iVar5 = piVar14[4];
    bVar11 = *(byte *)(iVar5 + 2) & 0xf;
    if (bVar11 != 2) goto LAB_0c4cab50;
    uVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b1694);
    }
LAB_0c4cacde:
    iVar5 = piVar14[4];
  }
  bVar11 = *(byte *)(iVar5 + 2) & 0xf;
LAB_0c4cab50:
  if (bVar11 == 3) {
    bVar11 = *(byte *)(iVar5 + 8);
    uVar12 = (ushort)bVar11;
    if (bVar11 != 7) {
      uVar12 = 1;
    }
    if (bVar11 != 7) {
      *(ushort *)((int)piVar14 + 0x35) = uVar12;
    }
  }
  if (*(char *)((int)piVar15 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar14 + 0x35) = 0;
  }
  *(undefined1 *)(piVar14 + 0xd) = 1;
  piVar15[6] = 0;
  iVar5 = piVar14[4];
  *(undefined1 *)(piVar15 + 5) = 0;
  piVar15[7] = iVar5;
  piVar15[8] = (int)piVar14;
  iVar5 = piVar15[7];
  if (iVar5 == 0) {
    iVar5 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar5 != 0) {
      FUN_0c06aeb8(6,0x2c7b13f4);
      return;
    }
  }
  else {
    uVar4 = *(ushort *)(iVar5 + 4) + 8 & 0xffff;
    if (*(char *)(piVar15[8] + 0x3c) == '\0') {
      uVar17 = (uint)*(ushort *)(piVar15 + 0x12);
      iVar10 = hula_hoop(uVar17);
      if (iVar10 != 0) {
        func_0x0c4349c0(iVar10,0,uVar17);
        iVar3 = piVar15[6];
        if (iVar3 == 0) {
          if (uVar17 < uVar4) {
            func_0x0c4349f0(iVar10,iVar5,uVar17);
            piVar15[6] = piVar15[6] + uVar17;
          }
          else {
            func_0x0c4349f0(iVar10,iVar5,uVar4);
            *(undefined1 *)(piVar15 + 5) = 1;
            uVar17 = uVar4;
          }
        }
        else if ((int)uVar17 < (int)(uVar4 - iVar3)) {
          func_0x0c4349f0(iVar10,iVar3 + iVar5,uVar17);
          piVar15[6] = piVar15[6] + uVar17;
        }
        else {
          uVar17 = uVar4 - iVar3 & 0xffff;
          func_0x0c4349f0(iVar10,iVar3 + iVar5,uVar17);
          *(undefined1 *)(piVar15 + 5) = 1;
        }
        pcVar13 = (code *)piVar15[2];
        if (pcVar13 != (code *)0x0) {
          (*pcVar13)(*(undefined2 *)((int)piVar15 + 6),iVar10,uVar17,pcVar13,unaff_r4,unaff_r5,
                     unaff_r6,unaff_r7,unaff_r8);
        }
        FUN_0c070790(iVar10);
        return;
      }
    }
    else {
      *(undefined1 *)(piVar15 + 5) = 1;
      if ((code *)piVar15[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)piVar15[2])(*(undefined2 *)((int)piVar15 + 6),iVar5,uVar4);
        return;
      }
    }
  }
  return;
}


