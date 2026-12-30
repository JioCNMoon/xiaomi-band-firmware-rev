// FUN_0c6db974 @ 0xc6db974  (thumb)

undefined4 FUN_0c6db974(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar5;
  
  iVar6 = *(int *)(*param_2 + 4);
  iVar7 = *(int *)(*param_1 + 0xc);
  iVar2 = *(int *)(*param_2 + 0x10);
  for (iVar3 = 0; piVar4 = param_1, iVar3 < iVar6; iVar3 = iVar3 + 1) {
    do {
      piVar5 = piVar4 + 1;
      iVar1 = *(int *)(*piVar4 + 8) * iVar7;
      iVar8 = iVar1 * 4;
      iVar2 = func_0x0c4c8db0(iVar2,*(int *)(*piVar4 + 0x10) + iVar3 * iVar1 * 4,iVar8);
      iVar2 = iVar2 + iVar8;
      piVar4 = piVar5;
    } while (param_1 + param_3 != piVar5);
  }
  return 0;
}


