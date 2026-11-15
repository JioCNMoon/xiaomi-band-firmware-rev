// close_blockdriver @ 0xc426170  (thumb)

bool close_blockdriver(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  iVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  return iVar1 < iVar2;
}


