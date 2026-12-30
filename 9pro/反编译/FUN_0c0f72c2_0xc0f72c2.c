// FUN_0c0f72c2 @ 0xc0f72c2  (thumb)

void FUN_0c0f72c2(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x108);
  do {
    piVar1 = piVar1 + 1;
    if ((*piVar1 != 0) && ((*(byte *)(*piVar1 + 5) & 0x18) != 0)) {
      FUN_0c0f7210(param_1);
    }
  } while (piVar1 != (int *)(param_1 + 300));
  return;
}


