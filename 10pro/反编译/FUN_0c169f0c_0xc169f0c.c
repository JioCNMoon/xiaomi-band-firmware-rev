// FUN_0c169f0c @ 0xc169f0c  (thumb)

void FUN_0c169f0c(void)

{
  if ((piRam200fe354 != (int *)0x0) && (*piRam200fe354 == 0)) {
    *piRam200fe354 = 1;
    (*(code *)0x29d40d)(100);
    return;
  }
  return;
}


