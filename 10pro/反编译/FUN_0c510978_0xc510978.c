// FUN_0c510978 @ 0xc510978  (thumb)

void FUN_0c510978(void)

{
  if (cRam201177f8 != '\0') {
    CURLOPT_USERPWD(0x1e);
    cRam201177f8 = cRam201177f8 + -1;
    if (iRam201177e0 != 0) {
      func_0x0c4c7ba8();
    }
    func_0x0c4c8960(uRam201178bc,1);
    func_0x0c4c91b0(uRam201178c0,1);
    uRam20117800 = 0;
    uRam200d86b1 = 1;
    uRam201177e5 = 0;
    FUN_0c50e9a8();
    if (iRam201177dc == 0) {
      iRam201177dc = func_0x0c4c7ed0(&UNK_0c5d128d,400,0);
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam201177dc);
    }
    if ((((iRam201178ec != 0) && (iRam201178e8 != 0)) && (iRam201178e0 != 0)) && (iRam201178e4 != 0)
       ) {
      FUN_0c50f8bc(0);
      return;
    }
  }
  return;
}


