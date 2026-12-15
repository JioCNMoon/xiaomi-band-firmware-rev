// FUN_0cac2660 @ 0xcac2660  (thumb)

undefined4 FUN_0cac2660(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar5;
  
  iVar6 = *(int *)(*param_3 + 4);
  iVar7 = *(int *)(*param_2 + 0xc);
  iVar2 = *(int *)(*param_3 + 0x10);
  for (iVar3 = 0; piVar4 = param_2, iVar3 < iVar6; iVar3 = iVar3 + 1) {
    do {
      piVar5 = piVar4 + 1;
      iVar1 = *(int *)(*piVar4 + 8) * iVar7;
      iVar8 = iVar1 * 4;
      iVar2 = func_0x0cbbb388(iVar2,*(int *)(*piVar4 + 0x10) + iVar3 * iVar1 * 4,iVar8);
      iVar2 = iVar2 + iVar8;
      piVar4 = piVar5;
    } while (param_2 + 2 != piVar5);
  }
  return 0;
}


