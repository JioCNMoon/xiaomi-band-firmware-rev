// FUN_0caa9ed0 @ 0xcaa9ed0  (thumb)

undefined4 FUN_0caa9ed0(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1[3];
  if ((param_3 != 0) && ((code *)*param_1 != (code *)0x0)) {
    if ((CARRY4(param_3,uVar2)) || ((uint)param_1[2] < param_3 + uVar2)) {
      iVar1 = param_1[4];
      if (iVar1 == 0) {
        iVar1 = 0x2cd05a48;
      }
      param_1[4] = iVar1;
    }
    else {
      iVar1 = (*(code *)*param_1)();
      if (iVar1 != 0) {
        uVar2 = param_1[3];
        goto LAB_0caa9eee;
      }
      iVar1 = param_1[4];
      if (iVar1 == 0) {
        iVar1 = 0x2cd0589c;
      }
      param_1[4] = iVar1;
    }
    return 0;
  }
LAB_0caa9eee:
  param_1[3] = uVar2 + param_3;
  return 1;
}


