// _get_literal_in_binary @ 0xc3956e8  (thumb)

undefined4 _get_literal_in_binary(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0x240) + 0x30))();
  *(undefined4 *)(iVar2 + 0x250) = uVar1;
  return 0;
}


