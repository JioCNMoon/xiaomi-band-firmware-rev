// FUN_0c301238 @ 0xc301238  (thumb)

void FUN_0c301238(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0c064b8a(0x2c6f0da3,0x202);
  }
  (**(code **)(*(int *)(*piVar1 + 4) + 0x10))();
  return;
}


