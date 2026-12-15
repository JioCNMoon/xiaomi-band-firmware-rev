// FUN_0c10b6ac @ 0xc10b6ac  (thumb)

void FUN_0c10b6ac(void)

{
  int *piVar1;
  int *piVar2;
  
  if (iRam20122764 != 0) {
    piVar1 = *(int **)(iRam20122764 + 0x20);
    piVar2 = (int *)**(int **)(iRam20122764 + 0x20);
    while (piVar1 != (int *)(iRam20122764 + 0x20)) {
      FUN_0c10b424();
      func_0x0c113aa4();
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  return;
}


