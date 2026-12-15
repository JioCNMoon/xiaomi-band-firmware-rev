// FUN_0ca45e9c @ 0xca45e9c  (thumb)

int * FUN_0ca45e9c(void)

{
  int *piVar1;
  
  piVar1 = *(int **)(iRam200b8060 + 0x74);
  if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    piVar1 = (int *)piVar1[0xc];
  }
  return piVar1;
}


