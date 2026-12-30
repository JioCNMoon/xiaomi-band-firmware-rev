// FUN_0c19f578 @ 0xc19f578  (thumb)

int FUN_0c19f578(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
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
        uVar2 = 0;
        do {
          iVar1 = FUN_0c19ed84(param_1,param_2 + uVar2);
          uVar3 = uVar2 + 0x40;
          if (iVar1 != 0) {
            return -1;
          }
          bVar4 = (param_3 - 0x40 & 0xffffffc0) != uVar2;
          uVar2 = uVar3;
        } while (bVar4);
        param_3 = param_3 - uVar3;
        param_2 = param_2 + uVar3;
joined_r0x0c19f626:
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
      func_0x0c4c8db0((int)(param_1 + 10) + uVar3,param_2,uVar2);
      iVar1 = FUN_0c19ed84(param_1,param_1 + 10);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_3 = (param_3 + uVar3) - 0x40;
      param_2 = param_2 + uVar2;
      goto joined_r0x0c19f626;
    }
  }
  func_0x0c4c8db0((int)param_1 + uVar3 + 0x28,param_2,param_3);
  return 0;
}


