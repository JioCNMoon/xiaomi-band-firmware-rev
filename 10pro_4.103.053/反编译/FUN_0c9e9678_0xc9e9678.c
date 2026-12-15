// FUN_0c9e9678 @ 0xc9e9678  (thumb)

uint FUN_0c9e9678(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r11;
  
  if (param_5 == 0) {
    return 0;
  }
  uVar4 = param_1[1];
  uVar1 = FUN_0ca9dcb8(param_3,param_4,uVar4,0);
  uVar2 = param_1[2];
  if (uVar2 <= uVar1) {
    return 0;
  }
  uVar3 = param_3 - (int)(short)uVar4 * (int)(short)uVar1 & 0xffff;
  if (uVar3 == 0) {
    unaff_r11 = 0;
    uVar3 = 0;
    if (param_5 < uVar4) goto LAB_0c9e9718;
LAB_0c9e96bc:
    uVar4 = param_5 / uVar4;
    uVar3 = uVar4 + uVar1;
    if (uVar2 < uVar4 + uVar1) {
      uVar4 = uVar2 - uVar1;
      uVar3 = uVar2;
    }
    uVar1 = (**(code **)(*(int *)(*param_1 + 0x14) + 8))(*param_1,param_2,uVar1,0,uVar4);
    if ((int)uVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf6bb8,0x2ce25140,uVar1);
      return uVar1;
    }
    iVar5 = param_1[1] * uVar4;
    unaff_r11 = unaff_r11 + iVar5;
    if ((uint)param_1[2] <= uVar3) {
      return unaff_r11;
    }
    param_2 = param_2 + iVar5;
    param_5 = param_5 - iVar5;
    uVar1 = uVar3;
  }
  else {
    uVar4 = FUN_0c9e9964(param_1,uVar1);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    uVar4 = param_1[1];
    if (uVar3 + param_5 <= uVar4) {
      unaff_r11 = param_5;
    }
    if (uVar4 < uVar3 + param_5) {
      unaff_r11 = uVar4 - uVar3;
    }
    func_0x0cbbb388(param_2,param_1[9] + uVar3,unaff_r11);
    uVar2 = param_1[2];
    uVar1 = uVar1 + 1;
    if (uVar2 <= uVar1) {
      return unaff_r11;
    }
    uVar4 = param_1[1];
    param_5 = param_5 - unaff_r11;
    param_2 = param_2 + unaff_r11;
    if (uVar4 <= param_5) goto LAB_0c9e96bc;
  }
  uVar3 = unaff_r11;
  if (param_5 == 0) {
    return unaff_r11;
  }
LAB_0c9e9718:
  uVar4 = FUN_0c9e9964(param_1,uVar1);
  if (-1 < (int)uVar4) {
    func_0x0cbbb388(param_2,param_1[9],param_5);
    return uVar3 + param_5;
  }
  return uVar4;
}


