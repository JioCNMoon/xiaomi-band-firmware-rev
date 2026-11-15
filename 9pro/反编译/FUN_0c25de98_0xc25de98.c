//  @ 0xc25de98  (thumb)

void FUN_0c25de98(undefined4 param_1)

{
  iRam200cd754 = iRam200cd754 + 1;
  if (iRam200cd754 < 2) {
    func_0x0c06b0e8(6,0x2c6b2a17,0x2c6bf31a,0x2c6b408a,iRam200cd754);
    uRam200cd768 = param_1;
    if (iRam200cd7c8 == 0) {
      iRam200cd7c8 = func_0x0c3e9fd8(8,0x1e,&UNK_0c2dda65,0x200c9390);
    }
    if (iRam200cd780 == 0) {
      iRam200cd780 = func_0x0c1da288(&UNK_0c2dde2d,5000,0x200c9390);
    }
    if (iRam200cd77c == 0) {
      iRam200cd77c = func_0x0c1da288(&UNK_0c2ddae9,5000,0x200c9390);
    }
    FUN_0c25de2c(0);
  }
  else {
    func_0x0c06b0e8(4,0x2c6b29f7,0x2c6bf31a,0x2c6b408a,iRam200cd754);
  }
  return;
}


