// FUN_0c9a99c4 @ 0xc9a99c4  (thumb)

void FUN_0c9a99c4(code *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200eb640;
  for (iVar2 = *(int *)(iRam200eb640 + 4); iVar1 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
    (*param_1)(iVar2);
  }
  return;
}


