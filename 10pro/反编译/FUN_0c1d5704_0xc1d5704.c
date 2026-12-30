// FUN_0c1d5704 @ 0xc1d5704  (thumb)

void FUN_0c1d5704(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,uint param_5,
                 uint param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  longlong lVar14;
  undefined8 uVar15;
  int iStack_1bc;
  uint uStack_1b8;
  uint uStack_1ac;
  undefined1 auStack_1a8 [2];
  undefined1 auStack_1a6 [125];
  char acStack_129 [129];
  char acStack_a8 [67];
  char acStack_65 [65];
  
  iVar1 = FUN_0c67e3e0(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_0c67e3cc(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 != 0)) {
    iVar1 = FUN_0c67e3e0(param_1,param_2,param_1,param_2);
    if (iVar1 != 0) {
      _auStack_1a8 = 0x4e614e;
      goto LAB_0c1d5812;
    }
    iVar1 = FUN_0c67e390(param_1,param_2,0,0);
    if (iVar1 != 0) goto LAB_0c1d5acc;
    puVar6 = (undefined4 *)auStack_1a8;
LAB_0c1d5806:
    *puVar6 = uRam2cb3b1a8;
    puVar6[1] = uRam2cb3b1ac;
    *(undefined1 *)(puVar6 + 2) = uRam2cb3b1b0;
    goto LAB_0c1d5812;
  }
  if (param_6 == 0) {
    lVar14 = _fusion_center_update_device(param_1,param_2);
    iVar4 = (int)((ulonglong)lVar14 >> 0x20);
    iVar1 = (int)lVar14;
    uVar15 = FUN_0c67de50();
    iVar2 = FUN_0c67e37c(param_1,param_2,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    if ((iVar2 != 0) &&
       (uVar7 = iVar4 + (uint)(iVar1 != 0) + 0x1fffff,
       uVar7 < 0x3fffff || 0x3fffff - uVar7 < (uint)(iVar1 != 0))) {
      bVar13 = lVar14 < 0;
      if (bVar13) {
        lVar14 = CONCAT44(-iVar4 - (uint)(iVar1 != 0),-iVar1);
      }
      acStack_65[2] = 0;
      pcVar8 = acStack_65 + 2;
      do {
        pcVar11 = pcVar8;
        iVar1 = param_4;
        lVar14 = FUN_0c67e7f8((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),param_4,param_4 >> 0x1f);
        iVar2 = iVar1;
        if (iVar1 < 10) {
          iVar2 = iVar1 + 0x30;
        }
        cVar5 = (char)iVar2;
        if (9 < iVar1) {
          cVar5 = cVar5 + 'W';
        }
        pcVar11[-1] = cVar5;
        pcVar8 = pcVar11 + -1;
      } while (lVar14 != 0);
      if (bVar13) {
        pcVar11[-2] = '-';
        pcVar8 = pcVar11 + -2;
      }
      func_0x0c4c7f10(auStack_1a8,pcVar8);
      goto LAB_0c1d5812;
    }
LAB_0c1d58b4:
    uStack_1ac = 0x11;
    uVar7 = 1;
    do {
      while( true ) {
        uVar10 = uVar7 + uStack_1ac >> 1;
        FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b364,uVar10 - 1,param_1,param_2);
        acStack_a8[0] = auStack_1a8[1];
        if (1 < uVar10) break;
        acStack_a8[uVar10] = '\0';
        FUN_0c12bcd8(auStack_1a8 + uVar10 + 2);
        uVar15 = FUN_0c12cfe4(auStack_1a8,0);
        iVar1 = FUN_0c67e37c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),param_1,param_2);
        if (iVar1 == 0) goto LAB_0c1d58f2;
LAB_0c1d596c:
        uStack_1ac = uVar10;
        if (uStack_1ac <= uVar7) goto LAB_0c1d5972;
      }
      func_0x0c4c8db0(acStack_a8 + 1,auStack_1a8 + 3,uVar10 - 1);
      acStack_a8[uVar10] = '\0';
      FUN_0c12bcd8(auStack_1a8 + uVar10 + 3);
      uVar15 = FUN_0c12cfe4(auStack_1a8,0);
      pcVar8 = acStack_a8 + uVar10;
      iVar1 = FUN_0c67e37c(param_1,param_2,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      if (iVar1 != 0) {
        do {
          pcVar8 = pcVar8 + -1;
          if (*pcVar8 != '0') break;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 1);
        goto LAB_0c1d596c;
      }
LAB_0c1d58f2:
      uVar7 = uVar10 + 1;
    } while (uVar7 < uStack_1ac);
LAB_0c1d5972:
    uStack_1b8 = 0x15;
    goto LAB_0c1d597a;
  }
  iVar1 = FUN_0c67e37c(param_1,param_2,0,0);
  if (iVar1 != 0) {
    param_1 = 0;
    param_2 = 0;
  }
  if (param_6 == 2) {
    iVar2 = param_5 + 1;
    iVar1 = FUN_0c12a8bc(acStack_129 + 1,0x80,0x2cb3b35c,iVar2,param_1,param_2);
    if (iVar1 < 0x80) {
      if (acStack_129[iVar1] == '5') {
        FUN_0c6859b0(0x800000);
        iVar1 = FUN_0c12a8bc(acStack_129 + 1,0x80,0x2cb3b35c,iVar2,param_1,param_2);
        FUN_0c6859b0(0);
        if (iVar1 < 0x80) {
          FUN_0c6859b0(0x400000);
          iVar2 = FUN_0c12a8bc(acStack_a8,0x80,0x2cb3b35c,iVar2,param_1,param_2);
          FUN_0c6859b0(0);
          if (iVar2 < 0x80) {
            if ((iVar2 != iVar1) ||
               (iVar1 = FUN_0c130b48(acStack_129 + 1,acStack_a8,iVar2), iVar1 != 0))
            goto LAB_0c1d5aa4;
            if (acStack_129[1] == '-') {
              uVar3 = 0x800000;
            }
            else {
              uVar3 = 0x400000;
            }
            FUN_0c6859b0(uVar3);
            iVar1 = FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b35c,param_5,param_1,param_2);
            FUN_0c6859b0(0);
            goto LAB_0c1d5aba;
          }
        }
      }
      else {
LAB_0c1d5aa4:
        iVar1 = FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b35c,param_5,param_1,param_2);
LAB_0c1d5aba:
        if (iVar1 < 0x80) goto LAB_0c1d5812;
      }
    }
    FUN_0c124180(0x2cb3a3ec,0x2d5a,0);
