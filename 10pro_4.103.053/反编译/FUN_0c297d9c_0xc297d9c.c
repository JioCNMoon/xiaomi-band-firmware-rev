// FUN_0c297d9c @ 0xc297d9c  (thumb)

bool FUN_0c297d9c(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = *(int *)(param_2 + 0x3c) == param_3[1];
  bVar2 = *(int *)(param_2 + 0x38) == *param_3;
  if (bVar1 && bVar2) {
    param_3[2] = param_2;
  }
  return bVar1 && bVar2;
}


