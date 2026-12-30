// FUN_0c6fd8c6 @ 0xc6fd8c6  (thumb)

void FUN_0c6fd8c6(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c6fcb08(*(undefined4 *)(param_1 + 8),
                       (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f));
  if ((int)param_2 < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


