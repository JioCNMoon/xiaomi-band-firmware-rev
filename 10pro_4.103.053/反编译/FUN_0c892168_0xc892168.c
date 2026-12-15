// FUN_0c892168 @ 0xc892168  (thumb)

void FUN_0c892168(float param_1,int param_2)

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
  int iVar15;
  uint uVar16;
  int iVar17;
  int iStack_3c;
  
  iVar11 = *(int *)(param_2 + 0x18);
  if (((iVar11 == 0) || (iVar10 = *(int *)(iVar11 + 0xb0), iVar10 == 0)) ||
     (*(int *)(iVar10 + 0xe0) != param_2)) {
    return;
  }
  iVar17 = (int)param_1;
  *(int *)(iVar10 + 0x10c) = iVar17;
  iVar10 = *(int *)(iVar11 + 0xb0);
  if ((iVar10 == 0) || (*(int *)(iVar10 + 0xe4) == 0)) {
    return;
  }
  iVar7 = *(int *)(iVar10 + 0xe0);
  if (((iVar7 == 0) || (1 < *(byte *)(iVar10 + 0x140))) ||
     (iVar10 = *(int *)(iVar11 + 0x90), iVar10 < 1)) {
    return;
  }
  cVar1 = *(char *)(iVar11 + 0x94);
  if (cVar1 == '\x01') {
    iVar3 = func_0x0c596fa0(iVar7);
  }
  else {
    iVar3 = func_0x0c596de8();
  }
  if (iVar3 < 1) {
    return;
  }
  piVar8 = *(int **)(iVar11 + 0xb0);
  uVar16 = -iVar17;
  iVar13 = 0;
  iVar4 = piVar8[0x39];
  do {
    iVar15 = *(int *)(iVar4 + iVar13 * 4);
    if (iVar15 != 0) {
      iVar4 = func_0x0c597818(iVar15,&UNK_0c89306d);
      if (iVar4 == 0) {
        iVar4 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
        iVar12 = (*(int **)(iVar11 + 0xb0))[1];
        if (iVar4 < 1000) {
          if (iVar4 < 0x21b) {
            uVar9 = (uint)(iVar4 * 0x217) / 0x21a;
          }
          else {
            uVar9 = (uint)((iVar4 + -0x21a) * 0x1d1) / 0x1ce + 0x217;
          }
          iVar4 = **(int **)(iVar11 + 0xb0);
          iVar12 = (int)(uVar9 * (iVar12 - iVar4)) / 1000 + iVar4;
        }
        iVar4 = func_0x0c596100(iVar15,0,0x6c);
        if (iVar4 != iVar12) {
          func_0x0c596340(iVar15,iVar12,0);
          func_0x0c596a80(iVar15,iVar12,0);
        }
      }
      piVar8 = *(int **)(iVar11 + 0xb0);
      iVar4 = piVar8[0x39];
    }
    iVar13 = iVar13 + 1;
    uVar16 = uVar16 + 1000;
  } while (iVar10 != iVar13);
  uVar16 = iVar17 / 1000;
  if ((iVar17 != uVar16 * 1000) && (iVar17 < 0)) {
    uVar16 = uVar16 - 1;
  }
  if (*(int *)(iVar11 + 0x90) + -1 <= (int)uVar16) {
    uVar16 = *(int *)(iVar11 + 0x90) - 2;
  }
  uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
  piVar2 = piVar8 + 5;
  if (*(char *)(iVar11 + 0x94) == '\x01') {
    piVar2 = piVar8 + 6;
  }
  iVar15 = *piVar2;
  iVar13 = iVar3 >> 1;
  if (iVar10 == 1) {
    iVar12 = *piVar8 * iVar3;
    iVar14 = piVar8[1] * iVar3;
    if (iVar12 < 0) {
      iVar12 = iVar12 + 0x1ff;
    }
    if (iVar14 < 0) {
      iVar14 = iVar14 + 0x1ff;
    }
    iVar14 = piVar8[3] + (iVar12 >> 9) + (iVar14 >> 9);
    iVar12 = uVar16 << 2;
  }
  else {
    iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + uVar16 * 4),0,0x6c);
    iVar4 = iVar4 * iVar3;
    iVar14 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xc);
    if (iVar4 < 0) {
      iVar4 = iVar4 + 0x1ff;
    }
    iVar12 = uVar16 * 4;
    iVar5 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar11 + 0xb0) + 0xe4) + iVar12 + 4),0
                            ,0x6c);
    iVar5 = iVar5 * iVar3;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 0x1ff;
    }
    iVar14 = iVar14 + (iVar4 >> 9) + (iVar5 >> 9);
    iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
  }
  iVar17 = uVar16 * -1000 + iVar17;
  iStack_3c = (iVar15 + iVar13) - (iVar17 * iVar14) / 1000;
  iVar15 = iStack_3c;
  if (cVar1 == '\x01') {
    while( true ) {
      if (*(int *)(iVar4 + iVar12) != 0) {
        func_0x0c595e38(*(int *)(iVar4 + iVar12),0,iVar15 - iVar13);
        iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
      }
      if (iVar12 == 0) break;
      iVar14 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar12 + -4),0,0x6c);
      iVar14 = iVar14 * iVar3;
      iVar5 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xc);
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0x1ff;
      }
      iVar6 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar11 + 0xb0) + 0xe4) + iVar12),0,
                              0x6c);
      iVar6 = iVar6 * iVar3;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x1ff;
      }
      iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
      iVar12 = iVar12 + -4;
      iVar15 = iVar15 - (iVar5 + (iVar14 >> 9) + (iVar6 >> 9));
    }
    iVar15 = uVar16 + 1;
    if (iVar10 <= iVar15) goto LAB_0c89213a;
    do {
      iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar15 * 4 + -4),0,0x6c);
      iVar4 = iVar4 * iVar3;
      iVar12 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xc);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1ff;
      }
      iVar14 = func_0x0c596100(*(undefined4 *)
                                (*(int *)(*(int *)(iVar11 + 0xb0) + 0xe4) + iVar15 * 4),0,0x6c);
      iVar14 = iVar14 * iVar3;
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0x1ff;
      }
      iStack_3c = iStack_3c + iVar12 + (iVar4 >> 9) + (iVar14 >> 9);
      iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
      iVar12 = *(int *)(iVar4 + iVar15 * 4);
      if (iVar12 != 0) {
        func_0x0c595e38(iVar12,0,iStack_3c - iVar13);
        iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
      }
      iVar15 = iVar15 + 1;
    } while (iVar10 != iVar15);
