// on_pause @ 0xc1548fc  (thumb)

void on_pause(undefined1 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
             uint param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char extraout_r1;
  char *pcVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined1 auStack_1a8 [127];
  char cStack_129;
  uint auStack_128 [31];
  char acStack_a9 [68];
  char acStack_65 [65];
  
  iVar1 = func_0x0c48660c(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 != 0) ||
     (iVar1 = func_0x0c4865f8(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 != 0)) {
    iVar1 = func_0x0c48660c(param_3,param_4,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865bc(param_3,param_4,0,0);
      puVar13 = param_1;
      if (iVar1 != 0) {
        puVar13 = param_1 + 1;
        *param_1 = 0x2d;
      }
      pcVar4 = (char *)0x2c65e8d9;
      param_1 = puVar13;
    }
    else {
      pcVar4 = (char *)0x2c76a876;
    }
LAB_0c154942:
    func_0x0c0669b4(param_1,pcVar4);
    return;
  }
  if (param_7 == 0) {
    lVar17 = func_0x0c486aa4(param_3,param_4);
    iVar5 = (int)((ulonglong)lVar17 >> 0x20);
    iVar1 = (int)lVar17;
    uVar18 = func_0x0c48607c();
    iVar2 = func_0x0c4865a8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),param_3,param_4);
    if ((iVar2 != 0) &&
       (uVar8 = iVar5 + (uint)(iVar1 != 0) + 0x1fffff,
       uVar8 < 0x3fffff || 0x3fffff - uVar8 < (uint)(iVar1 != 0))) {
      if (lVar17 < 0) {
        lVar17 = CONCAT44(-iVar5 - (uint)(iVar1 != 0),-iVar1);
        param_7 = 1;
      }
      acStack_65[2] = 0;
      pcVar4 = acStack_65 + 2;
      do {
        pcVar3 = pcVar4;
        uVar15 = (uint)((ulonglong)lVar17 >> 0x20);
        uVar14 = (uint)lVar17;
        uVar8 = param_5;
        lVar17 = func_0x0c486a24(uVar14,uVar15,param_5,0);
        uVar7 = uVar8;
        if ((int)uVar8 < 10) {
          uVar7 = uVar8 + 0x30;
        }
        cVar6 = (char)uVar7;
        if (9 < (int)uVar8) {
          cVar6 = cVar6 + 'W';
        }
        pcVar4 = pcVar3 + -1;
        pcVar3[-1] = cVar6;
      } while (uVar15 != 0 || uVar15 < (param_5 <= uVar14));
      if (param_7 != 0) {
        pcVar3[-2] = '-';
        pcVar4 = pcVar3 + -2;
      }
      goto LAB_0c154942;
    }
  }
  else {
    uVar18 = func_0x0c4865a8(param_3,param_4,0,0);
    if ((int)uVar18 != 0) {
      param_3 = 0;
      param_4 = 0;
    }
    if (param_7 == 2) {
      iVar1 = param_6 + 1;
      uVar18 = func_0x0c44caec(auStack_128,(int)((ulonglong)uVar18 >> 0x20),param_3,param_4,iVar1,0)
      ;
      uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if ((&cStack_129)[(int)uVar18] == '5') {
        uVar18 = func_0x0c44caec(auStack_128,uVar10,param_3,param_4,iVar1,0x800000);
        uVar19 = func_0x0c44caec(acStack_a9 + 1,(int)((ulonglong)uVar18 >> 0x20),param_3,param_4,
                                 iVar1,0x400000);
        uVar10 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar18 == (int)uVar19) {
          uVar18 = func_0x0c06674e(auStack_128,acStack_a9 + 1,(int)uVar18);
          uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) {
            if ((auStack_128[0] & 0xff) == 0x2d) {
              uVar9 = 0x800000;
            }
            else {
              uVar9 = 0x400000;
            }
            goto LAB_0c154a50;
          }
        }
      }
      uVar9 = 0;
