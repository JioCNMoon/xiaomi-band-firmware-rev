// FUN_0c51438e @ 0xc51438e  (thumb)

void FUN_0c51438e(void)

{
  int in_r3;
  
  if ((cRam20117960 != '\0') && (*(int *)(in_r3 + 0x80) == 1)) {
    FUN_0c990960(in_r3);
    return;
  }
  if (pcRam20117958 != (code *)0x0) {
    (*pcRam20117958)();
  }
  return;
}


