// FUN_0c31f188 @ 0xc31f188  (thumb)

void FUN_0c31f188(void)

{
  uRam200d52d4 = uRam200d52d4 & 0xfffffffe;
  if (pcRam200d5184 != (code *)0x0) {
    (*pcRam200d5184)(0);
  }
  return;
}


