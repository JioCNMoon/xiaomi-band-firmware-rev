/* bounce @ 0xc9c7000 */

void bounce(void)

{
  char cVar1;
  char cVar2;
  int unaff_r4;
  float fVar3;
  uint in_s15;
  
  fVar3 = *(float *)(unaff_r4 + 0x28);
  cVar1 = *(char *)(unaff_r4 + 0x2d);
  cVar2 = *(char *)(unaff_r4 + 0x2f);
  *(float *)(unaff_r4 + 0x24) = fVar3;
  *(float *)(unaff_r4 + 0x28) = (float)in_s15;
  *(char *)(unaff_r4 + 0x2c) = cVar1;
  *(char *)(unaff_r4 + 0x2e) = cVar2;
  *(undefined1 *)(unaff_r4 + 0x2d) = 0;
  *(undefined1 *)(unaff_r4 + 0x20) = 0;
  *(undefined1 *)(unaff_r4 + 0x2f) = 1;
  if (((float)in_s15 == fVar3) && (cVar1 == '\0')) {
    if (cVar2 == '\0') {
      func_0x0c9c6ce4();
    }
  }
  else {
    func_0x0c9c6ce4();
  }
  return;
}

