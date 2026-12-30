// FUN_0c9e5dc8 @ 0xc9e5dc8  (FUN_0c3a2658)

undefined4 FUN_0c9e5dc8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 8);
  **(int **)(iVar1 + 0xc) = iVar2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 0xc);
  func_0x0c138ff8();
  func_0x0c9e5678(*(undefined4 *)(param_1 + 0x28));
  return 0;
}


