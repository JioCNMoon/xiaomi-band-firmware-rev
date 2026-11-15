// sport_montion_cb @ 0xc169074  (thumb)

undefined8 sport_montion_cb(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  
  while( true ) {
    iVar1 = FUN_0c14d7a0();
    if (iVar1 < 0) break;
    if (iVar1 != 0) {
      if ((*(uint *)(unaff_r7 + 0x10) & 2) == 0) {
        uVar2 = 0x4100;
      }
      else {
        uVar2 = 0x4300;
      }
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      on_language_changed();
    }
    do {
      iVar1 = on_create();
      if (iVar1 < 0) goto LAB_0c1690a4;
      unaff_r9 = unaff_r9 + 1;
      if (*(uint *)(unaff_r7 + 8) <= unaff_r9) {
        FUN_0c14bca0();
        *unaff_r4 = *unaff_r4 + 1;
        goto LAB_0c168ff6;
      }
    } while (*(int *)(unaff_r7 + 0x68) == 0);
  }
LAB_0c1690a4:
  FUN_0c14bca0();
  unaff_r4 = (int *)0x0;
  unaff_r5 = 6;
LAB_0c168ff6:
  return CONCAT44(unaff_r5,unaff_r4);
}


