// FUN_0c043ffc @ 0xc043ffc  (FUN_0c3a2658)

void FUN_0c043ffc(void)

{
  int *piVar1;
  int *piVar2;
  
  if (iRam200f9964 != 0) {
    piVar1 = *(int **)(iRam200f9964 + 0x20);
    piVar2 = (int *)**(int **)(iRam200f9964 + 0x20);
    while (piVar1 != (int *)(iRam200f9964 + 0x20)) {
      func_0x0c043d74();
      func_0x0c04d06c();
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  return;
}


