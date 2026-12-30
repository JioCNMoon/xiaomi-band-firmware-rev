// FUN_0c11c648 @ 0xc11c648  (thumb)

undefined4
FUN_0c11c648(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int aiStack_2c [2];
  
  iVar1 = FUN_0c130b08(param_4,param_3);
  aiStack_2c[0] = *param_2;
  FUN_0c115bd8(param_1,aiStack_2c);
  if (0 < aiStack_2c[0]) {
    iVar7 = 0;
    do {
      iVar6 = aiStack_2c[0];
      iVar4 = iVar7 + aiStack_2c[0];
      if ((param_3 <= aiStack_2c[0]) || (param_3 <= iVar4)) break;
      iVar2 = FUN_0c130c48(iVar7 + 4 + (int)param_2,param_4,aiStack_2c[0]);
      if (iVar2 == 0) {
        if ((param_7 & 1) == 0) {
          if (((param_7 & 2) != 0) && (iVar7 < 0)) {
            return 0xffffffc3;
          }
          goto LAB_0c11c6fe;
        }
        if (-1 < iVar7) {
          return 0xffffffef;
        }
        goto LAB_0c11c6c6;
      }
      if (param_3 + -4 <= iVar4) break;
      aiStack_2c[0] = *(int *)((int)param_2 + iVar4);
      FUN_0c115bd8(param_1,aiStack_2c);
      iVar7 = iVar4;
    } while (0 < aiStack_2c[0]);
  }
  if ((param_7 & 1) == 0) {
    if ((param_7 & 2) == 0) {
      iVar7 = -0x3d;
      iVar6 = 0;
LAB_0c11c6fe:
      aiStack_2c[0] = *param_2;
      FUN_0c115bd8(param_1,aiStack_2c);
      if (aiStack_2c[0] < 1) {
        iVar4 = 0;
        iVar2 = param_3;
      }
      else {
        iVar4 = 0;
        for (iVar2 = aiStack_2c[0]; (aiStack_2c[0] < param_3 && (iVar2 < param_3));
            iVar2 = iVar2 + aiStack_2c[0]) {
          iVar4 = iVar2;
          if (param_3 + -4 <= iVar2) {
LAB_0c11c72c:
            iVar2 = param_3 - iVar2;
            goto LAB_0c11c72e;
          }
          aiStack_2c[0] = *(int *)((int)param_2 + iVar2);
          FUN_0c115bd8(param_1,aiStack_2c);
          if (aiStack_2c[0] < 1) goto LAB_0c11c72c;
        }
        iVar2 = param_3 - iVar4;
      }
LAB_0c11c72e:
      iVar3 = param_6 + 5 + iVar1;
      if (iVar6 + iVar2 < iVar3) {
        return 0xffffffe4;
      }
      if (iVar7 < 0) {
        iVar7 = iVar4 + 4;
        piVar5 = (int *)(iVar4 + (int)param_2);
      }
      else {
        FUN_0c11c594(param_1,param_2,param_3,param_4);
        aiStack_2c[0] = *param_2;
        FUN_0c115bd8(param_1,aiStack_2c);
        if (aiStack_2c[0] < 1) {
          iVar7 = 4;
          piVar5 = param_2;
        }
        else {
          iVar6 = 0;
          for (iVar4 = aiStack_2c[0]; (aiStack_2c[0] < param_3 && (iVar4 < param_3));
              iVar4 = aiStack_2c[0] + iVar4) {
            if (param_3 + -4 <= iVar4) {
LAB_0c11c7fe:
              iVar7 = iVar4 + 4;
              piVar5 = (int *)((int)param_2 + iVar4);
              goto LAB_0c11c74c;
            }
            aiStack_2c[0] = *(int *)((int)param_2 + iVar4);
            FUN_0c115bd8(param_1,aiStack_2c);
            if (aiStack_2c[0] < 1) goto LAB_0c11c7fe;
            iVar6 = iVar4;
          }
          iVar7 = iVar6 + 4;
          piVar5 = (int *)((int)param_2 + iVar6);
        }
      }
LAB_0c11c74c:
      aiStack_2c[0] = iVar3;
      FUN_0c115bd8(param_1,aiStack_2c);
      *piVar5 = aiStack_2c[0];
      FUN_0c130bd8((int)param_2 + iVar7,param_4,iVar3);
      func_0x0c4c8db0(iVar1 + 1 + iVar7 + (int)param_2,param_5,param_6);
      return 0;
    }
  }
  else {
    iVar6 = 0;
    iVar7 = -0x3d;
LAB_0c11c6c6:
    if ((param_7 & 2) == 0) goto LAB_0c11c6fe;
  }
  return 0xffffffc3;
}


