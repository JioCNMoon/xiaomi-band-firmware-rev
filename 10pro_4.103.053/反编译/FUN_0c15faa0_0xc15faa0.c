// FUN_0c15faa0 @ 0xc15faa0  (thumb)

void FUN_0c15faa0(void)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  do {
    piVar1 = (int *)FUN_0c14b52c(piVar1);
    if (piVar1 == (int *)0x0) {
      return;
    }
  } while (*piVar1 != 0x1c04b0a5);
  FUN_0c175a30(0x20101440,piVar1);
  if ((piVar1 != (int *)0x20101378) && (piVar1 != (int *)0x0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