LAB_0c891f18:
    uVar9 = uVar16 + 1;
    if (999 < iVar17 * 2) goto LAB_0c891f2e;
LAB_0c891f1e:
    uVar9 = uVar16;
    if ((int)uVar16 < iVar10) goto LAB_0c891f2e;
  }
  else {
    while( true ) {
      if (*(int *)(iVar4 + iVar12) != 0) {
        func_0x0c595e38(*(int *)(iVar4 + iVar12),iVar15 - iVar13,0);
        iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
      }
      if (iVar12 == 0) break;
      iVar14 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar12 + -4),0,0x6c);
      iVar14 = iVar14 * iVar3;
      iVar5 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xc);
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0x1ff;
      }
      iVar6 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(iVar11 + 0xb0) + 0xe4) + iVar12),0,
                              0x6c);
      iVar6 = iVar6 * iVar3;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x1ff;
      }
      iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
      iVar12 = iVar12 + -4;
      iVar15 = iVar15 - (iVar5 + (iVar14 >> 9) + (iVar6 >> 9));
    }
    iVar15 = uVar16 + 1;
    if (iVar15 < iVar10) {
      do {
        iVar4 = func_0x0c596100(*(undefined4 *)(iVar4 + iVar15 * 4 + -4),0,0x6c);
        iVar4 = iVar4 * iVar3;
        iVar12 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xc);
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0x1ff;
        }
        iVar14 = func_0x0c596100(*(undefined4 *)
                                  (*(int *)(*(int *)(iVar11 + 0xb0) + 0xe4) + iVar15 * 4),0,0x6c);
        iVar14 = iVar14 * iVar3;
        if (iVar14 < 0) {
          iVar14 = iVar14 + 0x1ff;
        }
        iStack_3c = iStack_3c + iVar12 + (iVar4 >> 9) + (iVar14 >> 9);
        iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
        iVar12 = *(int *)(iVar4 + iVar15 * 4);
        if (iVar12 != 0) {
          func_0x0c595e38(iVar12,iStack_3c - iVar13,0);
          iVar4 = *(int *)(*(int *)(iVar11 + 0xb0) + 0xe4);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar10);
      goto LAB_0c891f18;
    }
LAB_0c89213a:
    if (iVar17 * 2 < 1000) goto LAB_0c891f1e;
  }
  uVar9 = iVar10 - 1;
LAB_0c891f2e:
  iVar11 = *(int *)(iVar4 + uVar9 * 4);
  if (((iVar11 != 0) && (iVar10 = func_0x0c596478(iVar7), iVar10 != 0)) &&
     (iVar17 = func_0x0c597550(iVar11), iVar17 != iVar10 + -1)) {
    iVar10 = func_0x0c597298(iVar11);
    if (iVar10 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
    }
    else {
      iVar10 = func_0x0c596478();
      func_0x0c5973a8(iVar11,iVar10 + -1);
    }
  }
  (*(code *)0x1c02cdb5)(iVar7);
  return;
}


