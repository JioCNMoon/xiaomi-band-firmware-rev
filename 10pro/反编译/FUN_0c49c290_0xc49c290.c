// FUN_0c49c290 @ 0xc49c290  (thumb)

void FUN_0c49c290(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iStack_60;
  int iStack_5c;
  char acStack_58 [7];
  char cStack_51;
  char acStack_50 [44];
  
  readjust_scroll(acStack_58,10);
  func_0x0c4c8980(acStack_50 + 8,0);
  iVar1 = FUN_0c31b204(0x2cbab1dc,acStack_50 + 8);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0c12bcd8(acStack_50 + 8);
  }
  FUN_0c130d20(6,0x2cbaa470,0x2cbab764,0x2cd24cc4,iVar1);
  iVar13 = 0;
  acStack_50[0] = '\0';
  acStack_50[1] = '\0';
  acStack_50[2] = '\0';
  acStack_50[3] = '\0';
  acStack_50[4] = '\0';
  acStack_50[5] = '\0';
  acStack_50[6] = '\0';
  acStack_50[7] = '\0';
  iVar8 = 0x200d2e24;
  puVar10 = (undefined4 *)0x201128c0;
  do {
    puVar9 = puVar10 + 1;
    *(undefined4 *)(iVar8 + 4) = *puVar10;
    iStack_5c = iVar8;
    if (iVar13 != 2) goto LAB_0c49c2f8;
    switch(iVar1) {
    case 0:
      uVar14 = 0x2cbab4e8;
      break;
    case 1:
      uVar14 = 0x2cbab4f8;
      break;
    case 2:
      uVar14 = uRam2cd1a610;
      break;
    case 3:
      iStack_5c = iVar8 + 0x1c;
      uVar14 = FUN_0c125c38(uRam2cd1a60c);
      uVar4 = *puVar9;
      *(undefined4 *)(iVar8 + 8) = uVar14;
      *(undefined4 *)(iVar8 + 0x20) = uVar4;
      puVar9 = puVar10 + 2;
      iVar13 = iVar1;
      goto LAB_0c49c2f8;
    default:
      iVar13 = 1;
      func_0x0c4c9520(0x20112800,0,0x20);
      FUN_0c31b204(0x2cbab1bc,acStack_50,8);
      pcVar3 = &cStack_51;
      do {
        while (pcVar3 = pcVar3 + 1, *pcVar3 != '\0') {
          bRam201127cd = *(byte *)(iVar13 + 0x2cd24d83) | bRam201127cd;
          if (iVar13 == 7) {
            uVar14 = FUN_0c125c38(uRam2cd1a8b8);
            cz0J(0x20112800,uVar14);
            goto LAB_0c49c734;
          }
          uVar14 = FUN_0c125c38(*(undefined4 *)(iVar13 * 4 + 0x2cd1a8b8));
          cz0J(0x20112800,uVar14);
          iVar13 = iVar13 + 1;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != 8);
LAB_0c49c734:
      *(undefined4 *)(iVar8 + 8) = 0x20112800;
      FUN_0c130d20(6,0x2cbab79c,0x2cbab77c,0x2cd24cc4,0x20112800);
      uVar14 = *puVar9;
      iStack_5c = iVar8 + 0x1c;
      puVar9 = puVar10 + 2;
      *(undefined4 *)(iVar8 + 0x20) = uVar14;
      iVar13 = 3;
      goto LAB_0c49c2f8;
    }
    uVar14 = FUN_0c125c38(uVar14);
    *(undefined4 *)(iVar8 + 8) = uVar14;
    iStack_5c = iVar8 + 0x1c;
    *(undefined4 *)(iVar8 + 0x20) = *puVar9;
    iVar13 = 3;
    puVar9 = puVar10 + 2;
LAB_0c49c2f8:
    if (iVar13 == 3) {
      if (acStack_58[0] != '\x01') {
        uVar14 = *puVar9;
        *(undefined4 *)(iStack_5c + 8) = 0x201128a0;
        *(undefined4 *)(iStack_5c + 0x20) = uVar14;
        iStack_5c = iStack_5c + 0x1c;
joined_r0x0c49c330:
        if (acStack_58[0] != '\x01') {
          uVar14 = 0x20112860;
          if (iRam20112930 + iRam20112934 * 0x3c < iRam20112904 + iRam20112908 * 0x3c) {
            uVar14 = 0x20112880;
          }
          *(undefined4 *)(iStack_5c + 8) = uVar14;
          return;
        }
        *(undefined4 *)(iStack_5c + 8) = 0x20112820;
        return;
      }
      func_0x0c4c9520(0x20112840,0,0x20);
      pcVar3 = (char *)0x20112840;
      pcVar6 = (char *)0x201128a0;
      do {
        pcVar5 = pcVar6 + 1;
        if (*pcVar6 == '\0') break;
        *pcVar3 = *pcVar6;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar5;
      } while (pcVar5 != (char *)0x201128bf);
      uRam2011285c = uRam2011285c & 0xffffff;
      if ((uRam20112840 & 0xff) == 0) {
        iVar13 = 0;
        iStack_60 = 0;
      }
      else {
        iVar13 = FUN_0c13097c(0x20112840,0x2cb343d8);
        if (iVar13 != 0) {
          iVar13 = FUN_0c12bcd8();
        }
        iVar8 = FUN_0c13097c(0,0x2cc2b850);
        if (iVar8 == 0) {
          iStack_60 = 0;
        }
        else {
          iStack_60 = FUN_0c12bcd8();
        }
      }
      func_0x0c4c9520(0x20112820,0,0x20);
      pcVar3 = (char *)0x20112820;
      pcVar6 = (char *)0x20112880;
      do {
        pcVar5 = pcVar6 + 1;
        if (*pcVar6 == '\0') break;
        *pcVar3 = *pcVar6;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar5;
      } while (pcVar5 != (char *)0x2011289f);
      uRam2011283c = uRam2011283c & 0xffffff;
      iVar8 = iStack_60;
      iVar7 = iVar13;
      if ((uRam20112820 & 0xff) == 0) {
        if (iVar13 < 0xc) {
          if (iVar13 == 0) {
            iVar11 = 0xc;
            iVar2 = 0;
            iVar7 = iVar11;
            iVar13 = 0;
          }
          else {
            iVar11 = 0xc;
            iVar2 = 0;
            iVar8 = iStack_60 + iVar13 * 0x3c;
            iVar13 = 0;
          }
LAB_0c49c470:
          if (iVar8 < iVar13) {
            uVar14 = FUN_0c125c38(0x2cbaa754);
            FUN_0c12a8bc(0x201128a0,0x20,uVar14,iVar7,iStack_60);
            uVar14 = 0x2cbaa754;
          }
          else {
            uVar14 = FUN_0c125c38(0x2cbaa754);
            FUN_0c12a8bc(0x201128a0,0x20,uVar14,iVar7,iStack_60);
            uVar14 = 0x2cbaa750;
          }
        }
        else {
          iVar2 = 0;
          if (iVar13 == 0xc) {
            iVar11 = 0xc;
          }
          else {
            iVar13 = iVar13 + -0xc;
LAB_0c49c4a0:
            iVar11 = 0xc;
          }
LAB_0c49c4a4:
          uVar14 = FUN_0c125c38(0x2cbaa76c);
          FUN_0c12a8bc(0x201128a0,0x20,uVar14,iVar13,iStack_60);
          uVar14 = 0x2cbaa750;
        }
      }
      else {
        iVar11 = FUN_0c13097c(0x20112820,0x2cb343d8);
        if (iVar11 != 0) {
          iVar11 = FUN_0c12bcd8();
        }
        iVar2 = FUN_0c13097c(0,0x2cc2b850);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_0c12bcd8();
        }
        iVar12 = iVar11;
        if (iVar13 < 0xc) {
          if (iVar13 == 0) {
            if (iVar11 < 0xc) {
              if (iVar11 == 0) {
                iVar7 = 0xc;
                goto LAB_0c49c6be;
              }
              iVar13 = 0xc;
              goto LAB_0c49c696;
            }
            if (iVar11 != 0xc) {
              iVar13 = 0xc;
              goto LAB_0c49c546;
            }
          }
          else {
            if (iVar11 < 0xc) {
              if (iVar11 == 0) {
LAB_0c49c6be:
                iVar11 = 0xc;
                iVar8 = iVar13 * 0x3c + iStack_60;
                iVar13 = iVar2;
                goto LAB_0c49c470;
              }
              iVar8 = iVar13 * 0x3c + iStack_60;
LAB_0c49c696:
              iVar7 = iVar13;
              iVar13 = iVar2 + iVar11 * 0x3c;
              goto LAB_0c49c470;
            }
            iVar12 = iVar13;
            if (iVar11 != 0xc) {
LAB_0c49c546:
              iVar11 = iVar11 + -0xc;
              iVar12 = iVar13;
            }
          }
          uVar14 = 0x2cbaa754;
        }
        else {
          if (iVar13 == 0xc) {
            iVar8 = iStack_60 + 0x2d0;
            if (iVar11 < 0xc) goto LAB_0c49c6a0;
            if (iVar11 == 0xc) goto LAB_0c49c66c;
LAB_0c49c62e:
            iVar12 = iVar13;
            iVar13 = iVar11 * 0x3c;
            iVar11 = iVar11 + -0xc;
          }
          else {
            iVar12 = iVar13 + -0xc;
            iVar8 = iStack_60 + iVar13 * 0x3c;
            iVar13 = iVar12;
            if (iVar11 < 0xc) {
LAB_0c49c6a0:
              if (iVar11 == 0) goto LAB_0c49c4a0;
              goto LAB_0c49c4a4;
            }
            if (iVar11 != 0xc) goto LAB_0c49c62e;
LAB_0c49c66c:
            iVar11 = 0xc;
            iVar13 = 0x2d0;
          }
          uVar14 = 0x2cbaa76c;
          if (iVar2 + iVar13 <= iVar8) {
            uVar14 = FUN_0c125c38(0x2cbaa76c);
            FUN_0c12a8bc(0x201128a0,0x20,uVar14,iVar12,iStack_60);
            uVar14 = 0x2cbaa768;
            goto LAB_0c49c4bc;
          }
        }
        uVar14 = FUN_0c125c38(uVar14);
        FUN_0c12a8bc(0x201128a0,0x20,uVar14,iVar12,iStack_60);
        uVar14 = 0x2cbaa76c;
      }
LAB_0c49c4bc:
      uVar14 = FUN_0c125c38(uVar14);
      FUN_0c12a8bc(0x20112880,0x20,uVar14,iVar11,iVar2);
      iVar13 = 4;
      uRam20112840 = uRam201128a0;
      uRam20112844 = uRam201128a4;
      uRam20112848 = uRam201128a8;
      uRam2011284c = uRam201128ac;
      uRam20112850 = uRam201128b0;
      uRam20112854 = uRam201128b4;
      uRam20112858 = uRam201128b8;
      uRam2011285c = uRam201128bc;
      uRam20112820 = uRam20112880;
      uRam20112824 = uRam20112884;
      uRam20112828 = uRam20112888;
      uRam2011282c = uRam2011288c;
      uVar14 = 0x20112840;
      uRam20112830 = uRam20112890;
      uRam20112834 = uRam20112894;
      uRam20112838 = uRam20112898;
      uRam2011283c = uRam2011289c;
    }
    else {
      if (iVar13 == 4) goto joined_r0x0c49c330;
      uVar14 = 0;
      iVar13 = iVar13 + 1;
    }
    iVar8 = iStack_5c + 0x1c;
    *(undefined4 *)(iStack_5c + 8) = uVar14;
    puVar10 = puVar9;
  } while( true );
}


