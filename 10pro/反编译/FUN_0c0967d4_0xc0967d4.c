// FUN_0c0967d4 @ 0xc0967d4  (thumb)

void FUN_0c0967d4(void)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  do {
    piVar1 = (int *)FUN_0c083950(piVar1);
    if (piVar1 == (int *)0x0) {
      return;
    }
  } while (*piVar1 != 0x1c048e09);
  FUN_0c083934();
  return;
}


