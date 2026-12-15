// FUN_0cb20350 @ 0xcb20350  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb20350(char *param_1,undefined1 *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iStack_248;
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [28];
  undefined1 auStack_224 [32];
  undefined1 auStack_204 [64];
  undefined1 uStack_1c4;
  undefined1 uStack_1c3;
  undefined1 uStack_1c2;
  undefined4 uStack_1c1;
  undefined4 uStack_1bd;
  undefined4 uStack_1b9;
  undefined4 uStack_1b5;
  undefined1 uStack_1b1;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 uStack_190;
  int iStack_160;
  undefined1 auStack_15c [32];
  undefined1 uStack_13c;
  undefined3 uStack_13b;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  undefined1 uStack_12b;
  int iStack_128;
  undefined1 auStack_124 [128];
  undefined4 auStack_a4 [2];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [32];
  int iStack_70;
  undefined1 uStack_6c;
  undefined1 auStack_6b [31];
  uint uStack_4c;
  char acStack_48 [36];
  
  FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x458);
  iVar2 = FUN_0cb298da();
  if (iVar2 != 0xa5) {
    FUN_0cb2a138(0x2cd147b8,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x45c);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x45d,1);
    uRam20149fd0 = 2;
    uRam20149fd1 = 1;
    (*pcRam2014a020)();
    return 99;
  }
  FUN_0cb2a138(0x2cd147dc,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x45f);
  if (param_1 == (char *)0x0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x461,0x2cd14804);
    return 99;
  }
  if (*param_1 == '\x05') {
    FUN_0cb2a138(0x2cd14844,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x466);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x467,2);
    uRam20149fd0 = 2;
    uRam20149fd1 = 2;
    (*pcRam2014a020)();
    return 99;
  }
  if ((1 < (byte)(*param_1 - 2U)) || (param_1[1] == '\0')) {
    FUN_0cb2a138(0x2cd1481c,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x46e);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x46f,4);
    uRam20149fd0 = 2;
    uRam20149fd1 = 4;
    (*pcRam2014a020)();
    return 99;
  }
  pcVar4 = param_1 + 1;
  uVar5 = (uint)(byte)param_1[0x51];
  uVar7 = uVar5;
  FUN_0cb2a138(0x2cd14b24,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x473,pcVar4,uVar5);
  func_0x0cbbb0c0(_FUN_0cb20538,pcVar4);
  cVar1 = *param_1;
  func_0x0cbbb510(acStack_48,0,0x20);
  uStack_4c = 0;
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    uStack_4c = 0x20;
    iVar2 = FUN_0cb367b8(acStack_48,&uStack_4c);
    if ((iVar2 != 0) || ((uStack_4c == 0 || (0x1f < uStack_4c)))) {
      FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x480,1,uVar7);
      uRam20149fd0 = 2;
      uRam20149fd1 = 1;
      (*pcRam2014a020)();
      return 99;
    }
    acStack_48[uStack_4c] = '\0';
    param_3 = acStack_48;
  }
  else {
    uStack_4c = func_0x0cbbb1f8(param_3);
  }
  FUN_0cb2a138(0x2cd14480,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x487,uStack_4c,param_3);
  func_0x0cbbb0c0(_FUN_0cb2086c,param_3);
  func_0x0cbbb510(&uStack_6c,0,0x20);
  iStack_70 = 0x20;
  func_0x0cbbb510(auStack_90,0,0x20);
  uStack_94 = 0x20;
  uVar3 = func_0x0cbbb1f8(pcVar4);
  FUN_0cb1ed2c(pcVar4,uVar3,auStack_90,&uStack_94);
  FUN_0cb2a138(0x2cd14654,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x491,auStack_90);
  if (cVar1 == '\x03') {
    func_0x0cbbb510(auStack_244,0,0x20);
    iStack_248 = 0x20;
    iVar2 = FUN_0cb367d8(7,auStack_244,&iStack_248);
    if ((iVar2 == 0) && (iStack_248 != 0)) {
      func_0x0cbbb510(auStack_224,0,0x20);
      FUN_0ca468b8(auStack_224,0x2cd14b84,auStack_240);
      uVar3 = func_0x0cbbb1f8(auStack_224);
      FUN_0cb2a138(0x2cd14b8c,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x49e,uVar3,auStack_224);
      puVar8 = &uStack_6c;
      iVar2 = FUN_0cb1ffe8(auStack_224,param_3,uVar5,puVar8,&iStack_70);
      FUN_0cb2a138(0x2cd145e0,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4a1,iStack_70,puVar8);
      if ((iVar2 == 0) && (iStack_70 == 0x10)) goto LAB_0cb20618;
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4a2,0x2cd14bb8,puVar8);
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x497,0x2cd14b5c);
    }
    uVar3 = 99;
  }
  else {
    puVar8 = &uStack_6c;
    iVar2 = FUN_0cb1ffe8(auStack_90,param_3,uVar5,puVar8,&iStack_70);
    FUN_0cb2a138(0x2cd145e0,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4a5,iStack_70,puVar8);
    if ((iVar2 != 0) || (iStack_70 != 0x10)) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4a6,0x2cd14bb8,puVar8);
      return 99;
    }
