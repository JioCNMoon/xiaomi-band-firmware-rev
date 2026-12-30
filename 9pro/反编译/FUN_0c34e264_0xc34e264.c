// FUN_0c34e264 @ 0xc34e264  (thumb)

void FUN_0c34e264(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(4,0x2c684359,0x2c7069af,0x2c6c9600);
  }
  else {
    piVar1 = (int *)borderLeftColor();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))(piVar1,5);
    }
  }
  return;
}


