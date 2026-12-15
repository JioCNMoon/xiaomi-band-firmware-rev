// FUN_0ca35c6c @ 0xca35c6c  (thumb)

undefined4 FUN_0ca35c6c(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int aiStack_2c [2];
  
  aiStack_2c[0] = *param_2;
  FUN_0ca2f394(param_1,aiStack_2c);
  if (0 < aiStack_2c[0]) {
    iVar2 = 0;
    do {
      if (param_3 <= aiStack_2c[0]) {
        return 0xffffffc3;
      }
      if (param_3 <= aiStack_2c[0] + iVar2) {
        return 0xffffffc3;
      }
      iVar1 = FUN_0ca4eea8(iVar2 + 4 + (int)param_2,param_4);
      if (iVar1 == 0) {
        if (iVar2 < 0) {
          return 0xffffffc3;
        }
        aiStack_2c[0] = *(int *)((int)param_2 + iVar2);
        FUN_0ca2f394(param_1,aiStack_2c);
        func_0x0cbbb388((int)param_2 + iVar2,aiStack_2c[0] + iVar2 + (int)param_2,
                        param_3 - (aiStack_2c[0] + iVar2));
        func_0x0cbbb510((param_3 - aiStack_2c[0]) + (int)param_2,0);
        return 0;
      }
      iVar2 = iVar2 + aiStack_2c[0];
      if (param_3 + -4 <= iVar2) {
        return 0xffffffc3;
      }
      aiStack_2c[0] = *(int *)((int)param_2 + iVar2);
      FUN_0ca2f394(param_1,aiStack_2c);
    } while (0 < aiStack_2c[0]);
  }
  return 0xffffffc3;
}


