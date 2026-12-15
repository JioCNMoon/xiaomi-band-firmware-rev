// FUN_0ca8d1c8 @ 0xca8d1c8  (thumb)

int FUN_0ca8d1c8(uint *param_1,int param_2,uint param_3)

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
    if (0x3f < param_3) {
      do {
        iVar1 = FUN_0ca8c098(param_1,param_2);
        param_2 = param_2 + 0x40;
        if (iVar1 != 0) {
          return iVar1;
        }
joined_r0x0ca8d23e:
        param_3 = param_3 - 0x40;
      } while (0x3f < param_3);
      if (param_3 == 0) {
        return 0;
      }
      uVar3 = 0;
    }
  }
  else {
    uVar2 = 0x40 - uVar3;
    if (uVar2 <= param_3) {
      func_0x0cbbb388((int)(param_1 + 7) + uVar3,param_2,uVar2);
      iVar1 = FUN_0ca8c098(param_1,param_1 + 7);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_3 = param_3 + uVar3;
      param_2 = param_2 + uVar2;
      goto joined_r0x0ca8d23e;
    }
  }
  func_0x0cbbb388((int)param_1 + uVar3 + 0x1c,param_2,param_3);
  return 0;
}


