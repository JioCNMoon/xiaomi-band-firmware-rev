// FUN_0c77094e @ 0xc77094e  (thumb)

void FUN_0c77094e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,byte param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined1 auStack_e8 [8];
  undefined2 uStack_e0;
  undefined1 uStack_de;
  byte bStack_dd;
  undefined4 uStack_d0;
  
  if (4 < param_15) {
    param_6 = 0x2cca1904;
    param_5 = 0x2cc8c538;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      FUN_0c9fbb04(3,0,param_5,&stack0xffffffe4);
    }
    return;
  }
  param_5 = param_3;
  param_6 = param_4;
  func_0x0c596e18(auStack_e8,0,200);
  auStack_e8[0] = 1;
  uStack_e0 = (undefined2)param_2;
  uStack_de = (undefined1)param_1;
  bStack_dd = param_15;
  FUN_0ca4ef40(6,0,0x2cc8cffc,0x2cca1904,0x2cddc6a0,param_1);
  if (param_2 == 0x32b) {
    FUN_0ca61a5c(5,&uStack_f8);
    uVar1 = iStack_f0 / 1000000;
    uVar3 = uStack_f8 * 1000 + uVar1;
    iVar2 = ((iStack_f4 +
             ((((iStack_f4 << 5 | uStack_f8 >> 0x1b) - iStack_f4) -
              (uint)(uStack_f8 * 0x20 < uStack_f8)) * 4 | uStack_f8 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_f8 * 0x7c,uStack_f8)) * 8 | uStack_f8 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_f8 * 1000,uVar1);
    switch(param_1) {
    case 2:
    case 5:
    case 9:
      if (iRam2010e12c == 0 && uRam2010e128 == 0) {
        uRam2010e128 = uVar3;
        iRam2010e12c = iVar2;
      }
      break;
    case 3:
      uRam2010e128 = 0;
      iRam2010e12c = 0;
      uRam2010e130 = uVar3;
      iRam2010e134 = iVar2;
      FUN_0c7704e4(3,0x32b,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                   param_13,param_14,param_15,param_16,&uStack_e0);
      goto LAB_0c770a26;
    default:
      goto lv_textarea;
    case 6:
      if (uRam2010e128 != 0 || iRam2010e12c != 0) {
        bVar4 = uRam2010e130 < uRam2010e128;
        uRam2010e128 = uRam2010e130 - uRam2010e128;
        uRam2010e130 = uRam2010e128 + uVar3;
        iRam2010e134 = iVar2 + ((iRam2010e134 - iRam2010e12c) - (uint)bVar4) +
                               (uint)CARRY4(uRam2010e128,uVar3);
        uRam2010e128 = 0;
        iRam2010e12c = 0;
      }
    }
    FUN_0c7704e4(param_1,0x32b,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                 param_13,param_14,param_15,param_16,&uStack_e0);
  }
  else {
lv_textarea:
    FUN_0c7704e4(param_1,param_2,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                 param_13,param_14,param_15,param_16,&uStack_e0);
    if (param_1 != 3) goto LAB_0c7709d4;
LAB_0c770a26:
    if (param_15 == 2) {
      uStack_d0 = FUN_0c7719bc();
      FUN_0ca4ef40(6,0,0x2cc8d020,0x2cca1904,0x2cddc6a0,uStack_d0);
    }
  }
LAB_0c7709d4:
  FUN_0c903338(auStack_e8);
  return;
}


