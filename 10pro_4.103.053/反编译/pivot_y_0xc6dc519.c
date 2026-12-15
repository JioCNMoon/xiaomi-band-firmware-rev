// pivot_y @ 0xc6dc519  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint pivot_y(uint param_1,int param_2,char *param_3,uint param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [64];
  undefined4 uStack_308;
  undefined1 auStack_2c7 [131];
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  int iStack_22c;
  int iStack_228;
  undefined1 auStack_1b0 [256];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  
  if (*_DAT_0c6dc75c == '\0') {
    if (*_DAT_0c6dc760 != -1) {
      func_0x0ca4ef40(6,0,_DAT_0c6dc76c,_DAT_0c6dc768,_DAT_0c6dc764);
      func_0x0ca61a5c(2,&uStack_230);
      puVar2 = _DAT_0c6dc774;
      uVar8 = *_DAT_0c6dc774;
      uVar7 = (int)((longlong)_DAT_0c6dc770 * (longlong)iStack_228 >> 0x32) - (iStack_228 >> 0x1f);
      uVar6 = uStack_230 * 1000 + uVar7;
      uVar7 = ((iStack_22c +
               ((((iStack_22c << 5 | uStack_230 >> 0x1b) - iStack_22c) -
                (uint)(uStack_230 * 0x20 < uStack_230)) * 4 | uStack_230 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_230 * 0x7c,uStack_230)) * 8 | uStack_230 * 0x7d >> 0x1d) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_230 * 1000,uVar7);
      if (uVar8 != 0 || _DAT_0c6dc774[1] != 0) {
        uVar4 = (uVar7 - _DAT_0c6dc774[1]) - (uint)(uVar6 < uVar8);
        bVar9 = 4999 < uVar6 - uVar8;
        if (uVar4 == 0 && bVar9 <= uVar4) {
          return uVar4 - !bVar9;
        }
      }
      uVar8 = func_0x0c9ef2d8(3,0,_DAT_0c6dc780,_DAT_0c6dc77c,_DAT_0c6dc778);
      if (uVar6 == 0 && uVar7 == 0) {
        uVar6 = 1;
        uVar7 = 0;
      }
      *puVar2 = uVar6;
      puVar2[1] = uVar7;
      return uVar8;
    }
    if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (char *)0x0)) && (param_4 != 0)) {
      func_0x0c596e18(auStack_348,0,0x40);
      uVar1 = _DAT_0c6dc764;
      func_0x0c6e4758(param_1,param_2,auStack_348,0x40);
      pcVar3 = _DAT_0c6dc7ac;
      puVar11 = auStack_348;
      uVar6 = param_4;
      func_0x0ca4ef40(6,0,_DAT_0c6dc790,_DAT_0c6dc768,uVar1,puVar11,param_4);
      func_0x0ca42cbc(_DAT_0c6dc794,param_3,param_4);
      if (*pcVar3 != '\0') {
        *pcVar3 = '\0';
        lVar10 = func_0x0ca4fa14(0);
        if ((int)((ulonglong)(lVar10 - *_DAT_0c6dca50) >> 0x20) <
            (int)(uint)((uint)(lVar10 - *_DAT_0c6dca50) < 6)) {
          uVar6 = func_0x0ca4ef40(6,0,_DAT_0c6dca60,_DAT_0c6dca3c,uVar1,puVar11,uVar6);
          return uVar6;
        }
        func_0x0ca4ef40(6,0,_DAT_0c6dca54,_DAT_0c6dca3c,uVar1,puVar11,uVar6);
      }
      if (((param_4 < 10) && (iVar5 = func_0x0c597140(auStack_348,_DAT_0c6dc798), iVar5 != 0)) &&
         (iVar5 = func_0x0c6db514(auStack_348), iVar5 == 0)) {
        param_1 = func_0x0ca4ef40(6,0,_DAT_0c6dca4c,_DAT_0c6dca3c,uVar1,param_4);
      }
      else {
        iVar5 = func_0x0c597140(auStack_348,_DAT_0c6dc79c);
        if (iVar5 == 0) {
          uStack_230 = func_0x0c6e4600(param_3,param_4);
          param_1 = func_0x0ca4ef40(6,0,_DAT_0c6dca58,_DAT_0c6dca3c,uVar1,uStack_230);
          if (uStack_230 != 0) {
            func_0x0c6d99a8(4,&uStack_230);
            param_1 = func_0x0c6d9a18(uStack_230);
          }
        }
        else {
          iVar5 = func_0x0c6e22b4(auStack_348,&uStack_230);
          if (iVar5 != 0) {
            func_0x0c6e41e8(auStack_348,0x40);
            iVar5 = func_0x0c6e22b4(auStack_348,&uStack_230);
            if (iVar5 != 0) {
              func_0x0ca4ef40(3,0,_DAT_0c6dc7a0,_DAT_0c6dc768,uVar1,auStack_348);
              uVar6 = func_0x0c9ef2d8(3,0,_DAT_0c6dc7a8,_DAT_0c6dc7a4,auStack_348,param_4);
              return uVar6;
            }
          }
          iVar5 = func_0x0c597140(auStack_348,_DAT_0c6dca28);
          if (iVar5 == 0) {
            func_0x0ca4ef40(6,0,_DAT_0c6dca48,_DAT_0c6dca3c,uVar1);
            func_0x0c6d99a8(4,0);
            func_0x0c596e18(&uStack_308,0,0xd8);
            uStack_308 = CONCAT31(uStack_308._1_3_,1);
            func_0x0ca4ecfc((int)&uStack_308 + 1,_DAT_0c6dca28,0x40);
            param_1 = func_0x0c6d99f0(&uStack_308);
          }
          else {
            iVar5 = func_0x0ca4eea8(auStack_348,_DAT_0c6dca2c,0x1e);
            if ((iVar5 == 0) ||
               (iVar5 = func_0x0ca4eea8(auStack_348,_DAT_0c6dca30,0x1e), iVar5 == 0)) {
              param_1 = func_0x0ca4ef40(6,0,_DAT_0c6dca5c,_DAT_0c6dca3c,uVar1);
            }
            else {
              iVar5 = func_0x0c597140(auStack_348,_DAT_0c6dca34);
              if (iVar5 == 0) {
                uStack_308 = func_0x0c6e44d0(param_3,param_4);
                uVar6 = func_0x0ca4ef40(6,0,_DAT_0c6dca64,_DAT_0c6dca3c,uVar1,uStack_308);
                if (uStack_308 == 0) {
                  return uVar6;
                }
              }
              else {
                iVar5 = func_0x0c6db4c8(auStack_348);
                if (iVar5 == 0) {
                  iVar5 = func_0x0c597140(auStack_348,_DAT_0c6dca38);
                  if ((iVar5 == 0) && (*param_3 == -0x1f)) {
                    uVar6 = func_0x0ca4ef40(6,0,_DAT_0c6dca6c,_DAT_0c6dca3c,uVar1);
                    return uVar6;
                  }
                  if (0xdf < param_4) {
                    *pcVar3 = '\x01';
                    lVar10 = func_0x0ca4fa14(0);
                    *_DAT_0c6dca50 = lVar10;
                  }
                  uStack_358 = uRam0c6dca20;
                  uStack_350 = uRam0c6dca20;
                  iVar5 = func_0x0c6e4270(auStack_348,param_3,param_4,&uStack_358,&uStack_350);
                  if (iVar5 == 0) {
                    return 0;
                  }
                  func_0x0ca4ef40(6,0,_DAT_0c6dca40,_DAT_0c6dca3c,uVar1,puVar11,
                                  (undefined4)uStack_358,uStack_358._4_4_,(undefined4)uStack_350,
                                  uStack_350._4_4_);
                  uStack_b0 = (undefined4)uStack_350;
                  uStack_ac = uStack_350._4_4_;
                  func_0x0c6e1ec8(auStack_348,&uStack_230);
                  func_0x0c6d99a8(4,0);
                  func_0x0c596e18(&uStack_308,0,0xc4);
                  uStack_244 = uStack_a8;
                  uStack_238 = (undefined4)uStack_350;
                  uStack_234 = uStack_350._4_4_;
                  uStack_240 = (undefined4)uStack_358;
                  uStack_23c = uStack_358._4_4_;
                  func_0x0ca46938(auStack_2c7,0x80,_DAT_0c6dca44,auStack_1b0);
                  uVar6 = func_0x0c6d99f0(&uStack_308);
                  return uVar6;
                }
                uStack_308 = func_0x0c6e4588(param_3,param_4);
                func_0x0ca4ef40(6,0,_DAT_0c6dca68,_DAT_0c6dca3c,uVar1,uStack_308);
              }
              func_0x0c6d99a8(4,&uStack_308);
              param_1 = func_0x0c6d9a18(uStack_308);
            }
          }
        }
      }
    }
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c6dc784,_DAT_0c6dc768,_DAT_0c6dc764);
    func_0x0ca61a5c(2,&uStack_230);
    puVar2 = _DAT_0c6dc774;
    uVar8 = *_DAT_0c6dc774;
    param_1 = (int)((longlong)_DAT_0c6dc770 * (longlong)iStack_228 >> 0x32) - (iStack_228 >> 0x1f);
    uVar6 = uStack_230 * 1000 + param_1;
    uVar7 = ((iStack_22c +
             ((((iStack_22c << 5 | uStack_230 >> 0x1b) - iStack_22c) -
              (uint)(uStack_230 * 0x20 < uStack_230)) * 4 | uStack_230 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_230 * 0x7c,uStack_230)) * 8 | uStack_230 * 0x7d >> 0x1d) +
            ((int)param_1 >> 0x1f) + (uint)CARRY4(uStack_230 * 1000,param_1);
    if ((uVar8 == 0 && _DAT_0c6dc774[1] == 0) ||
       (uVar4 = uVar7 - _DAT_0c6dc774[1],
       uVar4 != uVar6 < uVar8 || uVar4 - (uVar6 < uVar8) < (uint)(4999 < uVar6 - uVar8))) {
      uVar8 = func_0x0c9ef2d8(3,0,_DAT_0c6dc780,_DAT_0c6dc78c,_DAT_0c6dc788);
      if (uVar6 == 0 && uVar7 == 0) {
        uVar6 = 1;
        uVar7 = 0;
      }
      *puVar2 = uVar6;
      puVar2[1] = uVar7;
      return uVar8;
    }
  }
  return param_1;
}


