//  @ 0xc3218d4  (thumb)

void FUN_0c3218d4(void)

{
  if ((int)(uRam200d52d4 << 0x12) < 0) {
    uRam200d52d4 = uRam200d52d4 & 0xffffdfff;
    if (iRam200d5314 != 0) {
      func_0x0c070790();
      iRam200d5314 = 0;
    }
    if (iRam200d5318 != 0) {
      func_0x0c070790();
      iRam200d5318 = 0;
    }
    if (iRam200d531c != 0) {
      func_0x0c070790();
      iRam200d531c = 0;
    }
    if (pcRam200d52b8 != (code *)0x0) {
      (*pcRam200d52b8)(0);
    }
    func_0x0c4349c0(0x200d52b4,0,0x20);
    uRam200d5328 = 0;
    func_0x0c335610(0,0,0);
  }
  return;
}


