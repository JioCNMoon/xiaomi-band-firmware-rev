// gatts_connected_callback_2 @ 0xc89306c  (thumb)

void gatts_connected_callback_2(float param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iStack_3c;
  
  func_0x0c596340(param_2,(int)param_1,0);
  func_0x0c596a80(param_2,(int)param_1,0);
  iVar7 = func_0x0c597298(param_2);
  if ((((iVar7 == 0) || (iVar12 = *(int *)(iVar7 + 0x18), iVar12 == 0)) ||
      (iVar11 = *(int *)(iVar12 + 0xb0), iVar11 == 0)) || (*(int *)(iVar11 + 0xe0) != iVar7)) {
    return;
  }
  iVar7 = *(int *)(iVar11 + 0x10c);
  iVar11 = *(int *)(iVar12 + 0xb0);
  if ((iVar11 == 0) || (*(int *)(iVar11 + 0xe4) == 0)) {
    return;
  }
  iVar8 = *(int *)(iVar11 + 0xe0);
  if (((iVar8 == 0) || (1 < *(byte *)(iVar11 + 0x140))) ||
     (iVar11 = *(int *)(iVar12 + 0x90), iVar11 < 1)) {
    return;
  }
  cVar1 = *(char *)(iVar12 + 0x94);
  if (cVar1 == '\x01') {
    iVar3 = func_0x0c596fa0(iVar8);
  }
  else {
    iVar3 = func_0x0c596de8();
  }
  if (iVar3 < 1) {
    return;
  }
  piVar9 = *(int **)(iVar12 + 0xb0);
  uVar17 = -iVar7;
  iVar14 = 0;
  iVar4 = piVar9[0x39];
  do {
    iVar16 = *(int *)(iVar4 + iVar14 * 4);
    if (iVar16 != 0) {
      iVar4 = func_0x0c597818(iVar16,0xc89306d);
      if (iVar4 == 0) {
        iVar4 = (uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f);
        iVar13 = (*(int **)(iVar12 + 0xb0))[1];
        if (iVar4 < 1000) {
          if (iVar4 < 0x21b) {
            uVar10 = (uint)(iVar4 * 0x217) / 0x21a;
          }
          else {
            uVar10 = (uint)((iVar4 + -0x21a) * 0x1d1) / 0x1ce + 0x217;
          }
          iVar4 = **(int **)(iVar12 + 0xb0);
          iVar13 = (int)(uVar10 * (iVar13 - iVar4)) / 1000 + iVar4;
        }
        iVar4 = func_0x0c596100(iVar16,0,0x6c);
        if (iVar4 != iVar13) {
          func_0x0c596340(iVar16,iVar13,0);
          func_0x0c596a80(iVar16,iVar13,0);
        }
      }
      piVar9 = *(int **)(iVar12 + 0xb0);
      iVar4 = piVar9[0x39];
    }
    iVar14 = iVar14 + 1;
    uVar17 = uVar17 + 1000;
  } while (iVar11 != iVar14);
  uVar17 = iVar7 / 1000;
  if ((iVar7 != uVar17 * 1000) && (iVar7 < 0)) {
    uVar17 = uVar17 - 1;
  }
  if (*(int *)(iVar12 + 0x90) + -1 <= (int)uVar17) {
    uVar17 = *(int *)(iVar12 + 0x90) - 2;
  }
  uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
  piVar2 = piVar9 + 5;
  if (*(char *)(iVar12 + 0x94) == '\x01') {
    piVar2 = piVar9 + 6;
  }
  iVar16 = *piVar2;
  iVar14 = iVar3 >> 1;
  if (iVar11 == 1) {
    iVar13 = *piVar9 * iVar3;
    iVar15 = piVar9[1] * iVar3;
    if (iVar13 < 0) {
      iVar13 = iVar13 + 0x1ff;
    }
    if (iVar15 < 0) {
      iVar15 = iVar15 + 0x1ff;
    }
    iVar15 = piVar9[3] + (iVar13 >> 9) + (iVar15 >> 9);
    iVar13 = uVar17 << 2;
  }
  else {
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + uVar17 * 4),0,0x6c);
    iVar4 = iVar4 * iVar3;
    iVar15 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xc);
    if (iVar4 < 0) {
      iVar4 = iVar4 + 0x1ff;
    }
    iVar13 = uVar17 * 4;
    iVar5 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0xb0) + 0xe4) + iVar13 + 4),0
                            ,0x6c);
    iVar5 = iVar5 * iVar3;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 0x1ff;
    }
    iVar15 = iVar15 + (iVar4 >> 9) + (iVar5 >> 9);
    iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
  }
  iVar7 = uVar17 * -1000 + iVar7;
  iStack_3c = (iVar16 + iVar14) - (iVar7 * iVar15) / 1000;
  iVar16 = iStack_3c;
  if (cVar1 == '\x01') {
    while( true ) {
      if (*(int *)(iVar4 + iVar13) != 0) {
        func_0x0c595e38(*(int *)(iVar4 + iVar13),0,iVar16 - iVar14);
        iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
      }
      if (iVar13 == 0) break;
      iVar15 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar13 + -4),0,0x6c);
      iVar15 = iVar15 * iVar3;
      iVar5 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xc);
      if (iVar15 < 0) {
        iVar15 = iVar15 + 0x1ff;
      }
      iVar6 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0xb0) + 0xe4) + iVar13),0,
                              0x6c);
      iVar6 = iVar6 * iVar3;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x1ff;
      }
      iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
      iVar13 = iVar13 + -4;
      iVar16 = iVar16 - (iVar5 + (iVar15 >> 9) + (iVar6 >> 9));
    }
    iVar16 = uVar17 + 1;
    if (iVar11 <= iVar16) goto LAB_0c89213a;
    do {
      iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar16 * 4 + -4),0,0x6c);
      iVar4 = iVar4 * iVar3;
      iVar13 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xc);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1ff;
      }
      iVar15 = func_0x0c596100(*(undefined4 *)
                                (*(int *)(*(int *)(iVar12 + 0xb0) + 0xe4) + iVar16 * 4),0,0x6c);
      iVar15 = iVar15 * iVar3;
      if (iVar15 < 0) {
        iVar15 = iVar15 + 0x1ff;
      }
      iStack_3c = iStack_3c + iVar13 + (iVar4 >> 9) + (iVar15 >> 9);
      iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
      iVar13 = *(int *)(iVar4 + iVar16 * 4);
      if (iVar13 != 0) {
        func_0x0c595e38(iVar13,0,iStack_3c - iVar14);
        iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
      }
      iVar16 = iVar16 + 1;
    } while (iVar11 != iVar16);
