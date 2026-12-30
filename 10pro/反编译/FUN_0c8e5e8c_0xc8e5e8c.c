// FUN_0c8e5e8c @ 0xc8e5e8c  (thumb)

undefined4 FUN_0c8e5e8c(void)

{
  undefined4 in_r3;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x2c8) = in_r3;
  if (*(int **)(unaff_r4 + 0x2a8) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_r4 + 0x2a8) + 4))();
    *(undefined4 *)(unaff_r4 + 0x2a8) = 0;
  }
  if (*(int **)(unaff_r4 + 0x2cc) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_r4 + 0x2cc) + 4))();
    *(undefined4 *)(unaff_r4 + 0x2cc) = 0;
  }
  return 0;
}


