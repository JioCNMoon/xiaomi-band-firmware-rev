// FUN_0c11f610 @ 0xc11f610  (thumb)

void FUN_0c11f610(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x34) != 0) &&
     ((param_2 == 0 || (*(int *)(param_2 + 4) == *(int *)(param_1 + 0xe20))))) {
    *(undefined4 *)(param_1 + 0xe20) = 0;
    *(undefined4 *)(param_1 + 0xe24) = 0;
    return;
  }
  return;
}


