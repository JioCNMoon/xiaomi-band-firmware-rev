// FUN_0c2b3ac8 @ 0xc2b3ac8  (thumb)

void FUN_0c2b3ac8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (-1 < param_2) {
    if (param_2 <= *(int *)(iVar2 + 0x68)) {
      (**(code **)(iVar2 + 8))();
    }
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x6c);
  if ((iVar1 == 0) || (2 < *(int *)(iVar2 + 0x68))) {
    (**(code **)(iVar2 + 8))(param_1);
    iVar1 = *(int *)(iVar2 + 0x6c);
  }
  *(int *)(iVar2 + 0x6c) = iVar1 + 1;
  return;
}


