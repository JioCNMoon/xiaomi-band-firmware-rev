// FUN_0c753418 @ 0xc753418  (thumb)

void FUN_0c753418(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  FUN_0c72a0f0(0x2cc81550);
  if (piRam2013c11c != (int *)0x0) {
    if (*piRam2013c11c != 0) goto LAB_0c75342e;
    uStack_14 = 1;
    iVar1 = FUN_0c72ad7c(0x2013c11c,0,4,&uStack_14);
    if (iVar1 != 0) goto LAB_0c75342e;
  }
  if ((uRam2013c2a8 & 0x300) == 0) {
    piVar2 = (int *)FUN_0c72ac14(8);
    *piVar2 = 1;
    FUN_0c72ac34(0x2013c11c,piVar2);
    if (piRam2013c11c != piVar2) {
      FUN_0c72a0f0(0x2cc81588);
      return;
    }
    uRam2013c2a8 = uRam2013c2a8 | 0x100;
    FUN_0c72a0f0(0x2cc8156c);
    puRam2013c310 = &UNK_0c81233d;
    puRam2013c314 = &UNK_0c81234d;
    puRam2013c318 = &UNK_0c812369;
    puRam2013c31c = &UNK_0c812381;
    puRam2013c320 = &UNK_0c8123a1;
    puRam2013c324 = &UNK_0c8123b1;
    FUN_0c750e04(0x2013c11c,0x2013c310,&UNK_0c813675);
    return;
  }
LAB_0c75342e:
  FUN_0c72a0f0(0x2cc815a4);
  return;
}


