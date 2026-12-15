// FUN_0c7b38ec @ 0xc7b38ec  (thumb)

int * FUN_0c7b38ec(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      return (int *)0x0;
    }
    piVar1 = (int *)(uint)*(byte *)(piVar1 + 0x14);
  }
  return piVar1;
}


