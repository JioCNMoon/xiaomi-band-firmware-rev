// FUN_0c510a40 @ 0xc510a40  (thumb)

void FUN_0c510a40(void)

{
  if (bRam201177f8 < (byte)(*(char *)(iRam201178f4 + 8) - 1U)) {
    CURLOPT_USERPWD(0x1e);
    bRam201177f8 = bRam201177f8 + 1;
    if (iRam201177dc != 0) {
      func_0x0c4c7ba8();
    }
    func_0x0c4c8960(uRam201178bc,1);
    func_0x0c4c91b0(uRam201178c0,1);
    uRam20117800 = 0;
    uRam200d86b1 = 1;
    uRam201177e5 = 0;
    FUN_0c50e9a8();
    if (iRam201177e0 == 0) {
      iRam201177e0 = func_0x0c4c7ed0(&UNK_0c5d1165,400,0);
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam201177e0);
    }
    if ((((iRam201178ec != 0) && (iRam201178e8 != 0)) && (iRam201178e0 != 0)) && (iRam201178e4 != 0)
       ) {
      FUN_0c50f8bc(0);
      return;
    }
  }
  return;
}


