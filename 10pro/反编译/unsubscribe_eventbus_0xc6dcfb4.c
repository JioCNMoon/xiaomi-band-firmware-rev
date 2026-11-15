// unsubscribe_eventbus @ 0xc6dcfb4  (FUN_0c3a2658)

int unsubscribe_eventbus(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  for (iVar6 = *(int *)(param_1 + param_3 * 8 + 0x10); *(uint *)(iVar6 + 4) < param_2 << 2;
      iVar6 = *(int *)(iVar6 + 0xc)) {
  }
  uVar1 = func_0x0c6dcf92(param_1,iVar6,param_3,*(uint *)(iVar6 + 4),param_4);
  uVar4 = *(uint *)(iVar6 + 4);
  iVar3 = iVar6 + (uVar4 >> 2);
  uVar5 = (uVar4 >> 2) - param_2;
  if (uVar5 < 0x10) {
    iVar2 = 0;
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
  }
  else {
    iVar2 = (param_2 & 0x3fffffff) + iVar6;
    *(uint *)(iVar6 + 4) = param_2 << 2;
    *(uint *)(iVar2 + 4) = uVar5 * 4 | 1;
    *(uint *)((uVar4 >> 2) + iVar6) = uVar5;
  }
  *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) | 3;
  if (iVar2 != 0) {
    func_0x0c6dcf4c(uVar1,iVar2,0x400 < (*(uint *)(iVar2 + 4) >> 2) - 8);
  }
  return iVar6 + 8;
}


