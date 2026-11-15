//  @ 0xc03388c  (thumb)

void FUN_0c03388c(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 uint param_6)

{
  undefined4 uVar1;
  short sVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [32];
  undefined2 auStack_cc [16];
  int aiStack_ac [16];
  uint auStack_6c [18];
  
  iVar8 = *(int *)(param_1 + 0x11e4) + *(int *)(param_1 + 0x11f0) + *(int *)(param_1 + 0x11ec);
  iVar12 = param_6 + (param_6 & 1);
  iVar10 = param_4 + (iVar8 - *(int *)(param_1 + 0x11c0)) * 2;
  iVar9 = param_6 + (param_6 & 1) + *(int *)(param_1 + 0x11c0) * 2;
  FUN_0c030368(iVar12,iVar10);
  iVar6 = *(int *)(param_1 + 0x11f0);
  iVar10 = iVar10 + iVar6 * 2;
  iVar11 = iVar12 + iVar6 * 2;
  func_0x0c034bec(iVar11,iVar10,(*(int *)(param_1 + 0x11c0) + iVar6 * -2) * 2);
  iVar6 = *(int *)(param_1 + 0x11c0) + *(int *)(param_1 + 0x11f0) * -2;
  FUN_0c030368(iVar11 + iVar6 * 2,iVar10 + iVar6 * 2,2);
  FUN_0c031ba8(auStack_6c,auStack_f0,iVar12,*(undefined4 *)(param_1 + 0x11c0),
               *(int *)(param_1 + 0x1224) + 1,param_5,iVar9);
  auStack_6c[0] =
       (int)((uint6)((int6)(int)auStack_6c[0] * 0x42 + (int6)(int)auStack_6c[0] * 0x10000) >> 0x10)
       + 1;
  iVar6 = func_0x0c0301dc(auStack_ec,auStack_6c,*(undefined4 *)(param_1 + 0x1224));
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  iVar11 = LZCOUNT((auStack_6c[0] ^ (int)auStack_6c[0] >> 0x1f) - ((int)auStack_6c[0] >> 0x1f));
  iVar12 = auStack_6c[0] << (iVar11 - 1U & 0xff);
  iVar10 = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
  iVar6 = (iVar11 + 0x1c) - (LZCOUNT(iVar6) - 1U);
  sVar2 = (short)(0x1fffffff / (iVar10 >> 0x10));
  iVar11 = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10);
  iVar10 = (int)((uint6)((int6)(iVar12 + (int)((ulonglong)((longlong)iVar10 * (longlong)iVar11) >>
                                              0x20) * -8) * (int6)sVar2 + (int6)iVar11 * 0x10000) >>
                0x10);
  uVar4 = iVar6 - 0x10;
  if ((int)uVar4 < 0) {
    uVar4 = 0x10 - iVar6;
    iVar11 = -0x80000000 >> (uVar4 & 0xff);
    iVar6 = 0x7fffffff >> (uVar4 & 0xff);
    if (iVar6 < iVar11) {
      iVar12 = iVar11;
      if ((iVar10 <= iVar11) && (iVar12 = iVar10, iVar10 < iVar6)) {
        iVar12 = iVar6;
      }
    }
    else {
      iVar12 = iVar6;
      if ((iVar10 <= iVar6) && (iVar12 = iVar10, iVar10 < iVar11)) {
        iVar12 = iVar11;
      }
    }
    iVar10 = iVar12 << (uVar4 & 0xff);
  }
  else {
    if (0x1f < (int)uVar4) {
      iVar10 = 0;
    }
    if (uVar4 == 0x1f || iVar6 + -0x2f < 0 != SBORROW4(uVar4,0x1f)) {
      iVar10 = iVar10 >> (uVar4 & 0xff);
    }
  }
  *(int *)(param_2 + 0x188) = iVar10;
  FUN_0c033688(aiStack_ac,auStack_ec,*(undefined4 *)(param_1 + 0x1224));
  iVar6 = *(int *)(param_1 + 0x1224);
  if (0 < iVar6) {
    puVar3 = auStack_cc + iVar6;
    piVar13 = aiStack_ac;
    puVar15 = auStack_cc;
    do {
      while( true ) {
        iVar10 = *piVar13 >> 0xc;
        if (*piVar13 < 0x8000000) break;
        puVar14 = puVar15 + 1;
        *puVar15 = 0x7fff;
        piVar13 = piVar13 + 1;
        puVar15 = puVar14;
        if (puVar14 == puVar3) goto LAB_0c033a04;
      }
      if (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000)) {
        uVar5 = (undefined2)iVar10;
      }
      else {
        uVar5 = 0x8000;
      }
      puVar14 = puVar15 + 1;
      *puVar15 = uVar5;
      piVar13 = piVar13 + 1;
      puVar15 = puVar14;
    } while (puVar14 != puVar3);
  }
LAB_0c033a04:
  FUN_0c02c9b4(auStack_cc,iVar6,0xfd71);
  sensor_prox(param_3,param_4,auStack_cc,iVar8,*(undefined4 *)(param_1 + 0x1224),
              *(undefined4 *)(param_1 + 0x13e0));
  if ((*(char *)(param_1 + 0x1299) != '\0') && (*(int *)(param_1 + 0x1234) == 0)) {
    uVar7 = (undefined4)
            ((uint6)((int6)(short)*(undefined4 *)(param_1 + 0x1264) * -0x665 +
                    (int6)((short)((int)*(char *)(param_1 + 0x11b9) >> 1) * -0x4cc +
                          (int)((uint6)((int6)(short)*(undefined4 *)(param_1 + 0x11b0) * -0x33332 +
                                       (int6)((short)*(undefined4 *)(param_1 + 0x1224) * -0x20 +
                                             0x1333) * 0x10000) >> 0x10)) * 0x10000) >> 0x10);
    uVar1 = SignedSaturate(uVar7,0xf);
    SignedDoesSaturate(uVar7,0xf);
    iVar6 = func_0x0c030924(param_3,param_2 + 0x7c,param_1 + 0x1296,param_1 + 0x1298,
                            param_1 + 0x21ac,*(undefined4 *)(param_1 + 0x11bc),
                            *(undefined4 *)(param_1 + 0x1228),uVar1,
                            *(undefined4 *)(param_1 + 0x11dc),*(undefined4 *)(param_1 + 0x1220),
                            *(undefined4 *)(param_1 + 0x11e0),*(undefined4 *)(param_1 + 0x13e0),
                            iVar9);
    if (iVar6 == 0) {
      *(undefined1 *)(param_1 + 0x1299) = 2;
      return;
    }
    *(undefined1 *)(param_1 + 0x1299) = 1;
    return;
  }
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined2 *)(param_1 + 0x1296) = 0;
  *(undefined1 *)(param_1 + 0x1298) = 0;
  *(undefined4 *)(param_1 + 0x21ac) = 0;
  return;
}


