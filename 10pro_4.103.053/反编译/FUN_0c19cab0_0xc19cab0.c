// FUN_0c19cab0 @ 0xc19cab0  (thumb)

undefined4 FUN_0c19cab0(undefined4 param_1)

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
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint uStack_30;
  
  uVar4 = FUN_0c19dc40(param_1,1,0);
  puVar5 = (undefined4 *)FUN_0c19df0c(param_1,2);
  pcVar11 = (char *)puVar5[1];
  if (pcVar11 == (char *)0x0) {
    FUN_0c1a1190(0,param_1,0x88);
    pcVar11 = (char *)*puVar5;
    if (pcVar11 != (char *)0x0) {
      if (*pcVar11 != '\0') {
        uVar14 = 1;
        uStack_30 = 0;
        bVar3 = false;
        goto LAB_0c19cfb6;
      }
      uVar14 = 1;
      uStack_30 = 0;
      bVar3 = false;
      goto LAB_0c19cbae;
    }
    uVar14 = 1;
    bVar3 = false;
    uStack_30 = 0;
  }
  else {
    uStack_30 = 0;
    bVar3 = false;
    uVar14 = 1;
    do {
      if (*pcVar11 != '-') break;
      bVar1 = pcVar11[1];
      if (0x76 < bVar1) goto LAB_0c19cca6;
      uVar16 = uVar14;
      if (bVar1 < 0x57) {
        if (bVar1 == 0x2d) {
          if (pcVar11[2] != '\0') goto LAB_0c19cca6;
          FUN_0c1a1190(0,param_1,0x88);
          pcVar11 = (char *)*puVar5;
          uVar14 = uVar14 + 1;
          goto joined_r0x0c19cfd2;
        }
        if (bVar1 == 0x45) {
          if (pcVar11[2] != '\0') goto LAB_0c19cca6;
          bVar3 = true;
          goto LAB_0c19cb4c;
        }
        if (bVar1 != 0) goto LAB_0c19cca6;
        break;
      }
      switch(bVar1) {
      case 0x57:
        if (pcVar11[2] != '\0') goto LAB_0c19cca6;
        break;
      default:
        goto LAB_0c19cca6;
      case 0x65:
        uStack_30 = uStack_30 | 8;
      case 0x6c:
        if (pcVar11[2] == '\0') {
          uVar16 = uVar14 + 1;
          if (((char *)puVar5[uVar16] == (char *)0x0) || (*(char *)puVar5[uVar16] == '-')) {
LAB_0c19cca6:
            FUN_0c1a1190(0,param_1,0x88);
            pcVar11 = (char *)*puVar5;
            if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
              pcRam200ce1cc = pcVar11;
            }
            iVar13 = puVar5[uVar14];
            uVar7 = FUN_0ca47eb0(2);
            FUN_0ca47ba0(uVar7,0x2cbbc91c,pcRam200ce1cc);
            FUN_0ca47eb0(2);
            FUN_0ca47870();
            if ((*(char *)(iVar13 + 1) == 'e') || (*(char *)(iVar13 + 1) == 'l')) {
              uVar7 = FUN_0ca47eb0(2);
              FUN_0ca47ba0(uVar7,0x2cbbc994,iVar13);
              FUN_0ca47eb0(2);
              FUN_0ca47870();
            }
            else {
              uVar7 = FUN_0ca47eb0(2);
              FUN_0ca47ba0(uVar7,0x2cbbc9ac,iVar13);
              FUN_0ca47eb0(2);
              FUN_0ca47870();
            }
            uVar7 = FUN_0ca47eb0(2);
            FUN_0ca47ba0(uVar7,0x2cbbc9c8,pcRam200ce1cc);
            FUN_0ca47eb0(2);
            FUN_0ca47870();
            return 0;
          }
        }
        break;
      case 0x69:
        uStack_30 = uStack_30 | 2;
      case 0x76:
        if (pcVar11[2] != '\0') goto LAB_0c19cca6;
        uStack_30 = uStack_30 | 4;
      }
LAB_0c19cb4c:
      uVar14 = uVar16 + 1;
      pcVar11 = (char *)puVar5[uVar14];
    } while (pcVar11 != (char *)0x0);
    FUN_0c1a1190(0,param_1,0x88);
    pcVar11 = (char *)*puVar5;
joined_r0x0c19cfd2:
    if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
LAB_0c19cfb6:
      pcRam200ce1cc = pcVar11;
    }
