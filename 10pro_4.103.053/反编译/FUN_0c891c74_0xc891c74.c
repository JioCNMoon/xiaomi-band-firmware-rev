// FUN_0c891c74 @ 0xc891c74  (thumb)

void FUN_0c891c74(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iStack_3c;
  
  iVar10 = *(int *)(param_1 + 0xb0);
  if ((iVar10 == 0) || (*(int *)(iVar10 + 0xe4) == 0)) {
    return;
  }
  iVar7 = *(int *)(iVar10 + 0xe0);
  if (((iVar7 == 0) || (1 < *(byte *)(iVar10 + 0x140))) ||
     (iVar10 = *(int *)(param_1 + 0x90), iVar10 < 1)) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x94);
  if (cVar1 == '\x01') {
    iVar3 = func_0x0c596fa0(iVar7);
  }
  else {
    iVar3 = func_0x0c596de8();
  }
  if (iVar3 < 1) {
    return;
  }
  piVar8 = *(int **)(param_1 + 0xb0);
  uVar15 = -param_2;
  iVar12 = 0;
  iVar4 = piVar8[0x39];
  do {
    iVar14 = *(int *)(iVar4 + iVar12 * 4);
    if (iVar14 != 0) {
      iVar4 = func_0x0c597818(iVar14,&UNK_0c89306d);
      if (iVar4 == 0) {
        iVar4 = (uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f);
        iVar11 = (*(int **)(param_1 + 0xb0))[1];
        if (iVar4 < 1000) {
          if (iVar4 < 0x21b) {
            uVar9 = (uint)(iVar4 * 0x217) / 0x21a;
          }
          else {
            uVar9 = (uint)((iVar4 + -0x21a) * 0x1d1) / 0x1ce + 0x217;
          }
          iVar4 = **(int **)(param_1 + 0xb0);
          iVar11 = (int)(uVar9 * (iVar11 - iVar4)) / 1000 + iVar4;
        }
        iVar4 = func_0x0c596100(iVar14,0,0x6c);
        if (iVar4 != iVar11) {
          func_0x0c596340(iVar14,iVar11,0);
          func_0x0c596a80(iVar14,iVar11,0);
        }
      }
      piVar8 = *(int **)(param_1 + 0xb0);
      iVar4 = piVar8[0x39];
    }
    iVar12 = iVar12 + 1;
    uVar15 = uVar15 + 1000;
  } while (iVar10 != iVar12);
  uVar15 = param_2 / 1000;
  if ((param_2 != uVar15 * 1000) && (param_2 < 0)) {
    uVar15 = uVar15 - 1;
  }
  if (*(int *)(param_1 + 0x90) + -1 <= (int)uVar15) {
    uVar15 = *(int *)(param_1 + 0x90) - 2;
  }
  uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
  piVar2 = piVar8 + 5;
  if (*(char *)(param_1 + 0x94) == '\x01') {
    piVar2 = piVar8 + 6;
  }
  iVar14 = *piVar2;
  iVar12 = iVar3 >> 1;
  if (iVar10 == 1) {
    iVar11 = *piVar8 * iVar3;
    iVar13 = piVar8[1] * iVar3;
    if (iVar11 < 0) {
      iVar11 = iVar11 + 0x1ff;
    }
    if (iVar13 < 0) {
      iVar13 = iVar13 + 0x1ff;
    }
    iVar13 = piVar8[3] + (iVar11 >> 9) + (iVar13 >> 9);
    iVar11 = uVar15 << 2;
  }
  else {
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + uVar15 * 4),0,0x6c);
    iVar4 = iVar4 * iVar3;
    iVar13 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
    if (iVar4 < 0) {
      iVar4 = iVar4 + 0x1ff;
    }
    iVar11 = uVar15 * 4;
    iVar5 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar11 + 4),
                            0,0x6c);
    iVar5 = iVar5 * iVar3;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 0x1ff;
    }
    iVar13 = iVar13 + (iVar4 >> 9) + (iVar5 >> 9);
    iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
  }
  param_2 = uVar15 * -1000 + param_2;
  iStack_3c = (iVar14 + iVar12) - (param_2 * iVar13) / 1000;
  iVar14 = iStack_3c;
  if (cVar1 == '\x01') {
    while( true ) {
      if (*(int *)(iVar4 + iVar11) != 0) {
        func_0x0c595e38(*(int *)(iVar4 + iVar11),0,iVar14 - iVar12);
        iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      }
      if (iVar11 == 0) break;
      iVar13 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar11 + -4),0,0x6c);
      iVar13 = iVar13 * iVar3;
      iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x1ff;
      }
      iVar6 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar11),0,
                              0x6c);
      iVar6 = iVar6 * iVar3;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x1ff;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      iVar11 = iVar11 + -4;
      iVar14 = iVar14 - (iVar5 + (iVar13 >> 9) + (iVar6 >> 9));
    }
    iVar14 = uVar15 + 1;
    if (iVar10 <= iVar14) goto LAB_0c89213a;
    do {
      iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar14 * 4 + -4),0,0x6c);
      iVar4 = iVar4 * iVar3;
      iVar11 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1ff;
      }
      iVar13 = func_0x0c596100(*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar14 * 4),0,0x6c);
      iVar13 = iVar13 * iVar3;
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x1ff;
      }
      iStack_3c = iStack_3c + iVar11 + (iVar4 >> 9) + (iVar13 >> 9);
      iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      iVar11 = *(int *)(iVar4 + iVar14 * 4);
      if (iVar11 != 0) {
        func_0x0c595e38(iVar11,0,iStack_3c - iVar12);
        iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      }
      iVar14 = iVar14 + 1;
    } while (iVar10 != iVar14);
