// FUN_0ca3c040 @ 0xca3c040  (thumb)

int FUN_0ca3c040(undefined4 param_1,char *param_2,uint param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uStack_44;
  int iStack_34;
  int iStack_30;
  char *apcStack_2c [2];
  
  iStack_34 = 0;
  iStack_30 = 0;
  iVar7 = FUN_0ca2d03c(param_2,0,0);
  if (iVar7 < 0) {
    FUN_0ca2cffc(0xfffffff2);
  }
  else {
    cVar15 = *param_2;
    if (cVar15 == '\0') {
LAB_0ca3c0a2:
      if ((param_3 & 4) == 0) {
        uStack_44 = param_3 & 0xfffffff7;
        uVar19 = 0;
      }
      else {
        uVar19 = param_3 & 0xc;
        uStack_44 = param_3;
        if (uVar19 == 0xc) {
          uStack_44 = param_3 & 0xffffffdf;
        }
      }
      FUN_0ca2cf70();
      iVar7 = 0;
      do {
        if (*(short *)(iVar7 * 4 + 0x2012e1b2) < 1) {
          *(undefined4 *)(iVar7 * 4 + 0x2012e1b0) = 0x1ffff;
          iVar14 = 0;
          goto LAB_0ca3c0f2;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 100);
      goto LAB_0ca3c1fe;
    }
    iVar14 = 0;
    iVar7 = 0;
    pcVar8 = param_2;
    do {
      while (iVar14 = iVar14 + 1, cVar15 == '/') {
        pcVar8 = pcVar8 + 1;
        cVar15 = *pcVar8;
        iVar7 = iVar7 + 1;
        if (cVar15 == '\0') goto LAB_0ca3c0a2;
        if (iVar7 == 100) goto LAB_0ca3c084;
        iVar14 = 0;
      }
      cVar15 = pcVar8[1];
      pcVar8 = pcVar8 + 1;
      if (cVar15 == '\0') goto LAB_0ca3c0a2;
    } while (iVar14 != 0xff);
LAB_0ca3c084:
    FUN_0ca2cffc(0xffffffdc);
  }
  return -1;
LAB_0ca3c0f2:
  iVar9 = iVar14 * 0x10;
  iVar18 = iVar14 * 0x10;
  if (0 < (int)((uint)*(ushort *)(iVar9 + 0x2012e342) << 0x14) >> 0x16) goto LAB_0ca3c0ea;
  *(short *)(iVar7 * 4 + 0x2012e1b0) = (short)iVar14;
  *(undefined4 *)(iVar9 + 0x2012e344) = 0;
  *(undefined4 *)(iVar9 + 0x2012e348) = 0;
  *(undefined4 *)(iVar9 + 0x2012e34c) = 0;
  *(undefined4 *)(iVar18 + 0x2012e340) = 0x7ffc0;
  iVar14 = FUN_0ca3b970(param_1,param_2,apcStack_2c,0,0,0);
  pcVar8 = apcStack_2c[0];
  if (iVar14 != 0) {
    iVar9 = func_0x0cbbb310(apcStack_2c[0],0x2cbc9d20);
    if (iVar9 == 0) {
      iVar14 = *(int *)(iVar14 + 0x1c);
    }
    else {
      iVar9 = func_0x0cbbb310(pcVar8,0x2cc774f8);
      if ((iVar9 != 0) && (*pcVar8 != '\0')) {
        iVar14 = FUN_0ca31f34(iVar14,pcVar8);
      }
    }
  }
  uVar16 = (param_3 & 3) - 2;
  uVar10 = FUN_0ca31cf0(iVar14);
  iVar14 = FUN_0ca3b884(uVar10,0,&iStack_30);
  if (iVar14 == 0) {
LAB_0ca3c178:
    iVar14 = FUN_0ca3b970(param_1,param_2,apcStack_2c,0,&iStack_34,&iStack_30);
    if (iVar14 == 0) {
      if (iStack_34 == 0) {
        if (iStack_30 == 0) {
LAB_0ca3c49c:
          FUN_0ca2cffc(0xfffffffe);
          FUN_0ca3b12c(iVar7);
        }
        else {
          FUN_0ca2cffc(0xffffffd8);
          FUN_0ca3b12c(iVar7);
        }
      }
      else {
        FUN_0ca2cffc(0xffffffec);
        FUN_0ca3b12c(iVar7);
      }
      goto LAB_0ca3c206;
    }
    if (iStack_30 == 0) {
      if ((param_3 & 4) == 0) goto LAB_0ca3c49c;
      iVar9 = *(int *)(iVar14 + 8);
      if (*(int *)(iVar9 + 0xf0) == 0) {
        if ((*(int *)(iVar9 + 0x50) != 0) &&
           (*(int *)(iVar9 + 0x50) < *(int *)(iVar9 + 0x168) - *(int *)(iVar9 + 0xddc))) {
          FUN_0ca2cffc(0xffffffe9);
          goto LAB_0ca3c1d6;
        }
        uVar19 = 0;
        iVar14 = FUN_0ca34b80(iVar14,apcStack_2c[0],param_4,0,0);
        if (iVar14 != 0) {
          bVar6 = false;
          goto LAB_0ca3c2d4;
        }
        FUN_0ca2cffc(0xffffffe4);
      }
      else {
        FUN_0ca2cffc(0xffffffe2);
      }
    }
    else {
      FUN_0ca2cffc(0xffffffd8);
    }
  }
  else {
    uVar12 = param_3 & 1;
    if (*(int *)(iVar14 + 0x78) != 1) {
      if (*(int *)(iVar14 + 0x78) != 3) goto LAB_0ca3c178;
      FUN_0ca2cffc(0xffffffeb);
      if (uVar12 != 0) {
        uVar19 = 1;
        bVar6 = true;
        uVar17 = 0x382;
        uVar21 = 0x380;
        goto LAB_0ca3c418;
      }
      goto LAB_0ca3c1d6;
    }
    if (uVar19 != 0xc) {
      if (uVar12 != 0) {
        uVar19 = 0;
        bVar6 = false;
        uVar17 = uVar19;
        uVar21 = uVar19;
        goto LAB_0ca3c418;
      }
      if (1 < uVar16) {
        uVar19 = 0;
        bVar6 = false;
        goto LAB_0ca3c226;
      }
      if (*(int *)(iVar14 + 0x34) << 0x18 < 0) {
        if (*(int *)(*(int *)(iVar14 + 8) + 0xf0) == 0) {
          uVar19 = 0;
          bVar6 = false;
          goto LAB_0ca3c226;
        }
      }
      else {
LAB_0ca3c540:
        if (*(int *)(*(int *)(iVar14 + 8) + 0xf0) == 0) goto LAB_0ca3c42e;
      }
LAB_0ca3c54e:
      FUN_0ca2cffc(0xffffffe2);
      FUN_0ca3b12c(iVar7);
      goto LAB_0ca3c206;
    }
    FUN_0ca2cffc(0xffffffef);
    if (uVar12 == 0) goto LAB_0ca3c1d6;
    uVar19 = 0;
    uVar17 = 0x38c;
    uVar21 = 0x38a;
    bVar6 = false;
LAB_0ca3c418:
    uVar20 = *(uint *)(iVar14 + 0x34);
    if ((uVar20 & 0x100) != 0) {
      if (uVar16 < 2) {
        if ((uVar20 & 0x80) == 0) goto LAB_0ca3c53a;
        if (uVar17 == 0) goto LAB_0ca3c4bc;
        if (uVar21 == 0) goto LAB_0ca3c226;
        goto LAB_0ca3c1d6;
      }
      if (uVar17 == 0) {
LAB_0ca3c4c8:
        if (uVar21 != 0) goto LAB_0ca3c42e;
      }
      else if (uVar21 != 0) goto LAB_0ca3c1d6;
LAB_0ca3c226:
      iVar9 = 0;
      bVar4 = true;
      bVar5 = false;
      bVar3 = false;
      bVar2 = true;
      do {
        iVar11 = iVar9 * 0x10;
        iVar13 = iVar9 * 0x10;
        iVar9 = iVar9 + 1;
        if (((0 < (int)((uint)*(ushort *)(iVar11 + 0x2012e342) << 0x14) >> 0x16) &&
            (iVar11 = (*(int *)(iVar13 + 0x2012e340) << 0xe) >> 0x14, -1 < iVar11)) &&
           (*(int *)(iVar11 * 8 + 0x2012e984) == iVar14)) {
          bVar1 = *(byte *)(iVar13 + 0x2012e340);
          if ((bVar1 & 0x10) == 0) {
            bVar2 = false;
          }
          if ((bVar1 & 0x20) == 0) {
            bVar4 = false;
          }
          if ((bVar1 & 2) != 0) {
            bVar3 = true;
          }
          if ((bVar1 & 4) != 0) {
            bVar5 = true;
          }
        }
      } while (iVar9 != 100);
      if (((((!bVar2) && (uVar12 != 0)) || ((-1 < (int)(param_5 << 0x1f) && (bVar3)))) ||
          ((!bVar4 && (uVar16 < 2)))) || ((-1 < ((int)param_5 >> 1) << 0x1f && (bVar5)))) {
        FUN_0ca2cffc(0xfffffff0);
        FUN_0ca3b12c(iVar7);
        goto LAB_0ca3c206;
      }
LAB_0ca3c2d4:
      iVar9 = FUN_0ca31cf0(iVar14);
      if (iVar9 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = FUN_0ca31cf0();
      }
      uVar12 = 0;
      do {
        if (*(int *)(uVar12 * 8 + 0x2012e984) == iVar11) goto LAB_0ca3c324;
        uVar12 = uVar12 + 1;
      } while (uVar12 != 100);
      uVar12 = 0;
      do {
        if (*(int *)(uVar12 * 8 + 0x2012e984) == 0) goto LAB_0ca3c324;
        uVar12 = uVar12 + 1;
      } while (uVar12 != 100);
      uVar12 = 0xffffffff;
      iVar11 = -8;
      goto LAB_0ca3c348;
    }
    if (uVar16 < 2) {
      if ((uVar20 & 0x80) == 0) {
LAB_0ca3c53a:
        if (uVar17 == 0) goto LAB_0ca3c540;
      }
      else if (uVar17 == 0) {
        uVar21 = 0x391;
LAB_0ca3c4bc:
        if (*(int *)(*(int *)(iVar14 + 8) + 0xf0) != 0) goto LAB_0ca3c54e;
        goto LAB_0ca3c4c8;
      }
    }
    else if (uVar17 == 0) {
LAB_0ca3c42e:
      FUN_0ca2cffc(0xfffffff3);
      FUN_0ca3b12c(iVar7);
      goto LAB_0ca3c206;
    }
  }
LAB_0ca3c1d6:
  FUN_0ca3b12c(iVar7);
  iVar7 = -1;
  goto LAB_0ca3c1e0;
LAB_0ca3c0ea:
  iVar14 = iVar14 + 1;
  if (iVar14 == 100) goto LAB_0ca3c1f8;
  goto LAB_0ca3c0f2;
LAB_0ca3c324:
  iVar11 = uVar12 * 8;
  if (*(int *)(iVar11 + 0x2012e984) == 0) {
    iVar13 = 1;
  }
  else {
    iVar13 = *(int *)(uVar12 * 8 + 0x2012e980) + 1;
  }
  *(int *)(uVar12 * 8 + 0x2012e980) = iVar13;
  *(int *)(iVar11 + 0x2012e984) = iVar9;
LAB_0ca3c348:
  *(uint *)(iVar18 + 0x2012e340) =
       (uVar12 & 0xfff) << 6 |
       (param_3 & 1) << 1 | uVar19 | (uint)(uVar16 < 2) << 2 | uStack_44 >> 1 & 8 |
       (param_5 & 1) << 4 | ((int)param_5 >> 1 & 1U) << 5 |
       *(uint *)(iVar18 + 0x2012e340) & 0xfffc0000;
  if (bVar6) {
    *(undefined4 *)(iVar18 + 0x2012e348) = 0;
    *(int *)(iVar14 + 0x74) = iVar11 + 0x2012e980;
  }
  else {
    *(undefined4 *)(iVar18 + 0x2012e348) = 0;
    *(undefined4 *)(iVar18 + 0x2012e34c) = 0;
    *(int *)(iVar14 + 0x74) = iVar11 + 0x2012e980;
    if (((int)(uStack_44 << 0x1a) < 0) && ((int)((uint)*(byte *)(iVar18 + 0x2012e340) << 0x1d) < 0))
    {
      FUN_0ca34748(iVar14);
    }
  }
  goto LAB_0ca3c1e0;
LAB_0ca3c1f8:
  *(undefined2 *)(iVar7 * 4 + 0x2012e1b2) = 0;
LAB_0ca3c1fe:
  FUN_0ca2cffc(0xffffffe9);
LAB_0ca3c206:
  iVar7 = -1;
LAB_0ca3c1e0:
  FUN_0ca2cfb4();
  return iVar7;
}


