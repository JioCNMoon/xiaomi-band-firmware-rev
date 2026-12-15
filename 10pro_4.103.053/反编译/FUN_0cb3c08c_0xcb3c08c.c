// FUN_0cb3c08c @ 0xcb3c08c  (thumb)

/* WARNING: Possible PIC construction at 0x0cb3c0a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb3c0ac) */

void FUN_0cb3c08c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    uVar2 = 0x40 - iVar1;
    iVar1 = iVar1 + param_1 + 0x24;
    if (param_3 < uVar2) goto SUB_0cbbb388;
    func_0x0cbbb388(iVar1,param_2,uVar2);
    FUN_0cb3bbb4(param_1,param_1 + 0x24);
    param_2 = param_2 + uVar2;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    param_3 = param_3 - uVar2;
  }
  for (uVar2 = param_3; 0x3f < uVar2; uVar2 = uVar2 - 0x40) {
    FUN_0cb3bbb4(param_1,(param_2 + param_3) - uVar2);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  iVar1 = (param_3 >> 6) * -0x40 + param_3;
  param_2 = (param_3 & 0xffffffc0) + param_2;
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 == 0) {
    return;
  }
  iVar1 = param_1 + 0x24;
SUB_0cbbb388:
  (*(code *)0x2766a1)(iVar1,param_2);
  return;
}


