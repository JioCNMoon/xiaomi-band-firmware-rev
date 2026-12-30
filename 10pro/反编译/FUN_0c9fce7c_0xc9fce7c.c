// FUN_0c9fce7c @ 0xc9fce7c  (thumb)

void FUN_0c9fce7c(void)

{
  int iVar1;
  int *unaff_r6;
  
  iVar1 = FUN_0c9f8908();
  if (iVar1 == 0) {
    if ((code *)unaff_r6[0xb] != (code *)0x0) {
      (*(code *)unaff_r6[0xb])(1);
    }
    FUN_0c9f8918();
    if (unaff_r6[0xd] != 0) {
      FUN_0c2239dc();
      FUN_0c21b874(unaff_r6[0xd],&UNK_0cabb845);
    }
    iVar1 = *unaff_r6;
    *(int *)unaff_r6[1] = iVar1;
    *(int *)(iVar1 + 4) = unaff_r6[1];
    aod_alarm_cb();
  }
  png_set_keep_unknown_chunks();
  return;
}


