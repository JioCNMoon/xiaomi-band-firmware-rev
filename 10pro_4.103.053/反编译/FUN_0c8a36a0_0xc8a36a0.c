// FUN_0c8a36a0 @ 0xc8a36a0  (thumb)

void FUN_0c8a36a0(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200eb200;
  for (iVar2 = *(int *)(iRam200eb200 + 4); iVar1 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
    (*param_1)(iVar2,param_2);
  }
  return;
}


