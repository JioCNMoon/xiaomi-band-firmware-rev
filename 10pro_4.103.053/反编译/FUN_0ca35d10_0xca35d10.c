// FUN_0ca35d10 @ 0xca35d10  (thumb)

undefined4
FUN_0ca35d10(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_38;
  int aiStack_2c [2];
  
  iVar1 = FUN_0ca4ed4c(param_4,param_3);
  aiStack_2c[0] = *param_2;
  FUN_0ca2f394(param_1,aiStack_2c);
  if (0 < aiStack_2c[0]) {
    iVar6 = 0;
    do {
      if ((param_3 <= aiStack_2c[0]) || (param_3 <= aiStack_2c[0] + iVar6)) break;
      iVar2 = FUN_0ca4eea8(iVar6 + 4 + (int)param_2,param_4);
      iStack_38 = aiStack_2c[0];
      if (iVar2 == 0) {
        if ((param_7 & 1) != 0) {
          if (-1 < iVar6) {
            return 0xffffffef;
          }
          goto LAB_0ca35d7c;
        }
        iVar2 = iVar6;
        if (-1 < (int)(param_7 << 0x1e)) goto LAB_0ca35db6;
        goto joined_r0x0ca35eec;
      }
      iVar6 = iVar6 + aiStack_2c[0];
      if (param_3 + -4 <= iVar6) break;
      aiStack_2c[0] = *(int *)((int)param_2 + iVar6);
      FUN_0ca2f394(param_1,aiStack_2c);
    } while (0 < aiStack_2c[0]);
  }
  if ((param_7 & 1) == 0) {
    if ((param_7 & 2) == 0) {
      iVar6 = -0x3d;
      iStack_38 = 0;
LAB_0ca35db6:
      aiStack_2c[0] = *param_2;
      FUN_0ca2f394(param_1,aiStack_2c);
      if (aiStack_2c[0] < 1) {
        iVar2 = 0;
        iVar3 = param_3;
      }
      else {
        iVar2 = 0;
        for (iVar3 = aiStack_2c[0]; (aiStack_2c[0] < param_3 && (iVar3 < param_3));
            iVar3 = aiStack_2c[0] + iVar3) {
          iVar2 = iVar3;
          if (param_3 + -4 <= iVar3) {
LAB_0ca35de2:
            iVar3 = param_3 - iVar3;
            goto LAB_0ca35de4;
          }
          aiStack_2c[0] = *(int *)((int)param_2 + iVar3);
          FUN_0ca2f394(param_1,aiStack_2c);
          if (aiStack_2c[0] < 1) goto LAB_0ca35de2;
        }
        iVar3 = param_3 - iVar2;
      }
LAB_0ca35de4:
      iVar4 = iVar1 + param_6 + 5;
      if (iStack_38 + iVar3 < iVar4) {
        return 0xffffffe4;
      }
      if (iVar6 < 0) {
        iVar6 = iVar2 + 4;
        piVar5 = (int *)(iVar2 + (int)param_2);
      }
      else {
        FUN_0ca35c6c(param_1,param_2,param_3,param_4);
        aiStack_2c[0] = *param_2;
        FUN_0ca2f394(param_1,aiStack_2c);
        if (aiStack_2c[0] < 1) {
          iVar6 = 4;
          piVar5 = param_2;
        }
        else {
          iVar2 = 0;
          for (iVar3 = aiStack_2c[0]; (aiStack_2c[0] < param_3 && (iVar3 < param_3));
              iVar3 = aiStack_2c[0] + iVar3) {
            if (param_3 + -4 <= iVar3) {
LAB_0ca35eac:
              iVar6 = iVar3 + 4;
              piVar5 = (int *)((int)param_2 + iVar3);
              goto LAB_0ca35e06;
            }
            aiStack_2c[0] = *(int *)((int)param_2 + iVar3);
            FUN_0ca2f394(param_1,aiStack_2c);
            if (aiStack_2c[0] < 1) goto LAB_0ca35eac;
            iVar2 = iVar3;
          }
          iVar6 = iVar2 + 4;
          piVar5 = (int *)((int)param_2 + iVar2);
        }
      }
LAB_0ca35e06:
      aiStack_2c[0] = iVar4;
      FUN_0ca2f394(param_1,aiStack_2c);
      *piVar5 = aiStack_2c[0];
      FUN_0ca4ee20((int)param_2 + iVar6,param_4,iVar4);
      func_0x0cbbb388(iVar1 + 1 + iVar6 + (int)param_2,param_5,param_6);
      return 0;
    }
  }
  else {
    iVar6 = -0x3d;
    iStack_38 = 0;
LAB_0ca35d7c:
    iVar2 = param_7 << 0x1e;
joined_r0x0ca35eec:
    if (-1 < iVar2) goto LAB_0ca35db6;
  }
  return 0xffffffc3;
}


