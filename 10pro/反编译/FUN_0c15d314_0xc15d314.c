// FUN_0c15d314 @ 0xc15d314  (thumb)

int FUN_0c15d314(byte *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
    param_1 = param_1 + 1;
  }
  if ((param_3 < uVar2) &&
     (iVar1 = func_0x0c4c8538(param_1 + param_3,param_2,uVar2 - param_3,param_3,param_4), iVar1 != 0
     )) {
    return iVar1 - (int)param_1;
  }
  return -1;
}


