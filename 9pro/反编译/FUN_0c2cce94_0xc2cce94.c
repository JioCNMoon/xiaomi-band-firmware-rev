// FUN_0c2cce94 @ 0xc2cce94  (thumb)

void FUN_0c2cce94(void)

{
  undefined4 uVar1;
  int *in_r3;
  int unaff_r4;
  int unaff_r5;
  
  if (*(char *)(*(int *)(*in_r3 + 0x2c) + unaff_r5 * 0xc + 1) == '\x01') {
    uVar1 = 0x2c6dd05b;
  }
  else {
    uVar1 = 0x2c6dd07e;
  }
  FUN_0c3bda96(*(undefined4 *)(unaff_r4 + 0x30),uVar1);
  FUN_0c2ccc50();
  FUN_0c2cccec();
  FUN_0c1c11e4();
  close_sync_timer();
  FUN_0c1c11e4(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c3547ed);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c3547ed,7);
  return;
}


