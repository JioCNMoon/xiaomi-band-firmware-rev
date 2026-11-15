// sport_pause_cb @ 0xc16901e  (thumb)

undefined8 sport_pause_cb(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  do {
    if (*(uint *)(unaff_r7 + 8) <= param_1) {
      FUN_0c14bca0();
      *unaff_r4 = *unaff_r4 + 1;
LAB_0c168ff6:
      return CONCAT44(unaff_r5,unaff_r4);
    }
    if (*(int *)(unaff_r7 + 0x68) != 0) {
      iVar1 = FUN_0c14d7a0();
      if (-1 < iVar1) {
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
        goto LAB_0c169048;
      }
LAB_0c1690a4:
      FUN_0c14bca0();
      unaff_r4 = (int *)0x0;
      unaff_r5 = 6;
      goto LAB_0c168ff6;
    }
LAB_0c169048:
    iVar1 = on_create();
    if (iVar1 < 0) goto LAB_0c1690a4;
    param_1 = param_1 + 1;
  } while( true );
}


