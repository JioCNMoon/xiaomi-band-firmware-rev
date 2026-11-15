// loader_write_file_resource @ 0xc395714  (thumb)

undefined4 loader_write_file_resource(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0x240) + 0x24))();
  *(undefined4 *)(iVar2 + 0x24c) = uVar1;
  return 0;
}


