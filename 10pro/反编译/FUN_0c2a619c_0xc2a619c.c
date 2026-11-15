// FUN_0c2a619c @ 0xc2a619c  (FUN_0c3a2658)

undefined4 FUN_0c2a619c(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    return 0x24;
  }
  if (iVar4 == 0) {
    return 0x23;
  }
  if ((*(uint *)(iVar4 + 0x10) <= param_3) && (*(int *)(*(int *)(iVar4 + 0x80) + 0x34) == 0)) {
    return 6;
  }
  uVar3 = param_4;
  if ((int)(param_4 << 0x1e) < 0) {
    uVar2 = *(uint *)(iVar4 + 8) & 0x2000;
    if (uVar2 != 0) {
      uVar3 = param_4 & 0xfffffffd;
    }
    if ((int)(uVar3 << 0x10) < 0) {
      uVar3 = uVar3 | 2;
    }
    if ((uVar3 & 0x401) != 0) {
      if (uVar2 == 0) {
LAB_0c2a620e:
        uVar3 = uVar3 | 0xb;
      }
      else {
        uVar3 = uVar3 | 9;
      }
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      iVar4 = param_2 + 0xc;
      goto LAB_0c2a61e4;
    }
  }
  else if ((param_4 & 0x401) != 0) {
    if (-1 < *(int *)(iVar4 + 8) << 0x12) goto LAB_0c2a620e;
    uVar3 = param_4 | 9;
  }
  iVar4 = param_2 + 0x30;
LAB_0c2a61e4:
  *(int *)(param_2 + 0x2c) = iVar4;
  uVar1 = func_0x0c2a5160(param_2,param_1,param_3,uVar3,param_4);
  return uVar1;
}


