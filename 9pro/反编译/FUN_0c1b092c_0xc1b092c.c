// FUN_0c1b092c @ 0xc1b092c  (thumb)

bool FUN_0c1b092c(undefined4 param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar1 == 0) {
    bVar2 = true;
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
    bVar2 = iVar1 == 1;
  }
  return bVar2;
}


