/* step_training @ 0xc34b0dc */

void step_training(void)

{
  char cVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  byte bVar2;
  
  if (in_r3 != 0) {
    *(undefined1 *)(unaff_r7 + 5) = 0;
    func_0x0c349b30();
  }
  cVar1 = *(char *)(unaff_r4 + 0x1e1);
  if (cVar1 == '\x01') {
    bVar2 = *(byte *)(unaff_r4 + 0x1e2) & 0xef;
    *(byte *)(unaff_r4 + 0x1e2) = bVar2;
    *(byte *)(unaff_r7 + 7) = bVar2;
    func_0x0c349b30();
    cVar1 = *(char *)(unaff_r4 + 0x1e1);
  }
  *(char *)(unaff_r4 + 0x1e1) = cVar1 + -1;
  return;
}

