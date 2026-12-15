// FUN_0caafcb0 @ 0xcaafcb0  (thumb)

void FUN_0caafcb0(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    iVar1 = param_1[10];
    iVar5 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(iVar5 + 4);
    iVar7 = 0;
    if (iVar5 != iVar1) goto LAB_0caafcd8;
    iVar7 = param_1[0x18];
    param_1[0x18] = iVar7 + 1;
    if (iVar7 + 1 < 0x1f) goto LAB_0caafd14;
    iVar7 = FUN_0caaf2b4(0x2cd075e0);
    if (iVar7 == 0) {
      param_1[0x18] = 0;
      goto LAB_0caafd14;
    }
    iVar6 = 0;
LAB_0caafd66:
    iVar7 = 0;
    for (iVar3 = *(int *)(param_1[10] + 4); param_1[10] != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      iVar7 = iVar7 + 1;
    }
    FUN_0c1e805c(0x2cd076cc,iVar7,iVar6);
LAB_0caafd80:
    param_1[0x18] = 0;
  }
  else {
    FUN_0c1e80b8(*param_1);
    iVar1 = param_1[10];
    iVar5 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar5 == iVar1) {
      iVar6 = 0;
      iVar7 = *param_1;
    }
    else {
      iVar7 = *param_1;
LAB_0caafcd8:
      iVar6 = 0;
      do {
        iVar4 = iVar3;
        bVar8 = (*(byte *)(*(int *)(iVar5 + 0x10) + 2) & 0xf) == 3;
        if (bVar8) {
          param_3 = (uint)*(ushort *)(*(int *)(iVar5 + 0x10) + 4);
        }
        if (bVar8) {
          iVar6 = iVar6 + param_3;
        }
        iVar3 = *(int *)(iVar4 + 4);
        iVar5 = iVar4;
      } while (iVar1 != iVar4);
    }
    if (iVar7 != 0) {
      FUN_0c1e80ec(iVar7);
    }
    iVar7 = param_1[0x18];
    param_1[0x18] = iVar7 + 1;
    if (0x1e < iVar7 + 1) {
      iVar7 = FUN_0caaf2b4(0x2cd075e0);
      if (iVar7 != 0) goto LAB_0caafd66;
      goto LAB_0caafd80;
    }
  }
  if (0xfff < iVar6) {
    return;
  }
LAB_0caafd14:
  UNRECOVERED_JUMPTABLE = (code *)param_1[4];
  if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x18] = 0;
    if (param_1[0x17] == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0c1e7488();
      UNRECOVERED_JUMPTABLE = (code *)param_1[4];
      uVar2 = (undefined1)param_1[1];
    }
                    /* WARNING: Could not recover jumptable at 0x0caafd36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined2 *)((int)param_1 + 6),uVar2);
    return;
  }
  return;
}


