// FUN_0c88ade4 @ 0xc88ade4  (thumb)

undefined4 FUN_0c88ade4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0x25c) + 0x34))();
  *(undefined4 *)(iVar2 + 0x26c) = uVar1;
  return 0;
}


