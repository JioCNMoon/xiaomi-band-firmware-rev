// FUN_0c2568bc @ 0xc2568bc  (thumb)

void FUN_0c2568bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_0c239cac(iVar1,param_1);
    FUN_0c250450(iVar1 + 0x1e8,param_1 + 0x28,0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


