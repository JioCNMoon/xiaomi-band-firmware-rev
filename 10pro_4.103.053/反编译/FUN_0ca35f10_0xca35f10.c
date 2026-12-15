// FUN_0ca35f10 @ 0xca35f10  (thumb)

bool FUN_0ca35f10(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int aiStack_24 [2];
  
  aiStack_24[0] = *param_2;
  FUN_0ca2f394(param_1,aiStack_24);
  if (aiStack_24[0] < 1) {
    bVar3 = false;
  }
  else {
    iVar1 = 0;
    iVar2 = aiStack_24[0];
    while( true ) {
      if ((param_3 <= aiStack_24[0]) || (param_3 <= iVar2)) {
        return 0 < iVar1;
      }
      if (param_3 + -4 <= iVar2) break;
      aiStack_24[0] = *(int *)((int)param_2 + iVar2);
      FUN_0ca2f394(param_1,aiStack_24);
      if (aiStack_24[0] < 1) break;
      iVar1 = iVar2;
      iVar2 = aiStack_24[0] + iVar2;
    }
    if (iVar2 < 1) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  return bVar3;
}


