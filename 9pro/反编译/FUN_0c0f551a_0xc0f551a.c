//  @ 0xc0f551a  (thumb)

void FUN_0c0f551a(void)

{
  int unaff_r4;
  int *unaff_r7;
  undefined8 uVar1;
  
  *unaff_r7 = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 1);
  func_0x0c068350();
  func_0x0c06b0e8(6,0x2c647760,0x2c7439c5,0x2c64a3da);
  uVar1 = func_0x0c2fe30c();
  iRam200a1438 = (int)uVar1;
  if (iRam200a1438 < unaff_r4) {
    func_0x0c06b0e8(6,0x2c648889,0x2c7439c5,0x2c64a3da);
  }
  else {
    func_0x0c2fe1f4(iRam200a1438,(int)((ulonglong)uVar1 >> 0x20),0,0);
    iRam200bb4b0 = unaff_r4;
    if (iRam200bb4b4 == 0) {
      common_utils_get_widget_canvas_cont(0x200bb4b4,&UNK_0c1754b5,1);
    }
    func_0x0c092900(uRam200ba4d8,0x200bb6ac,iRam200a1438);
    complete_page_create(iRam200bb4b4,0x32,0);
  }
  return;
}


