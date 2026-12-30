// zmHF @ 0xc0ad230  (thumb)

void zmHF(void)

{
  FUN_0c0a9c00(0x201031f0,0x18);
  uRam201031fc = 1;
  uRam20103200 = 0;
  if (pcRam20103218 != (code *)0x0) {
    (*pcRam20103218)(uRam2010321c);
  }
  return;
}


