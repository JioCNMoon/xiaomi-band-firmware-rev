// hal_gpio_pin_dir @ 0xc48cbbc  (thumb)

undefined8
hal_gpio_pin_dir(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar2 = (param_3 << 1) >> 0x15;
  uVar3 = uVar2 - 0x3ff;
  if ((int)uVar3 < 0x14) {
    if ((int)uVar3 < 0) {
      uVar5 = FUN_0c485d6c(param_2,param_3,0x8800759c,0x7e37e43c,param_5);
      iVar1 = FUN_0c4865f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
      if (iVar1 != 0) {
        if ((int)param_3 < 0) {
          param_1 = 0;
          param_3 = 0x80000000;
        }
        else if (param_1 == 0 && param_3 == 0) {
          param_3 = 0;
          param_1 = 0;
        }
        else {
          param_1 = 0;
          param_3 = 0x3ff00000;
        }
      }
    }
    else {
      uVar2 = 0xfffff >> (uVar3 & 0xff);
      if ((param_3 & uVar2) == 0 && param_2 == 0) goto LAB_0c48cc4a;
      uVar5 = FUN_0c485d6c(param_2,param_3,0x8800759c,0x7e37e43c,param_5);
      iVar1 = FUN_0c4865f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
      if (iVar1 != 0) {
        if (0 < (int)param_3) {
          param_3 = param_3 + (0x100000 >> (uVar3 & 0xff));
        }
        param_3 = param_3 & ~uVar2;
        param_1 = 0;
      }
    }
LAB_0c48cc10:
    return CONCAT44(param_3,param_1);
  }
  if ((int)uVar3 < 0x34) {
    uVar2 = 0xffffffff >> (uVar2 - 0x413 & 0xff);
    if ((param_2 & uVar2) != 0) {
      uVar5 = FUN_0c485d6c(param_2,param_3,0x8800759c,0x7e37e43c,param_5);
      iVar1 = FUN_0c4865f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
      if (iVar1 != 0) {
        uVar4 = param_1;
        if ((0 < (int)param_3) &&
           ((uVar3 == 0x14 || (uVar4 = param_1 + (1 << (0x34 - uVar3 & 0xff)), uVar4 < param_1)))) {
          param_3 = param_3 + 1;
        }
        param_1 = uVar4 & ~uVar2;
      }
      goto LAB_0c48cc10;
    }
  }
  else if (uVar3 == 0x400) {
    uVar5 = FUN_0c485d6c();
    return uVar5;
  }
LAB_0c48cc4a:
  return CONCAT44(param_3,param_2);
}


