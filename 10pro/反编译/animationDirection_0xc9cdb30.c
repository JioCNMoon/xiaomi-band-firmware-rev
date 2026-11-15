// animationDirection @ 0xc9cdb30  (FUN_0c3a2658)

undefined4
animationDirection(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  uint param_5,uint param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  undefined8 uStack_70;
  char acStack_58 [32];
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  char cStack_15;
  uint uStack_14;
  
  uStack_14 = 0;
  uStack_30._0_4_ = 0;
  uStack_30._4_4_ = 0;
  uStack_70._0_4_ = (undefined4)in_d0;
  uStack_70._4_4_ = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar1 = func_0x0c67e37c((undefined4)uStack_70,uStack_70._4_4_,(undefined4)uStack_70,
                          uStack_70._4_4_);
  if (iVar1 == 0) {
    uVar2 = FUN_0c9cd732(param_1,param_2,param_3,param_4,0x2cdbdfdc,3,param_6,param_7);
    return uVar2;
  }
  iVar1 = func_0x0c67e390((undefined4)uStack_70,uStack_70._4_4_,0xffffffff,0xffefffff);
  if (iVar1 != 0) {
    uVar2 = FUN_0c9cd732(param_1,param_2,param_3,param_4,0x2cdbdfe0,4,param_6,param_7);
    return uVar2;
  }
  iVar1 = func_0x0c67e3cc((undefined4)uStack_70,uStack_70._4_4_,0xffffffff,0x7fefffff);
  if (iVar1 != 0) {
    if ((param_7 & 4) == 0) {
      uVar2 = 0x2cdbdff0;
    }
    else {
      uVar2 = 0x2cdbdfe8;
    }
    if ((param_7 & 4) == 0) {
      uVar4 = 3;
    }
    else {
      uVar4 = 4;
    }
    uVar2 = FUN_0c9cd732(param_1,param_2,param_3,param_4,uVar2,uVar4,param_6,param_7);
    return uVar2;
  }
  iVar1 = func_0x0c67e3cc((undefined4)uStack_70,uStack_70._4_4_,0,0x41cdcd65);
  if ((iVar1 != 0) ||
     (iVar1 = func_0x0c67e390((undefined4)uStack_70,uStack_70._4_4_,0,0xc1cdcd65), iVar1 != 0)) {
    uVar2 = func_0x0c9cdfe0((undefined4)uStack_70,param_1,param_2,param_3,param_4,param_5,param_6,
                            param_7);
    return uVar2;
  }
  cStack_15 = '\0';
  iVar1 = func_0x0c67e390((undefined4)uStack_70,uStack_70._4_4_,0,0);
  uVar6 = in_d0;
  if (iVar1 != 0) {
    cStack_15 = '\x01';
    uStack_70 = func_0x0c67db3c(0,0,(undefined4)uStack_70,uStack_70._4_4_);
    uVar6 = uStack_70;
  }
  uStack_70 = uVar6;
  if ((param_7 & 0x400) == 0) {
    param_5 = 6;
  }
  for (; (uStack_14 < 0x20 && (9 < param_5)); param_5 = param_5 - 1) {
    acStack_58[uStack_14] = '0';
    uStack_14 = uStack_14 + 1;
  }
  uStack_1c = func_0x0c67e40c((undefined4)uStack_70,uStack_70._4_4_);
  uVar6 = func_0x0c67ddd8(uStack_1c);
  uVar6 = func_0x0c67db3c((undefined4)uStack_70,uStack_70._4_4_,(int)uVar6,
                          (int)((ulonglong)uVar6 >> 0x20));
  uStack_38 = func_0x0c67deac((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                              *(undefined4 *)(param_5 * 8 + 0x2cdbdff8),
                              *(undefined4 *)(param_5 * 8 + 0x2cdbdffc));
  uStack_20 = func_0x0c67e45c((int)uStack_38,(int)((ulonglong)uStack_38 >> 0x20));
  uVar6 = func_0x0c67ddb8(uStack_20);
  uStack_30 = func_0x0c67db3c((undefined4)uStack_38,uStack_38._4_4_,(int)uVar6,
                              (int)((ulonglong)uVar6 >> 0x20));
  iVar1 = func_0x0c67e3cc((int)uStack_30,(int)((ulonglong)uStack_30 >> 0x20),0,0x3fe00000);
  if (iVar1 == 0) {
    iVar1 = func_0x0c67e390((undefined4)uStack_30,uStack_30._4_4_,0,0x3fe00000);
    if ((iVar1 == 0) && ((uStack_20 == 0 || ((uStack_20 & 1) != 0)))) {
      uStack_20 = uStack_20 + 1;
    }
  }
  else {
    uStack_20 = uStack_20 + 1;
    uVar6 = func_0x0c67ddb8(uStack_20);
    iVar1 = func_0x0c67e3b8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                            *(undefined4 *)(param_5 * 8 + 0x2cdbdff8),
                            *(undefined4 *)(param_5 * 8 + 0x2cdbdffc));
    if (iVar1 != 0) {
      uStack_20 = 0;
      uStack_1c = uStack_1c + 1;
    }
  }
  if (param_5 == 0) {
    uVar6 = func_0x0c67ddd8(uStack_1c);
    uVar6 = func_0x0c67db3c((undefined4)uStack_70,uStack_70._4_4_,(int)uVar6,
                            (int)((ulonglong)uVar6 >> 0x20));
    uStack_30 = uVar6;
    iVar1 = func_0x0c67e390((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    if (iVar1 != 0) {
      iVar1 = func_0x0c67e3cc((undefined4)uStack_30,uStack_30._4_4_,0,0x3fe00000);
      if (iVar1 == 0) goto LAB_0c9cdef8;
    }
    if ((uStack_1c & 1) != 0) {
      uStack_1c = uStack_1c + 1;
    }
  }
  else {
    uStack_24 = param_5;
    do {
      if (0x1f < uStack_14) break;
      uStack_24 = uStack_24 - 1;
      uVar3 = uStack_14 + 1;
      acStack_58[uStack_14] = (char)uStack_20 + (char)(uStack_20 / 10) * -10 + '0';
      uStack_20 = uStack_20 / 10;
      uStack_14 = uVar3;
    } while (uStack_20 != 0);
    while ((uStack_14 < 0x20 &&
           (uVar3 = uStack_24 - 1, bVar5 = uStack_24 != 0, uStack_24 = uVar3, bVar5))) {
      acStack_58[uStack_14] = '0';
      uStack_14 = uStack_14 + 1;
    }
    if (uStack_14 < 0x20) {
      acStack_58[uStack_14] = '.';
      uStack_14 = uStack_14 + 1;
    }
  }
LAB_0c9cdef8:
  do {
    if (0x1f < uStack_14) break;
    uVar3 = uStack_14 + 1;
    acStack_58[uStack_14] = (char)uStack_1c + (char)((int)uStack_1c / 10) * -10 + '0';
    uStack_1c = (int)uStack_1c / 10;
    uStack_14 = uVar3;
  } while (uStack_1c != 0);
  if (((param_7 & 2) == 0) && ((param_7 & 1) != 0)) {
    if ((param_6 != 0) && ((cStack_15 != '\0' || ((param_7 & 0xc) != 0)))) {
      param_6 = param_6 - 1;
    }
    while ((uStack_14 < param_6 && (uStack_14 < 0x20))) {
      acStack_58[uStack_14] = '0';
      uStack_14 = uStack_14 + 1;
    }
  }
  if (uStack_14 < 0x20) {
    if (cStack_15 == '\0') {
      if ((param_7 & 4) == 0) {
        if ((param_7 & 8) != 0) {
          acStack_58[uStack_14] = ' ';
          uStack_14 = uStack_14 + 1;
        }
      }
      else {
        acStack_58[uStack_14] = '+';
        uStack_14 = uStack_14 + 1;
      }
    }
    else {
      acStack_58[uStack_14] = '-';
      uStack_14 = uStack_14 + 1;
    }
  }
  uVar2 = FUN_0c9cd732(param_1,param_2,param_3,param_4,acStack_58,uStack_14,param_6,param_7);
  return uVar2;
}


