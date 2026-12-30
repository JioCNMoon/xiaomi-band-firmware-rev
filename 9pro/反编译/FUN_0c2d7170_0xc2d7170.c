// FUN_0c2d7170 @ 0xc2d7170  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d7170(void)

{
  int iVar1;
  undefined4 unaff_r5;
  char *unaff_r7;
  
  FUN_0c1baf58();
  close_sync_timer();
  *_FUN_0c2d7288 = unaff_r5;
  FUN_0c06b0e8(6,0x2c6e2774);
  FUN_0c2ea340();
  FUN_0c2ea340(unaff_r7 + 8,1);
  cRam200abce4 = unaff_r7[8];
  cRam200abce5 = *unaff_r7;
  FUN_0c06b0e8(6,0x2c6e2226);
  if (iRam200d0660 == 0) {
    iRam200d0660 = FUN_0c071170(0x58);
    capture_notify(uRam200c8d8c,iRam200d0660);
  }
  if (iRam200d0664 == 0) {
    iRam200d0664 = FUN_0c071170(0x58);
    capture_notify(uRam200c8d8c,iRam200d0664);
  }
  if (iRam200d0310 == 0) {
    iRam200d0310 = bg_grad_stop(0x220002,&UNK_0c356729,0);
  }
  if (iRam200d0664 != 0) {
    FUN_0c06b0e8(6,0x2c6e2792);
    FUN_0c09996e(iRam200d0664);
  }
  iVar1 = FUN_0c3c8910();
  if ((cRam200abce5 == '\x02') && (cRam200abce4 == '\x02')) {
    FUN_0c2d6f98(0,1);
  }
  if (iVar1 == 2) {
    (*pcRam200abc90)();
    (*pcRam200abc98)();
  }
  else {
    FUN_0c3ce76c(0x2c6e494b,0x10);
    if (iRam200d0664 != 0) {
      FUN_0c06b0e8(6,0x2c6e27ab);
      FUN_0c099a74(iRam200d0664,&UNK_0c3566d1,0,0);
    }
  }
  return;
}


