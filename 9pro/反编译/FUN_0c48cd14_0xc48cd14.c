// FUN_0c48cd14 @ 0xc48cd14  (thumb)

undefined8
FUN_0c48cd14(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar2 = (param_3 << 1) >> 0x15;
  uVar3 = uVar2 - 0x3ff;
  uVar4 = param_1;
  if ((int)uVar3 < 0x14) {
    if ((int)uVar3 < 0) {
      uVar5 = FUN_0c485d6c(param_2,param_3,0x8800759c,0x7e37e43c,param_5);
      iVar1 = FUN_0c4865f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
      if (iVar1 != 0) {
        if ((int)param_3 < 0) {
          uVar4 = 0;
          if ((param_3 & 0x7fffffff) == 0 && param_1 == 0) {
            param_3 = 0x80000000;
          }
          else {
            param_3 = 0xbff00000;
          }
        }
        else {
          param_3 = 0;
          uVar4 = 0;
        }
      }
    }
    else {
      uVar2 = 0xfffff >> (uVar3 & 0xff);
      if ((param_3 & uVar2) == 0 && param_2 == 0) goto LAB_0c48cd9e;
      uVar5 = FUN_0c485d6c(param_2,param_3,0x8800759c,0x7e37e43c,param_5);
      iVar1 = FUN_0c4865f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
      if (iVar1 != 0) {
        if ((int)param_3 < 0) {
          param_3 = param_3 + (0x100000 >> (uVar3 & 0xff));
        }
        param_3 = param_3 & ~uVar2;
        uVar4 = 0;
      }
    }
LAB_0c48cd68:
    return CONCAT44(param_3,uVar4);
  }
  if ((int)uVar3 < 0x34) {
    uVar2 = 0xffffffff >> (uVar2 - 0x413 & 0xff);
    if ((param_2 & uVar2) != 0) {
      uVar5 = FUN_0c485d6c(param_2,param_3,0x8800759c,0x7e37e43c,param_5);
      iVar1 = FUN_0c4865f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
      if (iVar1 != 0) {
        if (((int)param_3 < 0) &&
           ((uVar3 == 0x14 || (uVar4 = param_1 + (1 << (0x34 - uVar3 & 0xff)), uVar4 < param_1)))) {
          param_3 = param_3 + 1;
        }
        uVar4 = uVar4 & ~uVar2;
      }
      goto LAB_0c48cd68;
    }
  }
  else if (uVar3 == 0x400) {
    uVar5 = FUN_0c485d6c();
    return uVar5;
  }
LAB_0c48cd9e:
  return CONCAT44(param_3,param_2);
}


