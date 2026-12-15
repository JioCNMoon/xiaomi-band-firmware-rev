// FUN_0cb25636 @ 0xcb25636  (thumb)

undefined4 FUN_0cb25636(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar3 = param_1[2];
    uVar2 = param_1[1] + param_3;
    if (uVar2 <= uVar3) {
LAB_0cb25674:
      func_0x0cbbb388(*param_1 + param_1[1],param_2,param_3);
      param_1[1] = param_1[1] + param_3;
      return 0;
    }
    if (-1 < param_1[3] << 0x1f) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < uVar2);
      iVar1 = FUN_0cb29fa0(*param_1,uVar3,param_1[3] << 0x1f,uVar2,param_4);
      if (iVar1 != 0) {
        param_1[2] = uVar3;
        *param_1 = iVar1;
        goto LAB_0cb25674;
      }
    }
  }
  return 0xffffffff;
}


