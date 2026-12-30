// FUN_0c0deaf2 @ 0xc0deaf2  (thumb)

void FUN_0c0deaf2(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 < 0) {
    if ((*(int *)(iVar1 + 0x6c) == 0) || (2 < *(int *)(iVar1 + 0x68))) {
      (**(code **)(iVar1 + 8))(param_1);
    }
    *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + 1;
  }
  else if (param_2 <= *(int *)(iVar1 + 0x68)) {
    (**(code **)(iVar1 + 8))();
  }
  return;
}


