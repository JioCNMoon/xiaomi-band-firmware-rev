// FUN_0c3c65d0 @ 0xc3c65d0  (thumb)

void FUN_0c3c65d0(code *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200a1dd0;
  for (iVar2 = *(int *)(iRam200a1dd0 + 4); iVar2 != iVar1; iVar2 = *(int *)(iVar2 + 4)) {
    (*param_1)(iVar2);
  }
  return;
}


