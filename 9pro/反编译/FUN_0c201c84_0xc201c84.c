// FUN_0c201c84 @ 0xc201c84  (thumb)

undefined4 FUN_0c201c84(void)

{
  int *unaff_r4;
  uint unaff_r5;
  int *unaff_r8;
  
  do {
    FUN_0c201a24(*(undefined4 *)(*unaff_r8 + unaff_r5 * 8),
                 *(undefined2 *)(*unaff_r8 + unaff_r5 * 8 + 4));
    unaff_r5 = unaff_r5 + 1;
  } while (unaff_r5 < *unaff_r4 - 1U);
  return 0;
}


