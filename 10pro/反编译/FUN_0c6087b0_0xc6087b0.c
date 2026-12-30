// FUN_0c6087b0 @ 0xc6087b0  (thumb)

undefined4 FUN_0c6087b0(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  uint uStack_30;
  
  uVar4 = FUN_0c609928(param_1,1,0);
  puVar5 = (undefined4 *)FUN_0c609bd8(param_1,2);
  pcVar12 = (char *)puVar5[1];
  if (pcVar12 == (char *)0x0) {
    FUN_0c60cf70(0,param_1,0x88);
    pcVar12 = (char *)*puVar5;
    if (pcVar12 != (char *)0x0) {
      if (*pcVar12 != '\0') {
        uVar15 = 1;
        uStack_30 = 0;
        bVar3 = false;
        goto LAB_0c608cb6;
      }
      uVar15 = 1;
      uStack_30 = 0;
      bVar3 = false;
      goto LAB_0c6088ae;
    }
    uVar15 = 1;
    bVar3 = false;
    uStack_30 = 0;
  }
  else {
    uStack_30 = 0;
    bVar3 = false;
    uVar15 = 1;
    do {
      if (*pcVar12 != '-') break;
      bVar1 = pcVar12[1];
      if (0x76 < bVar1) goto LAB_0c6089a6;
      uVar17 = uVar15;
      if (bVar1 < 0x57) {
        if (bVar1 == 0x2d) {
          if (pcVar12[2] != '\0') goto LAB_0c6089a6;
          FUN_0c60cf70(0,param_1,0x88);
          pcVar12 = (char *)*puVar5;
          uVar15 = uVar15 + 1;
          goto joined_r0x0c608cd2;
        }
        if (bVar1 == 0x45) {
          if (pcVar12[2] != '\0') goto LAB_0c6089a6;
          bVar3 = true;
          goto LAB_0c60884c;
        }
        if (bVar1 != 0) goto LAB_0c6089a6;
        break;
      }
      switch(bVar1) {
      case 0x57:
        if (pcVar12[2] != '\0') goto LAB_0c6089a6;
        break;
      default:
        goto LAB_0c6089a6;
      case 0x65:
        uStack_30 = uStack_30 | 8;
      case 0x6c:
        if (pcVar12[2] == '\0') {
          uVar17 = uVar15 + 1;
          if (((char *)puVar5[uVar17] == (char *)0x0) || (*(char *)puVar5[uVar17] == '-')) {
LAB_0c6089a6:
            FUN_0c60cf70(0,param_1,0x88);
            pcVar12 = (char *)*puVar5;
            if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
              pcRam200de78c = pcVar12;
            }
            iVar14 = puVar5[uVar15];
            uVar7 = FUN_0c12bc8c(2);
            FUN_0c12b9ac(uVar7,0x2cb3a534,pcRam200de78c);
            FUN_0c12bc8c(2);
            FUN_0c12b678();
            if ((*(char *)(iVar14 + 1) == 'e') || (*(char *)(iVar14 + 1) == 'l')) {
              uVar7 = FUN_0c12bc8c(2);
              FUN_0c12b9ac(uVar7,0x2cc04678,iVar14);
              FUN_0c12bc8c(2);
              FUN_0c12b678();
            }
            else {
              uVar7 = FUN_0c12bc8c(2);
              FUN_0c12b9ac(uVar7,0x2cc04690,iVar14);
              FUN_0c12bc8c(2);
              FUN_0c12b678();
            }
            uVar7 = FUN_0c12bc8c(2);
            FUN_0c12b9ac(uVar7,0x2cc046ac,pcRam200de78c);
            FUN_0c12bc8c(2);
            FUN_0c12b678();
            return 0;
          }
        }
        break;
      case 0x69:
        uStack_30 = uStack_30 | 2;
      case 0x76:
        if (pcVar12[2] != '\0') goto LAB_0c6089a6;
        uStack_30 = uStack_30 | 4;
      }
LAB_0c60884c:
      uVar15 = uVar17 + 1;
      pcVar12 = (char *)puVar5[uVar15];
    } while (pcVar12 != (char *)0x0);
    FUN_0c60cf70(0,param_1,0x88);
    pcVar12 = (char *)*puVar5;
joined_r0x0c608cd2:
    if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
LAB_0c608cb6:
      pcRam200de78c = pcVar12;
    }