LAB_0c891f18:
    uVar10 = uVar17 + 1;
    if (999 < iVar7 * 2) goto LAB_0c891f2e;
LAB_0c891f1e:
    uVar10 = uVar17;
    if ((int)uVar17 < iVar11) goto LAB_0c891f2e;
  }
  else {
    while( true ) {
      if (*(int *)(iVar4 + iVar13) != 0) {
        func_0x0c595e38(*(int *)(iVar4 + iVar13),iVar16 - iVar14,0);
        iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
      }
      if (iVar13 == 0) break;
      iVar15 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar13 + -4),0,0x6c);
      iVar15 = iVar15 * iVar3;
      iVar5 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xc);
      if (iVar15 < 0) {
        iVar15 = iVar15 + 0x1ff;
      }
      iVar6 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0xb0) + 0xe4) + iVar13),0,
                              0x6c);
      iVar6 = iVar6 * iVar3;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x1ff;
      }
      iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
      iVar13 = iVar13 + -4;
      iVar16 = iVar16 - (iVar5 + (iVar15 >> 9) + (iVar6 >> 9));
    }
    iVar16 = uVar17 + 1;
    if (iVar16 < iVar11) {
      do {
        iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar16 * 4 + -4),0,0x6c);
        iVar4 = iVar4 * iVar3;
        iVar13 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xc);
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0x1ff;
        }
        iVar15 = func_0x0c596100(*(undefined4 *)
                                  (*(int *)(*(int *)(iVar12 + 0xb0) + 0xe4) + iVar16 * 4),0,0x6c);
        iVar15 = iVar15 * iVar3;
        if (iVar15 < 0) {
          iVar15 = iVar15 + 0x1ff;
        }
        iStack_3c = iStack_3c + iVar13 + (iVar4 >> 9) + (iVar15 >> 9);
        iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
        iVar13 = *(int *)(iVar4 + iVar16 * 4);
        if (iVar13 != 0) {
          func_0x0c595e38(iVar13,iStack_3c - iVar14,0);
          iVar4 = *(int *)(*(int *)(iVar12 + 0xb0) + 0xe4);
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar11);
      goto LAB_0c891f18;
    }
LAB_0c89213a:
    if (iVar7 * 2 < 1000) goto LAB_0c891f1e;
  }
  uVar10 = iVar11 - 1;
LAB_0c891f2e:
  iVar7 = *(int *)(iVar4 + uVar10 * 4);
  if (((iVar7 != 0) && (iVar12 = func_0x0c596478(iVar8), iVar12 != 0)) &&
     (iVar11 = func_0x0c597550(iVar7), iVar11 != iVar12 + -1)) {
    iVar12 = func_0x0c597298(iVar7);
    if (iVar12 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
    }
    else {
      iVar12 = func_0x0c596478();
      func_0x0c5973a8(iVar7,iVar12 + -1);
    }
  }
  (*(code *)0x1c02cdb5)(iVar8);
  return;
}


