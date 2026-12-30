// FUN_0c46465c @ 0xc46465c  (thumb)

void FUN_0c46465c(void)

{
  int unaff_r4;
  int unaff_r7;
  
  if (**(char **)(unaff_r4 + 0x7c) == '\0') {
    FUN_0c1d97ec(3,0x2c6843f8,0x3fe,0x2c791815);
  }
  else {
    if (**(char **)(unaff_r4 + 0x7c) == '\x0f') {
      FUN_0c1d97ec(4,0x2c6843f8,0x404,0x2c791815);
      *(undefined **)(unaff_r4 + 0x38) = &UNK_0c25ea59;
    }
    if (*(int *)(unaff_r4 + 0x90) != 0) {
      return;
    }
  }
  em_bt_rxccmpldcnt2_getf(*(undefined4 *)(unaff_r7 + 0x1d4),*(undefined4 *)(unaff_r7 + 0x1ec));
  FUN_0c2fdba4(*(undefined4 *)(unaff_r7 + 0x1d0));
  return;
}