LAB_0c6088ae:
    if ((int)(uStack_30 << 0x1d) < 0) {
      uVar7 = FUN_0c12bc8c(1);
      FUN_0c12b54c(0x2cc04838,1,0x33,uVar7);
      uVar7 = FUN_0c12bc8c(1);
      FUN_0c12b54c(0x2cb32300,1,1,uVar7);
      FUN_0c12bc8c(1);
      FUN_0c12b678();
    }
    if (bVar3) {
      FUN_0c609f3c(param_1,1);
      FUN_0c60a6d8(param_1,0xfff0b9d8,0x2cc0486c);
      bVar3 = true;
    }
  }
  FUN_0c623b18(param_1);
  if (uVar4 == uVar15) {
    iVar14 = 1;
  }
  else {
    iVar14 = uVar15 + 1;
  }
  uVar17 = uVar15;
  if (uVar4 == uVar15) {
    uVar17 = 0;
  }
  FUN_0c60a3cc(param_1,uVar4 - iVar14);
  if (0 < (int)uVar4) {
    uVar17 = -uVar17;
    uVar10 = uVar4 + uVar17;
    iVar14 = (int)uVar17 >> 0x1f;
    iVar16 = iVar14 + (uint)CARRY4(uVar4,uVar17);
    puVar13 = puVar5 + -1;
    do {
      puVar13 = puVar13 + 1;
      FUN_0c609e20(param_1,*puVar13);
      FUN_0c60a980(param_1,0xfffffffe,uVar17,iVar14);
      bVar18 = 0xfffffffe < uVar17;
      uVar17 = uVar17 + 1;
      iVar14 = iVar14 + (uint)bVar18;
    } while ((uint)(uVar4 == 0) + iVar16 != iVar14 || uVar10 != uVar17);
  }
  ox_chart_point_cb(param_1,0x2cc92714);
  FUN_0c60ad84(param_1,10,0);
  if (!bVar3) {
    pcVar12 = (char *)NMkh(0x2cc0465d);
    if (pcVar12 == (char *)0x0) {
      pcVar12 = (char *)NMkh(0x2cc0466d);
      if (pcVar12 == (char *)0x0) goto LAB_0c608a98;
      uVar7 = 0x2cc0466c;
    }
    else {
      uVar7 = 0x2cc0465c;
    }
    if (*pcVar12 == '@') {
      iVar14 = FUN_0c60c73c(param_1,pcVar12 + 1,0);
    }
    else {
      uVar6 = func_0x0c4c85b0(pcVar12);
      iVar14 = FUN_0c60c918(param_1,pcVar12,uVar6,uVar7,0);
    }
    if (iVar14 != 0) goto LAB_0c60898c;
    uVar7 = FUN_0c6090a4(param_1);
    FUN_0c609eb4(param_1,&UNK_0c6c8265,0);
    FUN_0c609128(param_1,uVar7,1);
    uRam20125578 = param_1;
    FUN_0c12a5a8(2,&UNK_0c6c8221);
    iVar14 = FUN_0c60ac00(param_1,0,0,uVar7,0,0);
    FUN_0c12a5a8(2,0);
    FUN_0c609128(param_1,uVar7,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    if (iVar14 != 0) goto LAB_0c60898c;
  }
LAB_0c608a98:
  if (1 < (int)uVar15) {
    iVar14 = 1;
    do {
      while( true ) {
        iVar16 = puVar5[iVar14];
        cVar2 = *(char *)(iVar16 + 1);
        if (cVar2 != 'e') break;
        if (*(char *)(iVar16 + 2) == '\0') {
          iVar16 = puVar5[iVar14 + 1];
          iVar14 = iVar14 + 1;
        }
        else {
          iVar16 = iVar16 + 2;
        }
        uVar7 = func_0x0c4c85b0(iVar16);
        iVar16 = FUN_0c60c918(param_1,iVar16,uVar7,0x2cc04878,0);
        if (iVar16 != 0) goto LAB_0c60898c;
        uVar7 = FUN_0c6090a4(param_1);
        FUN_0c609eb4(param_1,&UNK_0c6c8265,0);
        FUN_0c609128(param_1,uVar7,1);
        uRam20125578 = param_1;
        FUN_0c12a5a8(2,&UNK_0c6c8221);
        iVar16 = FUN_0c60ac00(param_1,0,0,uVar7,0,0);
        FUN_0c12a5a8(2,0);
        FUN_0c609128(param_1,uVar7,0xffffffff);
        FUN_0c6090bc(param_1,0xfffffffe);
        if (iVar16 != 0) goto LAB_0c60898c;
        iVar14 = iVar14 + 1;
        if ((int)uVar15 <= iVar14) goto LAB_0c608b5c;
      }
      if (cVar2 == 'l') {
        if (*(char *)(iVar16 + 2) == '\0') {
          iVar16 = puVar5[iVar14 + 1];
          iVar14 = iVar14 + 1;
        }
        else {
          iVar16 = iVar16 + 2;
        }
        create_exp(param_1,0x2cc9c0a4);
        FUN_0c609e20(param_1,iVar16);
        iVar8 = FUN_0c6090a4(param_1);
        iVar8 = iVar8 + -1;
        FUN_0c609eb4(param_1,&UNK_0c6c8265,0);
        FUN_0c609128(param_1,iVar8,1);
        uRam20125578 = param_1;
        FUN_0c12a5a8(2,&UNK_0c6c8221);
        iVar9 = FUN_0c60ac00(param_1,1,1,iVar8,0,0);
        FUN_0c12a5a8(2,0);
        FUN_0c609128(param_1,iVar8,0xffffffff);
        FUN_0c6090bc(param_1,0xfffffffe);
        if (iVar9 != 0) goto LAB_0c60898c;
        ox_chart_point_cb(param_1,iVar16);
      }
      else if (cVar2 == 'W') {
        FUN_0c60b0a4(param_1,0x2cc04888,0);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)uVar15);
  }
LAB_0c608b5c:
  if ((int)uVar4 <= (int)uVar15) {
    if (-1 < (int)(uStack_30 << 0x1e)) {
      if ((uVar4 != uVar15) || ((uStack_30 & 0xc) != 0)) {
LAB_0c608b74:
        FUN_0c609f3c(param_1,1);
        return 1;
      }
      uVar7 = FUN_0c12bc8c(1);
      FUN_0c12b54c(0x2cc04838,1,0x33,uVar7);
      uVar7 = FUN_0c12bc8c(1);
      FUN_0c12b54c(0x2cb32300,1,1,uVar7);
      FUN_0c12bc8c(1);
      FUN_0c12b678();
    }
LAB_0c608d16:
    FUN_0c608494(param_1);
    FUN_0c609f3c(param_1,1);
    return 1;
  }
  pcVar12 = (char *)puVar5[uVar15];
  if (((*pcVar12 == '-') && (pcVar12[1] == '\0')) &&
     ((pcVar11 = (char *)puVar5[uVar15 - 1], *pcVar11 != '-' ||
      ((pcVar11[1] != '-' || (pcVar11[2] != '\0')))))) {
    pcVar12 = (char *)0x0;
  }
  iVar14 = FUN_0c60c73c(param_1,pcVar12,0);
  if (iVar14 == 0) {
    iVar14 = create_exp(param_1,0x2cc92714);
    if (iVar14 != 5) {
      FUN_0c60b864(param_1,0x2cc0488c);
    }
    iVar14 = FUN_0c60ca08(param_1,0xffffffff);
    FUN_0c60c250(param_1,iVar14 + 3,0x2cc048a4);
    if (iVar14 < 1) {
      uVar4 = 0xffffffff;
    }
    else {
      iVar16 = 0;
      uVar15 = 1;
      do {
        uVar4 = uVar15;
        FUN_0c60a338(param_1,-uVar4,uVar4,iVar16);
        iVar16 = iVar16 + (uint)(0xfffffffe < uVar4);
        uVar15 = uVar4 + 1;
      } while ((int)(uVar4 + 1) <= iVar14);
      uVar4 = ~uVar4;
    }
    FUN_0c609128(param_1,uVar4,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    iVar16 = FUN_0c6090a4(param_1);
    iVar16 = iVar16 - iVar14;
    FUN_0c609eb4(param_1,&UNK_0c6c8265,0);
    FUN_0c609128(param_1,iVar16,1);
    uRam20125578 = param_1;
    FUN_0c12a5a8(2,&UNK_0c6c8221);
    iVar14 = FUN_0c60ac00(param_1,iVar14,0xffffffff,iVar16,0,0);
    FUN_0c12a5a8(2,0);
    FUN_0c609128(param_1,iVar16,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    if (iVar14 == 0) {
      if (-1 < (int)(uStack_30 << 0x1e)) goto LAB_0c608b74;
      goto LAB_0c608d16;
    }
  }
LAB_0c60898c:
  FUN_0c608434(param_1);
  return 0;
}


