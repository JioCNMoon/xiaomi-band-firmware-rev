//  @ 0xc0e9f08  (thumb)

void FUN_0c0e9f08(void)

{
  func_0x0c06b0e8(3,0x2c64208c,0x2c7439c5,0x2c64660b);
  calorie_widget_create();
  if (iRam200bad88 == 0) {
    iRam200bad88 = func_0x0c071170(0x58);
    func_0x0c09993c(uRam200ba4d8,iRam200bad88);
  }
  if (iRam200bad88 != 0) {
    func_0x0c099a74(iRam200bad88,&UNK_0c16a141,3000,0,0,0);
  }
  return;
}


