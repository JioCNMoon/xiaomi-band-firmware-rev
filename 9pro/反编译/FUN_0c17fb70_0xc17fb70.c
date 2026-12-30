// FUN_0c17fb70 @ 0xc17fb70  (thumb)

void FUN_0c17fb70(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar4 = param_1[2];
  iVar5 = *param_1;
  do {
    while( true ) {
      if (iVar5 <= param_4 + 1) {
        *param_1 = param_2;
        return;
      }
      piVar2 = (int *)(iVar4 + param_4 * 4);
      iVar6 = *(int *)(iVar4 + param_4 * 4);
      if (iVar6 != piVar2[1]) break;
      param_4 = param_4 + 2;
    }
    do {
      iVar3 = param_4 + 3;
      piVar7 = piVar2 + 1;
      param_4 = param_4 + 2;
      if (iVar5 <= iVar3) break;
      piVar1 = piVar2 + 1;
      piVar2 = piVar2 + 2;
    } while (*piVar1 == *piVar2);
    *(int *)(iVar4 + param_2 * 4) = iVar6;
    *(int *)(iVar4 + param_2 * 4 + 4) = *piVar7;
    param_2 = param_2 + 2;
  } while( true );
}


