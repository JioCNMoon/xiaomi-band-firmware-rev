// FUN_0c39e6f4 @ 0xc39e6f4  (thumb)

undefined4 FUN_0c39e6f4(void)

{
  int unaff_r4;
  
  FUN_0c382d5a();
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    FUN_0c1c2784();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    *(undefined4 *)(unaff_r4 + 0x240) = 0;
  }
  if (*(int **)(unaff_r4 + 0x24c) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_r4 + 0x24c) + 4))();
    *(undefined4 *)(unaff_r4 + 0x24c) = 0;
  }
  return 0;
}


