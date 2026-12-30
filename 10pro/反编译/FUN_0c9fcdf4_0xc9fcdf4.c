// FUN_0c9fcdf4 @ 0xc9fcdf4  (thumb)

void FUN_0c9fcdf4(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  FUN_0c9f8a68(unaff_r6 + 5);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  uVar1 = *(undefined4 *)(unaff_r8 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  iVar2 = FUN_0c9f8960(uVar1);
  if (iVar2 == 0) {
    if ((code *)unaff_r6[0xb] != (code *)0x0) {
      (*(code *)unaff_r6[0xb])(1,unaff_r7 + 0x18,unaff_r6[0xc]);
    }
    FUN_0c9f8a68(unaff_r7 + 0x18);
    if (unaff_r6[0xd] != 0) {
      FUN_0c2239dc();
      FUN_0c21b874(unaff_r6[0xd],&UNK_0cabb845);
    }
    iVar2 = *unaff_r6;
    *(int *)unaff_r6[1] = iVar2;
    *(int *)(iVar2 + 4) = unaff_r6[1];
    aod_alarm_cb();
  }
  png_set_keep_unknown_chunks();
  return;
}


