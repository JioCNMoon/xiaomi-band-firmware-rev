// FUN_0c88aebc @ 0xc88aebc  (thumb)

undefined4 FUN_0c88aebc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0x25c) + 0x24))();
  *(undefined4 *)(iVar2 + 0x268) = uVar1;
  return 0;
}


