// FUN_0ca38e18 @ 0xca38e18  (thumb)

void FUN_0ca38e18(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x3c) != 0) &&
     ((param_2 == 0 || (*(int *)(param_2 + 4) == *(int *)(param_1 + 0xe2c))))) {
    *(undefined4 *)(param_1 + 0xe2c) = 0;
    *(undefined4 *)(param_1 + 0xe30) = 0;
    return;
  }
  return;
}


