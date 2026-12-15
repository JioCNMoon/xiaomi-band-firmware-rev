// FUN_0cb1a724 @ 0xcb1a724  (thumb)

void FUN_0cb1a724(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    uVar2 = 0x40 - iVar1;
    if (param_3 < uVar2) {
      func_0x0cbbb388(param_1 + 0x24 + iVar1);
      *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + param_3;
      return;
    }
    func_0x0cbbb388(param_1 + 0x24 + iVar1,param_2,uVar2);
    FUN_0cb1a4a0(param_1,param_1 + 0x24);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    param_2 = param_2 + uVar2;
    param_3 = param_3 - uVar2;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    FUN_0cb1a4a0(param_1,param_2);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    param_2 = param_2 + 0x40;
  }
  *(uint *)(param_1 + 100) = param_3;
  if (param_3 != 0) {
    func_0x0cbbb388(param_1 + 0x24,param_2,param_3);
  }
  return;
}


