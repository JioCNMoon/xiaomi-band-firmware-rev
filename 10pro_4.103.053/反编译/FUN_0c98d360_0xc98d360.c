// FUN_0c98d360 @ 0xc98d360  (thumb)

int FUN_0c98d360(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uStack_168;
  ushort uStack_160;
  ushort uStack_15e;
  undefined3 uStack_15c;
  undefined1 uStack_159;
  undefined4 uStack_158;
  undefined1 uStack_154;
  char acStack_152 [2];
  uint auStack_150 [3];
  undefined4 uStack_144;
  char acStack_142 [2];
  uint uStack_140;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  char acStack_130 [260];
  uint uStack_2c;
  
  uVar10 = 0;
  func_0x0c596e18(acStack_130,0,0x108);
  if (iRam2011db14 == 0) {
    return 2;
  }
  if (0x10 < param_2) {
    return 6;
  }
  if ((*(char *)(iRam2011db14 + 0x24c) == '\x04') ||
     ((*(char *)(iRam2011db14 + 1) != '\0' && (*(char *)(iRam2011db14 + 0x24c) == '\x03')))) {
    return 1;
  }
  auStack_150[0] = 0;
  auStack_150[1] = 0;
  uStack_158 = uRam2ce10df0;
  auStack_150[2] = 0;
  uStack_144 = 0;
  uStack_154 = (undefined1)uRam2ce10df4;
  uStack_160 = 0;
  iVar4 = FUN_0c98d07c(1);
  if (iVar4 != 0) {
    if (uStack_2c == 0) {
      return iVar4;
    }
    if (uStack_2c == 1) {
      return 5;
    }
    cVar3 = '\0';
    cVar6 = '\0';
    goto LAB_0c98d3e4;
  }
  if (iRam2011db14 == 0) {
    if (uStack_2c == 0) {
      iVar4 = 1;
      goto LAB_0c98d5fe;
    }
LAB_0c98d5ec:
    if (uStack_2c == 1) {
LAB_0c98d8e8:
      iVar4 = 5;
      goto LAB_0c98d5fe;
    }
    cVar3 = '\x01';
    iVar4 = 1;
    cVar6 = '\0';
LAB_0c98d3e4:
    if ((byte)acStack_130[uStack_2c - 1] == 0x90) {
      if (acStack_130[uStack_2c] != '\0') goto LAB_0c98d402;
LAB_0c98d620:
      if (iVar4 == 0) {
        return 0;
      }
    }
    else {
      if ((byte)acStack_130[uStack_2c - 1] - 0x62 < 2) goto LAB_0c98d620;
LAB_0c98d402:
      iVar4 = 5;
    }
    if (cVar6 == '\0') {
      if (cVar3 == '\0') {
        return iVar4;
      }
LAB_0c98d5fe:
      FUN_0ca4ef40(3,0,0x2ccf1710,iVar4);
      FUN_0c98d07c(0);
      return iVar4;
    }
  }
  else {
    iVar11 = FUN_0c99ac8c(&uStack_158,5,auStack_150,0x10,&uStack_160,10000);
    uVar7 = (uint)uStack_160;
    FUN_0ca4ef40(7,0,0x2ccf167c,iVar11,uVar7);
    iVar4 = iRam2011db14;
    if (iVar11 == 0xf3) {
      if (cRam2011db28 == '\0') {
        cRam2011db28 = '\x01';
        FUN_0c9ef2d8(3,0,0x3939341a,0x2ce10de0,0x2cc7462c,0xf3);
      }
LAB_0c98d656:
      if (uStack_2c == 0) {
LAB_0c98d5fa:
        iVar4 = 1;
        goto LAB_0c98d5fe;
      }
      if (uStack_2c == 1) goto LAB_0c98d8e8;
      cVar3 = '\x01';
      cVar6 = '\0';
      iVar4 = 1;
      goto LAB_0c98d3e4;
    }
    if (iVar11 != 0) goto LAB_0c98d656;
    uVar9 = (uint)uStack_160;
    if ((uVar9 < 2) || (acStack_152[uVar9] != -0x70)) {
      if (uStack_2c != 0) goto LAB_0c98d5ec;
      goto LAB_0c98d5fa;
    }
    if (acStack_152[uVar9 + 1] != '\0') {
      if (uStack_2c != 0) {
        if (uStack_2c != 1) {
          cVar3 = '\x01';
          iVar4 = 1;
          cVar6 = '\0';
          goto LAB_0c98d3e4;
        }
        goto LAB_0c98d8e8;
      }
      goto LAB_0c98d5fa;
    }
    cVar6 = (char)auStack_150[0];
    uVar10 = auStack_150[0] & 0xff;
    iVar11 = iRam2011db14 + uVar10 * 0x93;
    cVar3 = *(char *)(iVar11 + 1);
    acStack_130[0] = (char)auStack_150[0];
    if (cVar3 != '\0') {
      if (uStack_2c != 0) {
        if (uStack_2c == 1) goto LAB_0c98d8e8;
        cVar6 = '\0';
        iVar4 = 1;
        goto LAB_0c98d3e4;
      }
      goto LAB_0c98d5fa;
    }
    *(undefined1 *)(iVar11 + 1) = 1;
    *(char *)(iVar4 + 0x24c) = *(char *)(iVar4 + 0x24c) + '\x01';
    FUN_0ca4ef40(7,0,0x2ccf16b8,uVar10,uVar7);
    if (param_2 == 0) {
LAB_0c98d5b4:
      func_0x0c595e30(param_3,acStack_130,0x108);
      iVar4 = 0;
      if (uStack_2c == 0) {
        return 0;
      }
LAB_0c98d5c8:
      if (uStack_2c != 1) {
        cVar3 = '\x01';
        cVar6 = cVar3;
        goto LAB_0c98d3e4;
      }
      iVar4 = 5;
    }
    else {
      uStack_168 = (param_2 & 0xff) + 6 & 0xff;
      pcVar5 = (char *)FUN_0ca57fd4(uStack_168);
      if (pcVar5 == (char *)0x0) {
        uStack_168 = 0;
      }
      else {
        pcVar5[4] = (char)param_2;
        pcVar5[1] = -0x5c;
        pcVar5[2] = '\x04';
        pcVar5[3] = '\0';
        *pcVar5 = cVar6;
        func_0x0c595e30(pcVar5 + 5,param_1,param_2);
        pcVar5[uStack_168 - 1] = '\0';
      }
      if (iRam2011db14 != 0) {
        iVar4 = FUN_0c99ac8c(pcVar5,uStack_168,acStack_130 + 1,0x100,&uStack_160,10000);
        FUN_0ca4ef40(7,0,0x2ccf167c,iVar4,uStack_160);
        if (iVar4 == 0xf3) {
          if (cRam2011db28 == '\0') {
            cRam2011db28 = '\x01';
            FUN_0c9ef2d8(3,0,0x3939341a,0x2ce10de0,0x2cc7462c,0xf3);
          }
        }
        else if (iVar4 == 0) {
          FUN_0ca57f88(pcVar5);
          uStack_2c = (uint)uStack_160;
          func_0x0c595e30(iRam2011db14 + uVar10 * 0x93 + 0x82,param_1,param_2);
          *(char *)(uVar10 * 0x93 + iRam2011db14 + 0x92) = (char)param_2;
          goto LAB_0c98d5b4;
        }
      }
      FUN_0ca57f88(pcVar5);
      iVar4 = 1;
      if (uStack_2c != 0) goto LAB_0c98d5c8;
    }
  }
  FUN_0ca61a5c(2,&uStack_140);
  uVar7 = iStack_138 / 1000000;
  uVar9 = uStack_140 * 1000 + uVar7;
  iVar11 = ((iStack_13c +
            ((((iStack_13c << 5 | uStack_140 >> 0x1b) - iStack_13c) -
             (uint)(uStack_140 * 0x20 < uStack_140)) * 4 | uStack_140 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_140 * 0x7c,uStack_140)) * 8 | uStack_140 * 0x7d >> 0x1d) +
           ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_140 * 1000,uVar7);
  if (((uRam2011db20 == 0 && iRam2011db24 == 0) ||
      ((uint)(uVar9 - uRam2011db20 < 300000) <=
       -((iVar11 - iRam2011db24) - (uint)(uVar9 < uRam2011db20)))) &&
     (FUN_0c9ef2d8(3,0,0x393935a9,0x2ce10db4,0x2ccf16e0,iVar4), uRam2011db20 = uVar9,
     iRam2011db24 = iVar11, uVar9 == 0 && iVar11 == 0)) {
    uRam2011db20 = 1;
    iRam2011db24 = 0;
  }
  iVar11 = iRam2011db14;
  *param_3 = 4;
  if (iVar11 == 0) {
    if (uVar10 < 4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc98d68a);
      (*pcVar1)();
    }
    uVar8 = 2;
  }
  else if (uVar10 < 4) {
    if (*(char *)(iVar11 + uVar10 * 0x93 + 1) == '\0') {
      return iVar4;
    }
    if (uVar10 == 0) {
      if (*(char *)(iVar11 + 1) == '\0') {
        return iVar4;
      }
      iVar11 = 0;
LAB_0c98d4d0:
      FUN_0ca4ef40(7,0,0x2ccf1694,uVar10);
      iVar2 = iRam2011db14;
      func_0x0c596e18(iRam2011db14 + iVar11,0,0x93);
      *(char *)(iVar2 + 0x24c) = *(char *)(iVar2 + 0x24c) + -1;
      FUN_0c98d07c(0);
      return iVar4;
    }
    uStack_140 = 0;
    iStack_13c = 0;
    iStack_138 = 0;
    uStack_134 = 0;
    uStack_15e = 0;
    _uStack_15c = CONCAT13((char)uVar10,0x807000);
    _uStack_15c = CONCAT31(stack0xfffffea5,(char)uVar10);
    iVar11 = FUN_0c99ac8c(&uStack_15c,4,&uStack_140,0x10,&uStack_15e,10000);
    uVar7 = (uint)uStack_15e;
    FUN_0ca4ef40(7,0,0x2ccf167c,iVar11,uVar7);
    if (iVar11 == 0xf3) {
      if (cRam2011db28 == '\0') {
        uVar7 = 0x2cc7462c;
        cRam2011db28 = '\x01';
        FUN_0c9ef2d8(3,0,0x3939341a,0x2ce10de0,0x2cc7462c,0xf3);
      }
    }
    else if (((iVar11 == 0) && (acStack_142[uStack_15e] == -0x70)) &&
            (acStack_142[uStack_15e + 1] == '\0')) {
      if (*(char *)(iRam2011db14 + uVar10 * 0x93 + 1) == '\0') {
        return iVar4;
      }
      iVar11 = uVar10 * 0x93;
      goto LAB_0c98d4d0;
    }
    if (*(char *)(uVar10 * 0x93 + iRam2011db14 + 1) != '\0') {
      FUN_0ca4ef40(7,0,0x2ccf1694,uVar10,uVar7);
      iVar11 = iRam2011db14;
      func_0x0c596e18(uVar10 * 0x93 + iRam2011db14,0,0x93);
      *(char *)(iVar11 + 0x24c) = *(char *)(iVar11 + 0x24c) + -1;
      FUN_0c98d07c(0);
    }
    uVar8 = 1;
  }
  else {
    uVar8 = 6;
  }
  FUN_0ca4ef40(3,0,0x2ccf16e8,uVar8);
  return iVar4;
}


