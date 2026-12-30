// FUN_0c341974 @ 0xc341974  (thumb)

void FUN_0c341974(void)

{
  int unaff_r4;
  byte *unaff_r6;
  
  FUN_0c12a83c();
  if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac);
  }
  if ((*(uint *)(unaff_r4 + 0xe8) < *(uint *)(unaff_r4 + 0xf4)) ||
     (**(byte **)(*(int *)(unaff_r4 + 0x5b8) +
                 (*(uint *)(unaff_r4 + 0xe8) - *(uint *)(unaff_r4 + 0xf4)) * 4) <= *unaff_r6)) {
    *(undefined1 *)(unaff_r4 + 0x3fc) = 0;
  }
  FUN_0c14a59c(0,unaff_r4 + 0x4f0,&UNK_0c401149);
  return;
}