LAB_0c19cbae:
    if ((int)(uStack_30 << 0x1d) < 0) {
      uVar7 = FUN_0ca47eb0(1);
      FUN_0ca47704(0x2cbbcb54,1,0x33,uVar7);
      uVar7 = FUN_0ca47eb0(1);
      FUN_0ca47704(0x2cd03408,1,1,uVar7);
      FUN_0ca47eb0(1);
      FUN_0ca47870();
    }
    if (bVar3) {
      FUN_0c19e274(param_1,1);
      FUN_0c19ea14(param_1,0xfff0b9d8,0x2cbbcb88);
      bVar3 = true;
    }
  }
  FUN_0c1b7d04(param_1);
  if (uVar4 == uVar14) {
    iVar13 = 1;
  }
  else {
    iVar13 = uVar14 + 1;
  }
  uVar16 = uVar14;
  if (uVar4 == uVar14) {
    uVar16 = 0;
  }
  FUN_0c19e704(param_1,uVar4 - iVar13);
  if (0 < (int)uVar4) {
    uVar16 = -uVar16;
    uVar10 = uVar4 + uVar16;
    iVar13 = (int)uVar16 >> 0x1f;
    iVar15 = iVar13 + (uint)CARRY4(uVar4,uVar16);
    puVar12 = puVar5 + -1;
    do {
      puVar12 = puVar12 + 1;
      FUN_0c19e154(param_1,*puVar12);
      FUN_0c19ecbc(param_1,0xfffffffe,uVar16,iVar13);
      bVar17 = 0xfffffffe < uVar16;
      uVar16 = uVar16 + 1;
      iVar13 = iVar13 + (uint)bVar17;
    } while ((uint)(uVar4 == 0) + iVar15 != iVar13 || uVar10 != uVar16);
  }
  FUN_0c19e898(param_1,0x2cc176a4);
  FUN_0c19f0c0(param_1,10,0);
  if (!bVar3) {
    pcVar11 = (char *)FUN_0ca3ffd0(0x2cbbc979);
    if (pcVar11 == (char *)0x0) {
      pcVar11 = (char *)FUN_0ca3ffd0(0x2cbbc989);
      if (pcVar11 == (char *)0x0) goto LAB_0c19cd98;
      uVar7 = 0x2cbbc988;
    }
    else {
      uVar7 = 0x2cbbc978;
    }
    if (*pcVar11 == '@') {
      iVar13 = FUN_0c1a0990(param_1,pcVar11 + 1,0);
    }
    else {
      uVar6 = func_0x0c5975d8(pcVar11);
      iVar13 = FUN_0c1a0b6c(param_1,pcVar11,uVar6,uVar7,0);
    }
    if (iVar13 != 0) goto LAB_0c19cc8c;
    uVar7 = FUN_0c19d3ac(param_1);
    FUN_0c19e1e8(param_1,0xc19c565,0);
    FUN_0c19d430(param_1,uVar7,1);
    uRam200fde14 = param_1;
    FUN_0ca465ec(2,0xc19c519);
    iVar13 = FUN_0c19ef3c(param_1,0,0,uVar7,0,0);
    FUN_0ca465ec(2,0);
    FUN_0c19d430(param_1,uVar7,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if (iVar13 != 0) goto LAB_0c19cc8c;
  }
LAB_0c19cd98:
  if (1 < (int)uVar14) {
    iVar13 = 1;
    do {
      while( true ) {
        iVar15 = puVar5[iVar13];
        cVar2 = *(char *)(iVar15 + 1);
        if (cVar2 != 'e') break;
        if (*(char *)(iVar15 + 2) == '\0') {
          iVar15 = puVar5[iVar13 + 1];
          iVar13 = iVar13 + 1;
        }
        else {
          iVar15 = iVar15 + 2;
        }
        uVar7 = func_0x0c5975d8(iVar15);
        iVar15 = FUN_0c1a0b6c(param_1,iVar15,uVar7,0x2cbbcb94,0);
        if (iVar15 != 0) goto LAB_0c19cc8c;
        uVar7 = FUN_0c19d3ac(param_1);
        FUN_0c19e1e8(param_1,0xc19c565,0);
        FUN_0c19d430(param_1,uVar7,1);
        uRam200fde14 = param_1;
        FUN_0ca465ec(2,0xc19c519);
        iVar15 = FUN_0c19ef3c(param_1,0,0,uVar7,0,0);
        FUN_0ca465ec(2,0);
        FUN_0c19d430(param_1,uVar7,0xffffffff);
        FUN_0c19d3c4(param_1,0xfffffffe);
        if (iVar15 != 0) goto LAB_0c19cc8c;
        iVar13 = iVar13 + 1;
        if ((int)uVar14 <= iVar13) goto LAB_0c19ce5c;
      }
      if (cVar2 == 'l') {
        if (*(char *)(iVar15 + 2) == '\0') {
          iVar15 = puVar5[iVar13 + 1];
          iVar13 = iVar13 + 1;
        }
        else {
          iVar15 = iVar15 + 2;
        }
        FUN_0c19e2d8(param_1,0x2cc22640);
        FUN_0c19e154(param_1,iVar15);
        iVar8 = FUN_0c19d3ac(param_1);
        iVar8 = iVar8 + -1;
        FUN_0c19e1e8(param_1,0xc19c565,0);
        FUN_0c19d430(param_1,iVar8,1);
        uRam200fde14 = param_1;
        FUN_0ca465ec(2,0xc19c519);
        iVar9 = FUN_0c19ef3c(param_1,1,1,iVar8,0,0);
        FUN_0ca465ec(2,0);
        FUN_0c19d430(param_1,iVar8,0xffffffff);
        FUN_0c19d3c4(param_1,0xfffffffe);
        if (iVar9 != 0) goto LAB_0c19cc8c;
        FUN_0c19e898(param_1,iVar15);
      }
      else if (cVar2 == 'W') {
        FUN_0c19f3dc(param_1,0x2cbbcba4,0);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)uVar14);
  }
LAB_0c19ce5c:
  if ((int)uVar4 <= (int)uVar14) {
    if (-1 < (int)(uStack_30 << 0x1e)) {
      if ((uVar4 != uVar14) || ((uStack_30 & 0xc) != 0)) {
LAB_0c19ce74:
        FUN_0c19e274(param_1,1);
        return 1;
      }
      uVar7 = FUN_0ca47eb0(1);
      FUN_0ca47704(0x2cbbcb54,1,0x33,uVar7);
      uVar7 = FUN_0ca47eb0(1);
      FUN_0ca47704(0x2cd03408,1,1,uVar7);
      FUN_0ca47eb0(1);
      FUN_0ca47870();
    }
LAB_0c19d016:
    FUN_0c19c798(param_1);
    FUN_0c19e274(param_1,1);
    return 1;
  }
  uVar7 = puVar5[uVar14];
  iVar13 = func_0x0c597140(uVar7,0x2cc47d74);
  if ((iVar13 == 0) && (iVar13 = func_0x0c597140(puVar5[uVar14 - 1],0x2cbd9654), iVar13 != 0)) {
    uVar7 = 0;
  }
  iVar13 = FUN_0c1a0990(param_1,uVar7,0);
  if (iVar13 == 0) {
    iVar13 = FUN_0c19e2d8(param_1,0x2cc176a4);
    if (iVar13 != 5) {
      FUN_0c19fbac(param_1,0x2cbbcba8);
    }
    iVar13 = FUN_0c1a0c5c(param_1,0xffffffff);
    FUN_0c1a01a4(param_1,iVar13 + 3,0x2cbbcbc0);
    if (iVar13 < 1) {
      uVar4 = 0xffffffff;
    }
    else {
      iVar15 = 0;
      uVar14 = 1;
      do {
        uVar4 = uVar14;
        FUN_0c19e670(param_1,-uVar4,uVar4,iVar15);
        iVar15 = iVar15 + (uint)(0xfffffffe < uVar4);
        uVar14 = uVar4 + 1;
      } while ((int)(uVar4 + 1) <= iVar13);
      uVar4 = ~uVar4;
    }
    FUN_0c19d430(param_1,uVar4,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    iVar15 = FUN_0c19d3ac(param_1);
    iVar15 = iVar15 - iVar13;
    FUN_0c19e1e8(param_1,0xc19c565,0);
    FUN_0c19d430(param_1,iVar15,1);
    uRam200fde14 = param_1;
    FUN_0ca465ec(2,0xc19c519);
    iVar13 = FUN_0c19ef3c(param_1,iVar13,0xffffffff,iVar15,0,0);
    FUN_0ca465ec(2,0);
    FUN_0c19d430(param_1,iVar15,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if (iVar13 == 0) {
      if (-1 < (int)(uStack_30 << 0x1e)) goto LAB_0c19ce74;
      goto LAB_0c19d016;
    }
  }
LAB_0c19cc8c:
  FUN_0c19c734(param_1);
  return 0;
}


