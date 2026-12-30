// FUN_0c21f5ac @ 0xc21f5ac  (thumb)

void FUN_0c21f5ac(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[6];
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c1baf98(iVar1);
  FUN_0c1bb38a(iVar1);
  FUN_0c1d8498(iVar2);
  param_1[6] = 0;
  return;
}