LAB_0c1d5acc:
    puVar6 = (undefined4 *)(auStack_1a8 + 1);
    _auStack_1a8 = CONCAT31(stack0xfffffe59,0x2d);
    goto LAB_0c1d5806;
  }
  if ((param_6 & 3) != 1) goto LAB_0c1d58b4;
  FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b364,param_5,param_1,param_2);
  iVar1 = param_5 + 1;
  pcVar8 = acStack_129 + 1;
  acStack_129[1] = auStack_1a8[1];
  if (1 < iVar1) {
    func_0x0c4c8db0(acStack_129 + 2,auStack_1a8 + 3,param_5);
  }
  iVar2 = param_5 + 3;
  if (1 < iVar1) {
    iVar2 = param_5 + 4;
  }
  puVar9 = auStack_1a8 + iVar2;
  pcVar8[iVar1] = '\0';
  FUN_0c12bcd8(puVar9);
  uStack_1b8 = param_5;
  uStack_1ac = param_5;
  if (pcVar8[param_5] == '5') {
    FUN_0c6859b0(0x800000);
    FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b364,param_5,param_1,param_2);
    FUN_0c6859b0(0);
    uVar7 = _auStack_1a8 & 0xff;
    acStack_129[1] = auStack_1a8[1];
    if (iVar1 < 2) {
      pcVar8[iVar1] = '\0';
      iStack_1bc = FUN_0c12bcd8(puVar9);
      FUN_0c6859b0(0x400000);
      FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b364,param_5,param_1,param_2);
      FUN_0c6859b0(0);
      acStack_a8[0] = auStack_1a8[1];
    }
    else {
      func_0x0c4c8db0(acStack_129 + 2,auStack_1a8 + 3,param_5);
      pcVar8[iVar1] = '\0';
      iStack_1bc = FUN_0c12bcd8(puVar9);
      FUN_0c6859b0(0x400000);
      FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b364,param_5,param_1,param_2);
      FUN_0c6859b0(0);
      acStack_a8[0] = auStack_1a8[1];
      func_0x0c4c8db0(acStack_a8 + 1,auStack_1a8 + 3,param_5);
    }
    acStack_a8[param_5 + 1] = '\0';
    iVar2 = FUN_0c12bcd8(puVar9);
    iVar1 = FUN_0c130b48(pcVar8,acStack_a8,iVar1);
    if ((iVar1 != 0) || (iStack_1bc != iVar2)) goto LAB_0c1d597a;
    if (uVar7 == 0x2d) {
      uVar3 = 0x800000;
    }
    else {
      uVar3 = 0x400000;
    }
    FUN_0c6859b0(uVar3);
    iVar1 = param_5 - 1;
    FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b364,iVar1,param_1,param_2);
    FUN_0c6859b0(0);
  }
  else {
LAB_0c1d597a:
    iVar1 = uStack_1ac - 1;
    FUN_0c12a8bc(auStack_1a8,0x80,0x2cb3b364,iVar1,param_1,param_2);
  }
  pcVar8 = auStack_1a8;
  cVar5 = auStack_1a8[0];
  acStack_a8[0] = auStack_1a8[1];
  if (1 < (int)uStack_1ac) {
    func_0x0c4c8db0(acStack_a8 + 1,auStack_1a8 + 3,iVar1);
  }
  iVar2 = uStack_1ac + 2;
  if (1 < (int)uStack_1ac) {
    iVar2 = uStack_1ac + 3;
  }
  acStack_a8[uStack_1ac] = '\0';
  uVar7 = FUN_0c12bcd8(pcVar8 + iVar2);
  if (cVar5 == '-') {
    _auStack_1a8 = CONCAT31(stack0xfffffe59,0x2d);
    pcVar8 = auStack_1a8 + 1;
  }
  if ((param_6 & 4) == 0) {
    iVar2 = uVar7 + 1;
    if (0 < iVar2) {
      if (iVar2 <= (int)uStack_1b8) {
        if (iVar2 < (int)uStack_1ac) {
          iVar1 = func_0x0c4c8db0(pcVar8,acStack_a8,iVar2);
          *(undefined1 *)(iVar1 + iVar2) = 0x2e;
          iVar1 = func_0x0c4c8db0(iVar1 + iVar2 + 1,acStack_a8 + uVar7 + 1,uStack_1ac - iVar2);
          *(undefined1 *)(iVar1 + (uStack_1ac - iVar2)) = 0;
        }
        else {
          iVar1 = func_0x0c4c8db0(pcVar8,acStack_a8,uStack_1ac);
          iVar2 = iVar2 - uStack_1ac;
          puVar9 = (undefined1 *)(iVar1 + uStack_1ac);
          if (iVar2 != 0) {
            iVar1 = func_0x0c4c8980(puVar9,0x30,iVar2);
            puVar9 = (undefined1 *)(iVar1 + iVar2);
          }
          *puVar9 = 0;
        }
        goto LAB_0c1d5812;
      }
      *pcVar8 = acStack_a8[0];
      if (1 < (int)uStack_1ac) goto LAB_0c1d5aea;
      pcVar11 = pcVar8 + 1;
      pcVar8[1] = 'e';
      goto LAB_0c1d5b06;
    }
    pcVar12 = pcVar8 + 2;
    if (0xfffffff9 < uVar7) {
      pcVar8[0] = '0';
      pcVar8[1] = '.';
      if (uVar7 != 0xffffffff) {
        func_0x0c4c8980(pcVar12,0x30,~uVar7);
        pcVar12 = pcVar12 + ~uVar7;
      }
      func_0x0c4c8db0(pcVar12,acStack_a8,uStack_1ac);
      pcVar12[uStack_1ac] = '\0';
      goto LAB_0c1d5812;
    }
    *pcVar8 = acStack_a8[0];
    if (1 < (int)uStack_1ac) goto LAB_0c1d5aea;
    pcVar8[1] = 'e';
  }
  else {
    *pcVar8 = acStack_a8[0];
    if ((int)uStack_1ac < 2) {
      pcVar11 = pcVar8 + 1;
    }
    else {
LAB_0c1d5aea:
      pcVar8[1] = '.';
      func_0x0c4c8db0(pcVar8 + 2,acStack_a8 + 1,iVar1);
      pcVar11 = pcVar8 + 2 + iVar1;
    }
    *pcVar11 = 'e';
    if ((int)uVar7 < 0) {
      pcVar12 = pcVar11 + 1;
    }
    else {
LAB_0c1d5b06:
      pcVar12 = pcVar11 + 2;
      pcVar11[1] = '+';
    }
  }
  FUN_0c12a83c(pcVar12,0x2cbbd668,uVar7);
LAB_0c1d5812:
  uVar3 = func_0x0c4c85b0(auStack_1a8);
  FUN_0c1d4b50(param_3,auStack_1a8,uVar3);
  return;
}


