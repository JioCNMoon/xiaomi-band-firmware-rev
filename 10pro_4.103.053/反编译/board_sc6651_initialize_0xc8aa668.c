// board_sc6651_initialize @ 0xc8aa668  (thumb)

void board_sc6651_initialize(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x0c595df0(unaff_r5 + 0x1c);
  if (iVar1 == 0) {
    *(byte *)(unaff_r5 + 0x95) = *(byte *)(unaff_r5 + 0x95) | 2;
  }
  if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1f)) && (*(int *)(unaff_r5 + 0x98) != 0)) {
    (*(code *)0x2c6af1)(*(int *)(unaff_r5 + 0x98),*(undefined2 *)(unaff_r4 + 8));
    return;
  }
  return;
}


