// FUN_0c0a85dc @ 0xc0a85dc  (thumb)

int FUN_0c0a85dc(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 != 0) {
    uVar3 = *param_1;
    uVar5 = uVar3 & 0x3f;
    uVar4 = param_3 + uVar3;
    *param_1 = uVar4;
    if (CARRY4(param_3,uVar3)) {
      uVar4 = param_1[1] + 1;
    }
    if (CARRY4(param_3,uVar3)) {
      param_1[1] = uVar4;
    }
    if ((uVar5 != 0) && (uVar3 = 0x40 - uVar5, uVar3 <= param_3)) {
      func_0x0c4349f0((int)(param_1 + 10) + uVar5,param_2,uVar3);
      iVar1 = FUN_0c0a7e9c(param_1,param_1 + 10);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_3 = (param_3 - 0x40) + uVar5;
      param_2 = param_2 + uVar3;
      uVar5 = 0;
    }
    while (0x3f < param_3) {
      iVar1 = 0;
      do {
        iVar2 = FUN_0c0a7e9c(param_1,param_2 + iVar1);
        if (iVar2 != 0) {
          return -1;
        }
        iVar1 = iVar1 + 0x40;
      } while (0x3f < param_3 - iVar1);
      param_2 = param_2 + iVar1;
      param_3 = param_3 - iVar1;
    }
    if (param_3 != 0) {
      func_0x0c4349f0((int)param_1 + uVar5 + 0x28,param_2,param_3);
    }
  }
  return 0;
}


