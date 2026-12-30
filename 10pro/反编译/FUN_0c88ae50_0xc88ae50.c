// FUN_0c88ae50 @ 0xc88ae50  (thumb)

undefined4 FUN_0c88ae50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0x25c) + 0x30))();
  *(undefined4 *)(iVar2 + 0x26c) = uVar1;
  return 0;
}


