// FUN_0c2b3bfc @ 0xc2b3bfc  (thumb)

void FUN_0c2b3bfc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_0c297304(iVar1,param_1);
    FUN_0c2ad9f0(iVar1 + 0x1e8,param_1 + 0x28,0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


