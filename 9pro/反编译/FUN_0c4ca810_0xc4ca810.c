// FUN_0c4ca810 @ 0xc4ca810  (thumb)

void FUN_0c4ca810(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*param_1 == 0) {
    iVar6 = param_1[9];
    iVar5 = *(int *)(iVar6 + 4);
    iVar3 = *(int *)(iVar5 + 4);
    iVar1 = 0;
    if (iVar5 == iVar6) goto LAB_0c4ca862;
  }
  else {
    FUN_0c0ec354();
    iVar6 = param_1[9];
    iVar1 = *param_1;
    iVar5 = *(int *)(iVar6 + 4);
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar6 == iVar5) {
      if (iVar1 != 0) {
        activity_widget_create();
      }
      goto LAB_0c4ca862;
    }
  }
  iVar7 = 0;
  do {
    iVar4 = iVar3;
    if ((*(byte *)(*(int *)(iVar5 + 0x10) + 2) & 0xf) == 3) {
      iVar7 = iVar7 + (uint)*(ushort *)(*(int *)(iVar5 + 0x10) + 4);
    }
    iVar3 = *(int *)(iVar4 + 4);
    iVar5 = iVar4;
  } while (iVar4 != iVar6);
  if (iVar1 != 0) {
    activity_widget_create();
  }
  if (0xfff < iVar7) {
    return;
  }
LAB_0c4ca862:
  UNRECOVERED_JUMPTABLE = (code *)param_1[4];
  if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[0xf] == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0c0e9410();
      UNRECOVERED_JUMPTABLE = (code *)param_1[4];
      uVar2 = (undefined1)param_1[1];
    }
                    /* WARNING: Could not recover jumptable at 0x0c4ca884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined2 *)((int)param_1 + 6),uVar2);
    return;
  }
  return;
}


