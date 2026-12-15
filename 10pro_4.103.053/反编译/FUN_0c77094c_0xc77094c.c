// FUN_0c77094c @ 0xc77094c  (thumb)

void FUN_0c77094c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,byte param_13,
                 undefined4 param_14)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined1 auStack_f0 [8];
  undefined2 uStack_e8;
  undefined1 uStack_e6;
  byte bStack_e5;
  undefined4 uStack_d8;
  
  if (4 < param_13) {
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      FUN_0c9fbb04(3,0,0x2cc8c538,&stack0xffffffdc);
    }
    return;
  }
  func_0x0c596e18(auStack_f0,0,200);
  auStack_f0[0] = 1;
  uStack_e8 = (undefined2)param_2;
  uStack_e6 = (undefined1)param_1;
  bStack_e5 = param_13;
  FUN_0ca4ef40(6,0,0x2cc8cffc,0x2cca1904,0x2cddc6a0,param_1);
  if (param_2 == 0x32b) {
    FUN_0ca61a5c(5,&uStack_100);
    uVar1 = iStack_f8 / 1000000;
    uVar3 = uStack_100 * 1000 + uVar1;
    iVar2 = ((iStack_fc +
             ((((iStack_fc << 5 | uStack_100 >> 0x1b) - iStack_fc) -
              (uint)(uStack_100 * 0x20 < uStack_100)) * 4 | uStack_100 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_100 * 0x7c,uStack_100)) * 8 | uStack_100 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_100 * 1000,uVar1);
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
      FUN_0c7704e4(3,0x32b,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11
                   ,param_12,param_13,param_14,&uStack_e8);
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
    FUN_0c7704e4(param_1,0x32b,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,&uStack_e8);
  }
  else {
lv_textarea:
    FUN_0c7704e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,&uStack_e8);
    if (param_1 != 3) goto LAB_0c7709d4;
LAB_0c770a26:
    if (param_13 == 2) {
      uStack_d8 = FUN_0c7719bc();
      FUN_0ca4ef40(6,0,0x2cc8d020,0x2cca1904,0x2cddc6a0,uStack_d8);
    }
  }
LAB_0c7709d4:
  FUN_0c903338(auStack_f0);
  return;
}


