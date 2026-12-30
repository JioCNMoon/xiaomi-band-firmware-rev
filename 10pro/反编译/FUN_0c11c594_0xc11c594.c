// FUN_0c11c594 @ 0xc11c594  (thumb)

undefined4 FUN_0c11c594(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_2c [2];
  
  aiStack_2c[0] = *param_2;
  FUN_0c115bd8(param_1,aiStack_2c);
  if (0 < aiStack_2c[0]) {
    iVar3 = 0;
    do {
      iVar2 = aiStack_2c[0] + iVar3;
      if (param_3 <= aiStack_2c[0]) {
        return 0xffffffc3;
      }
      if (param_3 <= iVar2) {
        return 0xffffffc3;
      }
      iVar1 = FUN_0c130c48(iVar3 + 4 + (int)param_2,param_4);
      if (iVar1 == 0) {
        if (iVar3 < 0) {
          return 0xffffffc3;
        }
        aiStack_2c[0] = *(int *)((int)param_2 + iVar3);
        FUN_0c115bd8(param_1,aiStack_2c);
        iVar2 = aiStack_2c[0];
        func_0x0c4c8db0((int)param_2 + iVar3,aiStack_2c[0] + iVar3 + (int)param_2,
                        param_3 - (aiStack_2c[0] + iVar3));
        func_0x0c4c8980((param_3 - iVar2) + (int)param_2,0,iVar2);
        return 0;
      }
      if (param_3 + -4 <= iVar2) {
        return 0xffffffc3;
      }
      aiStack_2c[0] = *(int *)((int)param_2 + iVar2);
      FUN_0c115bd8(param_1,aiStack_2c);
      iVar3 = iVar2;
    } while (0 < aiStack_2c[0]);
  }
  return 0xffffffc3;
}


