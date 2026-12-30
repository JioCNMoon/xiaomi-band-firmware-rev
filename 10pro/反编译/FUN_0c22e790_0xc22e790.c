// FUN_0c22e790 @ 0xc22e790  (thumb)

undefined8 FUN_0c22e790(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffffffffffff;
  }
  uVar4 = param_1[4];
  if ((uVar4 != 0x1c4f) && (uVar4 != 0x79b1)) {
    return 0xffffffffffffffff;
  }
  if ((param_1[0x19] != 0) && (param_1[0x19] != 0xfffffffb)) {
    return 0xffffffffffffffff;
  }
  if (1 < param_5) {
    return 0xffffffffffffffff;
  }
  if (param_5 == 0) {
    bVar7 = param_3 < param_1[2];
    param_3 = param_3 - param_1[2];
    param_4 = (param_4 - param_1[3]) - (uint)bVar7;
    param_1[0x18] = 0;
    if (uVar4 != 0x1c4f) goto LAB_0c22e7e0;
LAB_0c22e834:
    uVar3 = param_1[2];
    uVar2 = param_1[3];
    if (param_1[0xc] == 1) {
      if (-1 < (int)(uVar2 + param_4 + CARRY4(param_3,uVar3))) {
        lVar8 = FUN_0c110524(param_1[5],1,param_3 - *param_1,param_4 - (param_3 < *param_1),1);
        if (lVar8 == -1) {
          return 0xffffffffffffffff;
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = 0;
        param_1[0x18] = 0;
        if (param_1[0x1a] != 0) {
          if (param_1[0x19] != 0xfffffffc) {
            aod_alarm_cb();
          }
          param_1[0x1a] = 0;
        }
        uVar4 = param_3 + param_1[2];
        uVar2 = param_4 + param_1[3] + (uint)CARRY4(param_3,param_1[2]);
        param_1[2] = uVar4;
        param_1[3] = uVar2;
        param_1[0x19] = 0;
        param_1[0x1c] = 0;
        goto LAB_0c22e7fc;
      }
      if ((int)param_4 < 0) {
        return 0xffffffffffffffff;
      }
    }
    else if ((int)param_4 < 0) {
      bVar7 = CARRY4(param_3,uVar3);
      param_3 = param_3 + uVar3;
      param_4 = uVar2 + param_4 + bVar7;
      if ((int)param_4 < 0) {
        return 0xffffffffffffffff;
      }
      iVar1 = FUN_0c22e6f8(param_1);
      if (iVar1 == -1) {
        return 0xffffffffffffffff;
      }
      uVar3 = param_1[2];
      uVar2 = param_1[3];
      if (param_1[4] != uVar4) goto LAB_0c22e7e8;
    }
    uVar4 = *param_1;
    if ((int)param_4 < (int)(uint)(param_3 < uVar4)) {
      uVar6 = uVar4 - param_3;
      uVar4 = param_3;
      uVar5 = param_4;
    }
    else {
      uVar6 = 0;
      uVar5 = 0;
    }
    bVar7 = CARRY4(uVar3,uVar4);
    uVar3 = uVar3 + uVar4;
    uVar2 = uVar5 + uVar2 + bVar7;
    bVar7 = param_3 < uVar4;
    param_3 = param_3 - uVar4;
    *param_1 = uVar6;
    param_1[1] = param_1[1] + uVar4;
    param_1[2] = uVar3;
    param_4 = (param_4 - uVar5) - (uint)bVar7;
    param_1[3] = uVar2;
  }
  else {
    if (param_1[0x18] != 0) {
      bVar7 = CARRY4(param_3,param_1[0x16]);
      param_3 = param_3 + param_1[0x16];
      param_4 = param_4 + param_1[0x17] + (uint)bVar7;
    }
    param_1[0x18] = 0;
    if (uVar4 == 0x1c4f) goto LAB_0c22e834;
LAB_0c22e7e0:
    if ((int)param_4 < 0) {
      return 0xffffffffffffffff;
    }
    uVar3 = param_1[2];
    uVar2 = param_1[3];
  }
LAB_0c22e7e8:
  if (param_3 != 0 || param_4 != 0) {
    param_1[0x16] = param_3;
    param_1[0x17] = param_4;
    param_1[0x18] = 1;
  }
  uVar4 = param_3 + uVar3;
  uVar2 = uVar2 + param_4 + CARRY4(param_3,uVar3);
LAB_0c22e7fc:
  return CONCAT44(uVar2,uVar4);
}


