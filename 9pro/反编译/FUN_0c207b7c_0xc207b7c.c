//  @ 0xc207b7c  (thumb)

void FUN_0c207b7c(void)

{
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c695138,0x2c695608,0x2c696a83,in_r3);
  if (iRam200ca930 != 0) {
    func_0x0c1d8498();
    iRam200ca930 = 0;
  }
  if (iRam200ca548 != 0) {
    func_0x0c1c2cf2();
    iRam200ca548 = 0;
  }
  uRam200ca758 = 0;
  confirm_btn_cb(&UNK_0c287b05);
  return;
}


