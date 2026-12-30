// FUN_0c2b0ecc @ 0xc2b0ecc  (thumb)

void FUN_0c2b0ecc(void)

{
  int *unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = 8;
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  FUN_0c1d9218(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x60) = 60000;
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(*unaff_r4 + 0x1c);
  *(undefined **)(unaff_r7 + 0x38) = &UNK_0c32b3bd;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c330861;
  FUN_0c1dbb58(unaff_r7 + 0x34);
  return;
}


