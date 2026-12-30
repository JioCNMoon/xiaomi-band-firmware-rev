// FUN_0c5cc840 @ 0xc5cc840  (thumb)

void FUN_0c5cc840(void)

{
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *unaff_r5 = unaff_r6;
  FUN_0c2239dc();
  FUN_0c130d20(7,0x2cbf3c78);
  func_0x0c4c8980(unaff_r7 + 4);
  *(undefined1 *)(unaff_r7 + 4) = 6;
  *(undefined1 *)(unaff_r7 + 0xc) = uRam20121fb0;
  *(undefined2 *)(unaff_r7 + 10) = 2;
  *(undefined2 *)(unaff_r7 + 6) = 8;
  FUN_0c5c4e38();
  FUN_0c9e52dc(unaff_r7 + 4);
  if (piRam20121f08 != (int *)0x0) {
    (**(code **)(*piRam20121f08 + 8))();
  }
  return;
}


