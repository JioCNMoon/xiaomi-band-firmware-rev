// FUN_0c673eae @ 0xc673eae  (thumb)

undefined4 FUN_0c673eae(undefined2 *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  undefined1 uStack_1c;
  
  *param_1 = (short)param_3;
  *(char *)(param_1 + 1) = (char)param_3;
  if (((param_2 == (int *)0x0) || (param_2[0x168] == 0)) || ((short)param_2[0x169] == 0)) {
    return 0;
  }
  piVar3 = param_2 + param_2[0x168] * 3;
  iVar4 = param_3;
  iVar5 = param_3;
  do {
    while (iVar6 = *param_2, iVar6 == 2) {
      piVar1 = param_2 + 1;
      piVar2 = param_2 + 2;
      param_2 = param_2 + 3;
      param_3 = (*piVar2 - *piVar1) + param_3;
      if (piVar3 == param_2) goto LAB_0c673f08;
    }
    if (iVar6 == 1) {
      iVar5 = (param_2[2] - param_2[1]) + iVar5;
    }
    else if (iVar6 == 3) {
      iVar4 = (param_2[2] - param_2[1]) + iVar4;
    }
    param_2 = param_2 + 3;
  } while (piVar3 != param_2);
LAB_0c673f08:
  FUN_0c672ae4(auStack_20,param_3,iVar4,iVar5);
  *(undefined1 *)param_1 = uStack_1e;
  *(undefined1 *)((int)param_1 + 1) = uStack_1c;
  *(undefined1 *)(param_1 + 1) = auStack_20[0];
  return 1;
}


