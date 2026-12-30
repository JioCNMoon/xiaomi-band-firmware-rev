// FUN_0c514356 @ 0xc514356  (thumb)

void FUN_0c514356(void)

{
  int in_r3;
  
  if ((cRam20117961 != '\0') && (*(int *)(in_r3 + 0x80) == 0x17)) {
    FUN_0c990960(in_r3);
    return;
  }
  if (pcRam2011795c != (code *)0x0) {
    (*pcRam2011795c)();
  }
  return;
}


