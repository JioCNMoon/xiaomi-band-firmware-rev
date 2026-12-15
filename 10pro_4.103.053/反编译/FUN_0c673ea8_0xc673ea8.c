// FUN_0c673ea8 @ 0xc673ea8  (thumb)

undefined4 FUN_0c673ea8(undefined2 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  undefined1 uStack_1c;
  
  if (param_1 == (undefined2 *)0x0) {
    return 0;
  }
  iVar5 = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (((param_2 == (int *)0x0) || (param_2[0x168] == 0)) || ((short)param_2[0x169] == 0)) {
    return 0;
  }
  iVar6 = 0;
  iVar4 = 0;
  piVar3 = param_2 + param_2[0x168] * 3;
  do {
    while (iVar7 = *param_2, iVar7 == 2) {
      piVar1 = param_2 + 1;
      piVar2 = param_2 + 2;
      param_2 = param_2 + 3;
      iVar4 = (*piVar2 - *piVar1) + iVar4;
      if (piVar3 == param_2) goto LAB_0c673f08;
    }
    if (iVar7 == 1) {
      iVar6 = (param_2[2] - param_2[1]) + iVar6;
    }
    else if (iVar7 == 3) {
      iVar5 = (param_2[2] - param_2[1]) + iVar5;
    }
    param_2 = param_2 + 3;
  } while (piVar3 != param_2);
LAB_0c673f08:
  FUN_0c672ae4(auStack_20,iVar4,iVar5,iVar6);
  *(undefined1 *)param_1 = uStack_1e;
  *(undefined1 *)((int)param_1 + 1) = uStack_1c;
  *(undefined1 *)(param_1 + 1) = auStack_20[0];
  return 1;
}


