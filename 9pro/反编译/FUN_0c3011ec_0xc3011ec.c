// FUN_0c3011ec @ 0xc3011ec  (thumb)

void FUN_0c3011ec(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0c064b8a(0x2c6f0da3,0x1c3,0);
  }
  (**(code **)(*(int *)(*piVar1 + 4) + 8))();
  return;
}


