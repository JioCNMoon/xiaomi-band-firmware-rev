// FUN_0c3956bc @ 0xc3956bc  (thumb)

undefined4 FUN_0c3956bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0x240) + 0x34))();
  *(undefined4 *)(iVar2 + 0x250) = uVar1;
  return 0;
}


