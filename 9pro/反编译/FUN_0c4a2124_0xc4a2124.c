// FUN_0c4a2124 @ 0xc4a2124  (thumb)

void FUN_0c4a2124(void)

{
  int *piVar1;
  int *piVar2;
  
  if (iRam200e53b4 != 0) {
    piVar1 = *(int **)(iRam200e53b4 + 0x20);
    piVar2 = (int *)**(int **)(iRam200e53b4 + 0x20);
    while (piVar1 != (int *)(iRam200e53b4 + 0x20)) {
      FUN_0c4a1eb4();
      FUN_0c4a27fc();
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  return;
}


