// FUN_0c6e3c8c @ 0xc6e3c8c  (thumb)

void FUN_0c6e3c8c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + 0x10) = *(undefined1 *)(param_4 + 0x15da);
  *(undefined1 *)(unaff_r4 + 0xf) = *(undefined1 *)(param_4 + 0x15d9);
  *(undefined1 *)(unaff_r4 + 0xe) = *(undefined1 *)(param_4 + 0x15d8);
  *(char *)(unaff_r4 + 0x11) = (char)*(undefined4 *)(param_4 + 0x1750);
  *(int *)(unaff_r4 + 0x14) = (*(int *)(param_4 + 0x16c8) + *(int *)(param_4 + 0x1724)) / 2;
  *(undefined1 *)(unaff_r4 + 0x18) = uRam20136e4a;
  if ((param_2 == 2) || (param_2 == 4)) {
    *(undefined1 *)(unaff_r4 + 8) = *(undefined1 *)(param_4 + 4);
    *(undefined1 *)(unaff_r4 + 9) = *(undefined1 *)(param_4 + 0x1557);
  }
  return;
}