LAB_0cb20618:
    auStack_a4[0] = 0;
    auStack_a4[1] = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    if (uVar5 == 0) {
      iVar2 = func_0x0cbbb1f8(auStack_a4);
      *(undefined4 *)((int)auStack_a4 + iVar2) = uRam2cd14be8;
      *(undefined4 *)((int)auStack_a4 + iVar2 + 4) = uRam2cd14bec;
      *(undefined1 *)((int)&uStack_9c + iVar2) = uRam2cd14bf0;
    }
    else {
      FUN_0ca468b8(auStack_a4,0x2cd14bf4,uVar5);
    }
    iVar2 = FUN_0cb20290();
    if (iVar2 == 0) {
      FUN_0cb2a138(0x2cd14c2c,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4b4);
      func_0x0cbbb510(auStack_124,0,0x80);
      iStack_128 = 0x80;
      FUN_0cb2a138(0x2cd14c60,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4b9,0xf,iStack_70);
      uVar3 = func_0x0cbbb1f8(auStack_a4);
      iVar2 = FUN_0cb23bec(0x10,0x2ccb27cc,5,auStack_a4,uVar3,auStack_6b,0xf,auStack_124,&iStack_128
                          );
      if ((iVar2 == 0) && (iStack_128 != 0)) {
        FUN_0cb2a138(0x2cd14ce0,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4c1,iStack_128,auStack_124);
        uStack_12b = 0;
        _uStack_13c = CONCAT31((int3)auStack_124._0_4_,uStack_6c);
        uStack_138._1_3_ = (undefined3)auStack_124._4_4_;
        uStack_138 = CONCAT31(uStack_138._1_3_,SUB41(auStack_124._0_4_,3));
        uStack_134._1_3_ = (undefined3)auStack_124._8_4_;
        uStack_134 = CONCAT31(uStack_134._1_3_,SUB41(auStack_124._4_4_,3));
        uStack_130._1_3_ = (undefined3)auStack_124._12_4_;
        uStack_130 = CONCAT31(uStack_130._1_3_,SUB41(auStack_124._8_4_,3));
        uStack_12c = SUB41(auStack_124._12_4_,3);
        FUN_0cb2a138(0x2cd14d14,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4c7,0x11,&uStack_13c);
        func_0x0cbbb510(auStack_15c,0,0x20);
        iStack_160 = 0x20;
        FUN_0cb1eff8(auStack_90,uStack_94,auStack_15c,&iStack_160);
        FUN_0cb2a138(0x2cd1458c,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4cd,iStack_160);
        iVar2 = iStack_160;
        auStack_15c[iStack_160] = 0;
        func_0x0cbbb510(&uStack_1a0,0,0x40);
        uStack_1a4 = 0x40;
        FUN_0cb1dbc0(&uStack_13c,0x11,auStack_15c,iVar2,&uStack_1a0,&uStack_1a4);
        FUN_0cb2a138(0x2cd14d44,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4d3,uStack_1a4);
        func_0x0cbbb510(&uStack_1c4,0,0x20);
        if (cVar1 == '\x03') {
          uStack_1c4 = 0x4d;
        }
        else {
          uStack_1c4 = 0x4e;
        }
        uStack_1c3 = *param_2;
        uStack_1c2 = param_2[1];
        uStack_1c1 = uStack_1a0;
        uStack_1bd = uStack_19c;
        uStack_1b9 = uStack_198;
        uStack_1b5 = uStack_194;
        uStack_1b1 = uStack_190;
        puVar8 = auStack_204;
        func_0x0cbbb510(puVar8,0,0x40);
        FUN_0cb2a8e6(&uStack_1c4,0x14,puVar8);
        uVar6 = 0x14;
        FUN_0cb2a138(0x2cd14d74,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4e2,0x14,puVar8);
        uVar3 = FUN_0cb1dbee(2);
        if (pcRam2014a024 == (code *)0x0) {
          FUN_0cb2a138(0x2cd14df0,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4ee,uVar6,puVar8);
          uVar3 = 99;
        }
        else {
          if (cVar1 == '\x03') {
            uVar6 = 0x2cd14ad4;
          }
          else {
            uVar6 = 0x2cd14afc;
          }
          FUN_0cb2a138(0x2cd14da4,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4e9,cVar1 == '\x03',uVar3,uVar6
                       ,0x24);
          (*pcRam2014a024)(uVar3,&uStack_1c4,0x14,uVar6,0x24,(param_2[1] & 2) == 0);
          uRam20149fd0 = 1;
          uRam20149fd1 = 0;
          (*pcRam2014a020)();
          uVar3 = 0;
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4c0,0x2cd14cac);
        uVar3 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4b2,0x2cd14c00);
      uVar3 = 99;
    }
  }
  return uVar3;
}


