// FUN_0c0e9f08 @ 0xc0e9f08  (thumb)

void FUN_0c0e9f08(void)

{
  FUN_0c06b0e8(3,0x2c64208c,0x2c7439c5,0x2c64660b);
  calorie_widget_create();
  if (iRam200bad88 == 0) {
    iRam200bad88 = FUN_0c071170(0x58);
    capture_notify(uRam200ba4d8,iRam200bad88);
  }
  if (iRam200bad88 != 0) {
    FUN_0c099a74(iRam200bad88,&UNK_0c16a141,3000,0,0,0);
  }
  return;
}


