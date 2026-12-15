// board_SC7061_initialize @ 0xc8aa624  (thumb)

void board_SC7061_initialize(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (((*(int *)(unaff_r6 + 0x78) == 0) && (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1f)))
     && (*(int *)(unaff_r5 + 0x98) != 0)) {
    func_0x0c596a48(*(int *)(unaff_r5 + 0x98),*(undefined2 *)(unaff_r4 + 8));
    if ((*(short *)(unaff_r4 + 8) == 7) && (*(int *)(unaff_r5 + 0x98) != 0)) {
      (*(code *)0x2c6c89)(*(int *)(unaff_r5 + 0x98),&UNK_0c8aa8ed);
      return;
    }
  }
  return;
}


