//  @ 0xc333008  (thumb)

void FUN_0c333008(void)

{
  int unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r7 + unaff_r4) = unaff_r4;
  while( true ) {
    iRam00000021 = func_0x0c30e9ca(0x15);
    if (iRam00000021 == 0) break;
    if (iRam0000001d == iRam00000021) {
      iRam0000001d = 0;
    }
    func_0x0c070790(iRam00000021 + -4);
  }
  if (iRam0000001d != 0) {
    func_0x0c070790(iRam0000001d + -4);
  }
  func_0x0c070790(uRam0000002d);
  func_0x0c070790(uRam00000031);
  func_0x0c070790(0xd);
  return;
}


