// FUN_0c2bfb84 @ 0xc2bfb84  (thumb)

uint FUN_0c2bfb84(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x1c4) + 0x2c);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2bfb98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0xe4);
  bVar6 = (uVar1 & 0x15) == 1;
  if (bVar6) {
    uVar3 = 0x10001;
    *param_3 = *(int *)(param_2 + 0x1e0);
    iVar4 = 4;
    uVar1 = *(uint *)(param_1 + 0xe4);
    uVar5 = 0x20001;
  }
  else {
    uVar3 = 0x10000;
    uVar5 = 0x10000;
    iVar4 = 0;
  }
  uVar2 = (uint)bVar6;
  if ((uVar1 & 0x2a) == 2) {
    if (*(int *)(param_2 + 0x1e0) == *(int *)(param_2 + 0x1e4)) {
      if (uVar2 != 0) {
        return uVar3;
      }
    }
    else {
      param_3 = (int *)((int)param_3 + iVar4);
      uVar3 = uVar5;
    }
    *param_3 = *(int *)(param_2 + 0x1e4);
    return uVar3;
  }
  return uVar2;
}


