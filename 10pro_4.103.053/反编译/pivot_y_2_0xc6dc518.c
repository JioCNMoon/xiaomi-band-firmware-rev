// pivot_y_2 @ 0xc6dc518  (thumb)

uint pivot_y_2(uint param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  undefined1 *puVar7;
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
  
  cVar1 = cRam20109581;
  if (cRam20109581 == '\0') {
    if (cRam200dda34 != -1) {
      FUN_0ca4ef40(6,0,0x2cc70698,0x2cc6f468,0x2cdd3390);
      FUN_0ca61a5c(2,&uStack_230);
      uVar3 = iStack_228 / 1000000;
      uVar4 = uStack_230 * 1000 + uVar3;
      iVar2 = ((iStack_22c +
               ((((iStack_22c << 5 | uStack_230 >> 0x1b) - iStack_22c) -
                (uint)(uStack_230 * 0x20 < uStack_230)) * 4 | uStack_230 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_230 * 0x7c,uStack_230)) * 8 | uStack_230 * 0x7d >> 0x1d) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_230 * 1000,uVar3);
      if (uRam20109418 != 0 || iRam2010941c != 0) {
        uVar3 = (iVar2 - iRam2010941c) - (uint)(uVar4 < uRam20109418);
        bVar5 = 4999 < uVar4 - uRam20109418;
        if (uVar3 == 0 && bVar5 <= uVar3) {
          return uVar3 - !bVar5;
        }
      }
      uVar3 = FUN_0c9ef2d8(3,0,0x393934e2,0x2cdd3378,0x2cc706cc);
      if (uVar4 == 0 && iVar2 == 0) {
        uVar4 = 1;
        iVar2 = 0;
      }
      uRam20109418 = uVar4;
      iRam2010941c = iVar2;
      return uVar3;
    }
    if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (char *)0x0)) && (param_4 != 0)) {
      func_0x0c596e18(auStack_348,0,0x40);
      FUN_0c6e4758(param_1,param_2,auStack_348,0x40);
      puVar7 = auStack_348;
      uVar3 = param_4;
      FUN_0ca4ef40(6,0,0x2cc706d8,0x2cc6f468,0x2cdd3390,puVar7,param_4);
      FUN_0ca42cbc(0x2cc70704,param_3,param_4);
      if (cRam20109580 != '\0') {
        cRam20109580 = cVar1;
        lVar6 = FUN_0ca4fa14(0);
        lVar6 = lVar6 - CONCAT44(uRam20109578._4_4_,(undefined4)uRam20109578);
        if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((uint)lVar6 < 6)) {
          uVar3 = FUN_0ca4ef40(6,0,0x2cc70718,0x2cc6f468,0x2cdd3390,puVar7,uVar3);
          return uVar3;
        }
        FUN_0ca4ef40(6,0,0x2cc70738,0x2cc6f468,0x2cdd3390,puVar7,uVar3);
      }
      if (((param_4 < 10) && (iVar2 = func_0x0c597140(auStack_348,0x2cc7076c), iVar2 != 0)) &&
         (iVar2 = FUN_0c6db514(auStack_348), iVar2 == 0)) {
        param_1 = FUN_0ca4ef40(6,0,0x2cc70780,0x2cc6f468,0x2cdd3390,param_4);
      }
      else {
        iVar2 = func_0x0c597140(auStack_348,0x2cc6fa54);
        if (iVar2 == 0) {
          uStack_230 = FUN_0c6e4600(param_3,param_4);
          param_1 = FUN_0ca4ef40(6,0,0x2cc707a4,0x2cc6f468,0x2cdd3390,uStack_230);
          if (uStack_230 != 0) {
            FUN_0c6d99a8(4,&uStack_230);
            param_1 = FUN_0c6d9a18(uStack_230);
          }
        }
        else {
          iVar2 = FUN_0c6e22b4(auStack_348,&uStack_230);
          if (iVar2 != 0) {
            FUN_0c6e41e8(auStack_348,0x40);
            iVar2 = FUN_0c6e22b4(auStack_348,&uStack_230);
            if (iVar2 != 0) {
              FUN_0ca4ef40(3,0,0x2cc707c0,0x2cc6f468,0x2cdd3390,auStack_348);
              uVar3 = FUN_0c9ef2d8(3,0,0x39393546,0x2cdd3364,auStack_348,param_4);
              return uVar3;
            }
          }
          iVar2 = func_0x0c597140(auStack_348,0x2cc7076c);
          if (iVar2 == 0) {
            FUN_0ca4ef40(6,0,0x2cc707f0,0x2cc6f468,0x2cdd3390);
            FUN_0c6d99a8(4,0);
            func_0x0c596e18(&uStack_308,0,0xd8);
            uStack_308 = CONCAT31(uStack_308._1_3_,1);
            FUN_0ca4ecfc((int)&uStack_308 + 1,0x2cc7076c,0x40);
            param_1 = FUN_0c6d99f0(&uStack_308);
          }
          else {
            iVar2 = FUN_0ca4eea8(auStack_348,0x2cc70818,0x1e);
            if ((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(auStack_348,0x2cc70858,0x1e), iVar2 == 0)) {
              param_1 = FUN_0ca4ef40(6,0,0x2cc7083c,0x2cc6f468,0x2cdd3390);
            }
            else {
              iVar2 = func_0x0c597140(auStack_348,0x2cc6fb04);
              if (iVar2 == 0) {
                uStack_308 = FUN_0c6e44d0(param_3,param_4);
                uVar3 = FUN_0ca4ef40(6,0,0x2cc7087c,0x2cc6f468,0x2cdd3390,uStack_308);
                if (uStack_308 == 0) {
                  return uVar3;
                }
              }
              else {
                iVar2 = FUN_0c6db4c8(auStack_348);
                if (iVar2 == 0) {
                  iVar2 = func_0x0c597140(auStack_348,0x2cc708c4);
                  if ((iVar2 == 0) && (*param_3 == -0x1f)) {
                    uVar3 = FUN_0ca4ef40(6,0,0x2cc708e8,0x2cc6f468,0x2cdd3390);
                    return uVar3;
                  }
                  if (0xdf < param_4) {
                    cRam20109580 = '\x01';
                    uRam20109578 = FUN_0ca4fa14(0);
                  }
                  uStack_358 = 0;
                  uStack_350 = 0;
                  iVar2 = FUN_0c6e4270(auStack_348,param_3,param_4,&uStack_358,&uStack_350);
                  if (iVar2 == 0) {
                    return 0;
                  }
                  FUN_0ca4ef40(6,0,0x2cc70908,0x2cc6f468,0x2cdd3390,puVar7,(undefined4)uStack_358,
                               uStack_358._4_4_,(undefined4)uStack_350,uStack_350._4_4_);
                  uStack_b0 = (undefined4)uStack_350;
                  uStack_ac = uStack_350._4_4_;
                  FUN_0c6e1ec8(auStack_348,&uStack_230);
                  FUN_0c6d99a8(4,0);
                  func_0x0c596e18(&uStack_308,0,0xc4);
                  uStack_244 = uStack_a8;
                  uStack_238 = (undefined4)uStack_350;
                  uStack_234 = uStack_350._4_4_;
                  uStack_240 = (undefined4)uStack_358;
                  uStack_23c = uStack_358._4_4_;
                  FUN_0ca46938(auStack_2c7,0x80,0x2cbe8de4,auStack_1b0);
                  uVar3 = FUN_0c6d99f0(&uStack_308);
                  return uVar3;
                }
                uStack_308 = FUN_0c6e4588(param_3,param_4);
                FUN_0ca4ef40(6,0,0x2cc708a0,0x2cc6f468,0x2cdd3390,uStack_308);
              }
              FUN_0c6d99a8(4,&uStack_308);
              param_1 = FUN_0c6d9a18(uStack_308);
            }
          }
        }
      }
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc70670,0x2cc6f468,0x2cdd3390);
    FUN_0ca61a5c(2,&uStack_230);
    param_1 = iStack_228 / 1000000;
    uVar3 = uStack_230 * 1000 + param_1;
    iVar2 = ((iStack_22c +
             ((((iStack_22c << 5 | uStack_230 >> 0x1b) - iStack_22c) -
              (uint)(uStack_230 * 0x20 < uStack_230)) * 4 | uStack_230 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_230 * 0x7c,uStack_230)) * 8 | uStack_230 * 0x7d >> 0x1d) +
            ((int)param_1 >> 0x1f) + (uint)CARRY4(uStack_230 * 1000,param_1);
    if ((uRam20109418 == 0 && iRam2010941c == 0) ||
       (iVar2 - iRam2010941c != (uint)(uVar3 < uRam20109418) ||
        (iVar2 - iRam2010941c) - (uint)(uVar3 < uRam20109418) < (uint)(4999 < uVar3 - uRam20109418))
       ) {
      uVar4 = FUN_0c9ef2d8(3,0,0x393934e2,0x2cdd3384,0x2cc4ae38);
      if (uVar3 == 0 && iVar2 == 0) {
        uVar3 = 1;
        iVar2 = 0;
      }
      uRam20109418 = uVar3;
      iRam2010941c = iVar2;
      return uVar4;
    }
  }
  return param_1;
}


