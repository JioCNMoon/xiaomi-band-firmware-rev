// FUN_0c0e1314 @ 0xc0e1314  (thumb)

uint FUN_0c0e1314(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_5 == 0) {
    return 0;
  }
  uVar3 = param_1[1];
  uVar1 = FUN_0c67e758(param_3,param_4,uVar3,0);
  uVar2 = param_1[2];
  uVar4 = param_3 - (int)(short)uVar3 * (int)(short)uVar1;
  uVar5 = uVar4 & 0xffff;
  if (uVar2 <= uVar1) {
    return 0xffffffe5;
  }
  if (uVar5 == 0) {
    uVar4 = 0;
    uVar5 = 0;
    if (param_5 < uVar3) goto LAB_0c0e1422;
LAB_0c0e135e:
    uVar3 = param_5 / uVar3;
    uVar5 = uVar3 + uVar1;
    if (uVar2 < uVar3 + uVar1) {
      uVar3 = uVar2 - uVar1;
      uVar5 = uVar2;
    }
    uVar2 = FUN_0c0e1474(param_1,uVar1 <= (uint)param_1[3] && (uint)param_1[3] < uVar5);
    if ((int)uVar2 < 0) {
      FUN_0c130d20(3,0x2cb23f64,0x2ccbe12c,uVar2);
      return uVar2;
    }
    uVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 0xc))(*param_1,param_2,uVar1,0,uVar3);
    if ((int)uVar1 < 0) {
      FUN_0c130d20(3,0x2cb23f84,0x2ccbe12c,uVar1);
      return uVar1;
    }
    iVar6 = param_1[1] * uVar3;
    uVar4 = uVar4 + iVar6;
    if ((uint)param_1[2] <= uVar5) {
      return uVar4;
    }
    param_2 = param_2 + iVar6;
    param_5 = param_5 - iVar6;
    uVar1 = uVar5;
  }
  else {
    uVar2 = FUN_0c0e14d4(param_1,uVar1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar2 = param_1[1];
    if (uVar5 + param_5 <= uVar2) {
      uVar4 = param_5;
    }
    if (uVar2 < uVar5 + param_5) {
      uVar4 = uVar2 - uVar5;
    }
    func_0x0c4c8db0(param_1[9] + uVar5,param_2,uVar4);
    uVar2 = param_1[2];
    uVar1 = uVar1 + 1;
    *(undefined1 *)((int)param_1 + 0x21) = 1;
    if (uVar2 <= uVar1) {
      return uVar4;
    }
    uVar3 = param_1[1];
    param_5 = param_5 - uVar4;
    param_2 = param_2 + uVar4;
    if (uVar3 <= param_5) goto LAB_0c0e135e;
  }
  uVar5 = uVar4;
  if (param_5 == 0) {
    return uVar4;
  }
LAB_0c0e1422:
  uVar4 = FUN_0c0e14d4(param_1,uVar1);
  if (-1 < (int)uVar4) {
    func_0x0c4c8db0(param_1[9],param_2,param_5);
    uVar4 = uVar5 + param_5;
    *(undefined1 *)((int)param_1 + 0x21) = 1;
  }
  return uVar4;
}


