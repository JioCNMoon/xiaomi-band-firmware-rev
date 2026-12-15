// FUN_0c56f5c0 @ 0xc56f5c0  (thumb)

int FUN_0c56f5c0(int param_1)

{
  int iVar1;
  
  if (-1 < *(int *)(param_1 + 4)) {
    FUN_0ca2661c();
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  iVar1 = FUN_0ca28f60(param_1 + 8,*(undefined4 *)(param_1 + 0x108));
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc320b8,0x2cc31fd8,param_1 + 8,*(undefined4 *)(param_1 + 0x108));
  return iVar1;
}


