// FUN_0c7535b4 @ 0xc7535b4  (thumb)

void FUN_0c7535b4(void)

{
  int *piVar1;
  undefined *puVar2;
  
  FUN_0c72a0f0(0x2cc815c0);
  piVar1 = piRam2013c11c;
  if (piRam2013c11c == (int *)0x0) {
LAB_0c753638:
    if (iRam2013c300 != 0) {
      FUN_0c780d80();
      return;
    }
  }
  else {
    puVar2 = (undefined *)*piRam2013c11c;
    if (puVar2 == (undefined *)0x0) {
      puRam2013c310 = puVar2;
      puRam2013c314 = puVar2;
      puRam2013c318 = puVar2;
      puRam2013c31c = puVar2;
      puRam2013c320 = puVar2;
      puRam2013c324 = puVar2;
      FUN_0c72acd0(0x2013c11c);
      status_init(piVar1 + -2);
      if (pcRam2013c14c != (code *)0x0) {
        (*pcRam2013c14c)(0);
      }
      if ((piRam2013c11c == (int *)0x0) || (*piRam2013c11c == 0)) goto LAB_0c753638;
    }
    uRam2013c2a8 = uRam2013c2a8 | 0x100;
    FUN_0c72a0f0(0x2cc815dc);
    puRam2013c310 = &UNK_0c81233d;
    puRam2013c314 = &UNK_0c81234d;
    puRam2013c318 = &UNK_0c812369;
    puRam2013c31c = &UNK_0c812381;
    puRam2013c324 = &UNK_0c8123b1;
    puRam2013c320 = &UNK_0c8123a1;
    FUN_0c750e04(0x2013c11c,0x2013c310,&UNK_0c813675);
  }
  return;
}


