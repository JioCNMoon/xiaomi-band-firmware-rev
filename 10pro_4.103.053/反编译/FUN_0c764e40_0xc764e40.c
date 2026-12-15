// FUN_0c764e40 @ 0xc764e40  (thumb)

void FUN_0c764e40(void)

{
  undefined4 in_r3;
  
  FUN_0c7636c0(0);
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  FUN_0c7635e4();
  func_0x0c5972e8(uRam2010e010);
  func_0x0c596f60(uRam2010e010,0);
  func_0x0c595d88(uRam2010e010,0);
  FUN_0ca41974(0x2cc8b178);
  FUN_0c76320c();
  if (iRam2010e014 != 0) {
    (*(code *)0x1c02fdc5)(iRam2010e014,0xc76278d,iRam2010e014,in_r3);
    return;
  }
  return;
}