LAB_0c891f18:
    uVar9 = uVar15 + 1;
    if (999 < param_2 * 2) goto LAB_0c891f2e;
LAB_0c891f1e:
    uVar9 = uVar15;
    if ((int)uVar15 < iVar10) goto LAB_0c891f2e;
  }
  else {
    while( true ) {
      if (*(int *)(iVar4 + iVar11) != 0) {
        func_0x0c595e38(*(int *)(iVar4 + iVar11),iVar14 - iVar12,0);
        iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      }
      if (iVar11 == 0) break;
      iVar13 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar11 + -4),0,0x6c);
      iVar13 = iVar13 * iVar3;
      iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x1ff;
      }
      iVar6 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar11),0,
                              0x6c);
      iVar6 = iVar6 * iVar3;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x1ff;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      iVar11 = iVar11 + -4;
      iVar14 = iVar14 - (iVar5 + (iVar13 >> 9) + (iVar6 >> 9));
    }
    iVar14 = uVar15 + 1;
    if (iVar14 < iVar10) {
      do {
        iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar14 * 4 + -4),0,0x6c);
        iVar4 = iVar4 * iVar3;
        iVar11 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0x1ff;
        }
        iVar13 = func_0x0c596100(*(undefined4 *)
                                  (*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar14 * 4),0,0x6c);
        iVar13 = iVar13 * iVar3;
        if (iVar13 < 0) {
          iVar13 = iVar13 + 0x1ff;
        }
        iStack_3c = iStack_3c + iVar11 + (iVar4 >> 9) + (iVar13 >> 9);
        iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
        iVar11 = *(int *)(iVar4 + iVar14 * 4);
        if (iVar11 != 0) {
          func_0x0c595e38(iVar11,iStack_3c - iVar12,0);
          iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar10);
      goto LAB_0c891f18;
    }
LAB_0c89213a:
    if (param_2 * 2 < 1000) goto LAB_0c891f1e;
  }
  uVar9 = iVar10 - 1;
LAB_0c891f2e:
  iVar10 = *(int *)(iVar4 + uVar9 * 4);
  if (((iVar10 != 0) && (iVar3 = func_0x0c596478(iVar7), iVar3 != 0)) &&
     (iVar4 = func_0x0c597550(iVar10), iVar4 != iVar3 + -1)) {
    iVar3 = func_0x0c597298(iVar10);
    if (iVar3 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
    }
    else {
      iVar3 = func_0x0c596478();
      func_0x0c5973a8(iVar10,iVar3 + -1);
    }
  }
  (*(code *)0x1c02cdb5)(iVar7);
  return;
}


