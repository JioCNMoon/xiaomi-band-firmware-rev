// FUN_0c17fb6c @ 0xc17fb6c  (thumb)

void FUN_0c17fb6c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar2 = 0;
  iVar4 = 0;
  iVar6 = param_1[2];
  iVar7 = *param_1;
  do {
    while( true ) {
      if (iVar7 <= iVar4 + 1) {
        *param_1 = iVar2;
        return;
      }
      piVar3 = (int *)(iVar6 + iVar4 * 4);
      iVar8 = *(int *)(iVar6 + iVar4 * 4);
      if (iVar8 != piVar3[1]) break;
      iVar4 = iVar4 + 2;
    }
    do {
      iVar5 = iVar4 + 3;
      piVar9 = piVar3 + 1;
      iVar4 = iVar4 + 2;
      if (iVar7 <= iVar5) break;
      piVar1 = piVar3 + 1;
      piVar3 = piVar3 + 2;
    } while (*piVar1 == *piVar3);
    *(int *)(iVar6 + iVar2 * 4) = iVar8;
    *(int *)(iVar6 + iVar2 * 4 + 4) = *piVar9;
    iVar2 = iVar2 + 2;
  } while( true );
}


