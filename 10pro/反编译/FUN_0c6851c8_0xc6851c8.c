// FUN_0c6851c8 @ 0xc6851c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c6851c8(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar3 = param_4 - 0x3ff;
  if (0x13 < (int)uVar3) {
    if ((int)uVar3 < 0x34) {
      uVar4 = 0xffffffff >> (param_4 - 0x413U & 0xff);
      if ((param_1 & uVar4) != 0) {
        uVar5 = fusion_center_subscribe_all(param_1,param_2,0x8800759c,0x7e37e43c);
        iVar1 = FUN_0c67e3cc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
        if (iVar1 != 0) {
          uVar2 = param_1;
          if ((0 < (int)param_2) &&
             ((uVar3 == 0x14 || (uVar2 = param_1 + (1 << (0x34 - uVar3 & 0xff)), uVar2 < param_1))))
          {
            param_2 = param_2 + 1;
          }
          param_1 = uVar2 & ~uVar4;
        }
        goto LAB_0c685212;
      }
    }
    else if (uVar3 == 0x400) {
      uVar5 = fusion_center_subscribe_all(param_1,param_2,param_1,param_2);
      return uVar5;
    }
LAB_0c68524c:
    return CONCAT44(param_2,param_1);
  }
  if ((int)uVar3 < 0) {
    uVar5 = fusion_center_subscribe_all(param_1,param_2,0x8800759c,0x7e37e43c);
    iVar1 = FUN_0c67e3cc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
    if (iVar1 == 0) goto LAB_0c685212;
    if ((int)param_2 < 0) {
      param_1 = 0;
      param_2 = 0x80000000;
      goto LAB_0c685212;
    }
    param_2 = param_2 | param_1;
    if (param_2 != 0) {
      param_1 = 0;
      param_2 = _FUN_0c6852bc;
      goto LAB_0c685212;
    }
  }
  else {
    uVar4 = 0xfffff >> (uVar3 & 0xff);
    if ((param_2 & uVar4) == 0 && param_1 == 0) goto LAB_0c68524c;
    uVar5 = fusion_center_subscribe_all(param_1,param_2,0x8800759c,0x7e37e43c);
    iVar1 = FUN_0c67e3cc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
    if (iVar1 == 0) goto LAB_0c685212;
    if (0 < (int)param_2) {
      param_2 = param_2 + (0x100000 >> (uVar3 & 0xff));
    }
    param_2 = param_2 & ~uVar4;
  }
  param_1 = 0;
LAB_0c685212:
  return CONCAT44(param_2,param_1);
}


