// FUN_0c2f1048 @ 0xc2f1048  (thumb)

undefined4 FUN_0c2f1048(void)

{
  undefined4 uVar1;
  int unaff_r4;
  short *unaff_r8;
  uint unaff_r10;
  
  if (*unaff_r8 == 2) {
    if ((unaff_r10 < 0x10) || (*(char *)(unaff_r4 + 1) != '\x02')) {
      uVar1 = 0xfffffff7;
    }
    else {
      uVar1 = FUN_0c471b70(*(undefined4 *)(unaff_r4 + 4));
    }
  }
  else {
    uVar1 = 0xffffff9f;
  }
  return uVar1;
}


