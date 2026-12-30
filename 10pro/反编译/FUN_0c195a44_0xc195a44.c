// FUN_0c195a44 @ 0xc195a44  (thumb)

int FUN_0c195a44(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = *param_1;
  uVar3 = uVar2 & 0x3f;
  *param_1 = uVar2 + param_3;
  if (CARRY4(uVar2,param_3)) {
    param_1[1] = param_1[1] + 1;
  }
  if (uVar3 == 0) {
    if (0x3f < param_3) goto LAB_0c195a8c;
  }
  else {
    uVar2 = 0x40 - uVar3;
    if (uVar2 <= param_3) {
      func_0x0c4c8db0((int)(param_1 + 6) + uVar3,param_2,uVar2);
      iVar1 = FUN_0c1952b4(param_1,param_1 + 6);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_3 = param_3 + uVar3;
      param_2 = param_2 + uVar2;
      while (param_3 = param_3 - 0x40, 0x3f < param_3) {
LAB_0c195a8c:
        iVar1 = FUN_0c1952b4(param_1,param_2);
        param_2 = param_2 + 0x40;
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      if (param_3 == 0) {
        return 0;
      }
      uVar3 = 0;
    }
  }
  func_0x0c4c8db0((int)param_1 + uVar3 + 0x18,param_2,param_3);
  return 0;
}