LAB_0c154a50:
      func_0x0c44caec(param_1,uVar10,param_3,param_4,param_6,uVar9);
      return;
    }
  }
  if ((param_7 & 3) == 1) {
    iVar1 = param_6 + 1;
    func_0x0c44c210(param_3,param_4,iVar1,&iStack_1b8,&iStack_1b4,auStack_128,0,auStack_1a8);
    uVar8 = param_6;
    if (*(char *)((int)auStack_128 + param_6) == '5') {
      func_0x0c44c210(param_3,param_4,iVar1,&iStack_1b8,&iStack_1b4,auStack_128,0x800000,auStack_1a8
                     );
      func_0x0c44c210(param_3,param_4,iVar1,&iStack_1b0,&iStack_1ac,acStack_a9 + 1,0x400000,
                      auStack_1a8);
      iVar1 = func_0x0c06674e(auStack_128,acStack_a9 + 1,iVar1);
      if ((iVar1 == 0) && (iStack_1b8 == iStack_1b0)) {
        if (iStack_1b4 == 0) {
          uVar10 = 0x400000;
        }
        else {
          uVar10 = 0x800000;
        }
        goto LAB_0c154b28;
      }
    }
    uVar10 = 0;
  }
  else {
    param_6 = 0x11;
    uVar8 = 1;
    do {
      uVar7 = param_6 + uVar8 >> 1;
      func_0x0c44c210(param_3,param_4,uVar7,&iStack_1ac,auStack_128,acStack_a9 + 1,0,auStack_1a8);
      uVar18 = func_0x0c066578(auStack_1a8,0);
      iVar1 = func_0x0c4865a8(param_3,param_4,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      if (iVar1 == 0) {
        uVar8 = uVar7 + 1;
      }
      else {
        pcVar4 = acStack_a9 + 1 + uVar7;
        param_6 = uVar7;
        while ((1 < (int)param_6 && (pcVar4 = pcVar4 + -1, *pcVar4 == '0'))) {
          param_6 = param_6 - 1;
        }
      }
    } while (uVar8 < param_6);
    uVar10 = 0;
    uVar8 = 0x15;
  }
LAB_0c154b28:
  pcVar4 = acStack_a9 + 1;
  pcVar3 = (char *)func_0x0c44c210(param_3,param_4,param_6,&iStack_1ac,auStack_128,pcVar4,uVar10,
                                   auStack_1a8);
  puVar13 = param_1;
  if (auStack_128[0] != 0) {
    puVar13 = param_1 + 1;
    *param_1 = 0x2d;
  }
  if (-1 < (int)(param_7 << 0x1d)) {
    if (iStack_1ac < 1) {
      if (iStack_1ac + 5U < 6) {
        *puVar13 = 0x30;
        puVar13[1] = 0x2e;
        for (puVar11 = puVar13 + 2; puVar11 != puVar13 + (2 - iStack_1ac); puVar11 = puVar11 + 1) {
          *puVar11 = 0x30;
        }
        iVar1 = (int)(puVar13 + 2) - iStack_1ac;
        func_0x0c4349f0(iVar1,pcVar4,param_6);
        *(undefined1 *)(iVar1 + param_6) = 0;
        return;
      }
    }
    else if (iStack_1ac <= (int)uVar8) {
      if ((int)param_6 <= iStack_1ac) {
        func_0x0c4349f0(puVar13,pcVar4,param_6);
        uVar8 = iStack_1ac - param_6;
        puVar13 = puVar13 + param_6;
        for (puVar11 = puVar13; (int)puVar11 - (int)puVar13 < (int)uVar8; puVar11 = puVar11 + 1) {
          *puVar11 = 0x30;
        }
        puVar13[uVar8 & ~((int)uVar8 >> 0x1f)] = 0;
        return;
      }
      func_0x0c4349f0(puVar13,pcVar4,iStack_1ac);
      pcVar12 = puVar13 + iStack_1ac;
      puVar13[iStack_1ac] = 0x2e;
      iVar1 = param_6 - iStack_1ac;
      pcVar3 = pcVar12;
      pcVar4 = pcVar4 + iStack_1ac;
      while ((int)pcVar3 - (int)pcVar12 < iVar1) {
        pcVar3 = pcVar3 + 1;
        *pcVar3 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      }
      if (-1 < iVar1) {
        pcVar12 = pcVar12 + iVar1;
      }
      pcVar12[1] = '\0';
      return;
    }
  }
  pcVar12 = puVar13 + 1;
  *puVar13 = acStack_a9[1];
  cVar6 = extraout_r1;
  if (1 < (int)param_6) {
    puVar13[1] = 0x2e;
    do {
      pcVar4 = pcVar4 + 1;
      cVar6 = *pcVar4;
      pcVar12 = pcVar12 + 1;
      *pcVar12 = cVar6;
    } while (puVar13 + param_6 != pcVar12);
    pcVar12 = puVar13 + param_6 + 1;
  }
  *pcVar12 = 'e';
  bVar16 = -1 < iStack_1ac + -1;
  if (bVar16) {
    cVar6 = '+';
  }
  else {
    pcVar3 = pcVar12 + 1;
  }
  if (bVar16) {
    pcVar12[1] = cVar6;
    pcVar3 = pcVar12 + 2;
  }
  func_0x0c068300(pcVar3,0x2c7af0ac);
  return;
}


