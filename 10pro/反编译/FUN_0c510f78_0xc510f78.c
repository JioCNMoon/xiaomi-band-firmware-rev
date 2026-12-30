// FUN_0c510f78 @ 0xc510f78  (thumb)

void FUN_0c510f78(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam200d86b1 == '\0') {
    CURLOPT_USERPWD(3);
    func_0x0c4c8960(uRam201178bc,1);
    func_0x0c4c91b0(uRam201178c0,1);
    iVar1 = iRam20117894;
    if (iRam20117894 != 0) {
      uVar2 = FUN_0c125c38(0x2cbc3178);
      func_0x0c4c9490(iVar1,uVar2);
      if (cRam200d86b0 == '\0') {
        func_0x0c4c8960(iRam20117894,1);
      }
    }
    if (iRam20117890 != 0) {
      func_0x0c4c8960(iRam20117890,1);
    }
    FUN_0c9a31d0(uRam201178d8,1,0);
    cRam200d86b1 = 1;
    uRam20117800 = 0;
    FUN_0c50e9a8();
    uRam201177e5 = 0;
    if ((iRam201177e8 != 0) && (iRam201178ac != 0)) {
      iRam20117850 = iRam201177f0;
      uRam20117854 = 0x80000000;
      uRam20117858 = 0x78;
      uVar2 = FUN_0c67e850(((float)(longlong)(0x78 - iRam201177f0) / 120.0) *
                           (float)(longlong)iRam201177ec);
      if (iRam20117824 != 0) {
        func_0x0c4c8c08(iRam20117824);
        iRam20117824 = 0;
      }
      if (cRam201177e4 == '\0') {
        iRam20117824 = func_0x0c4c7ed0(&UNK_0c5d0bd1,uVar2,iRam201177e8);
      }
      uRam2011785c = uVar2;
      func_0x0c4c7ce0(0x2011782c);
    }
    if (iRam201178f0 != 0) {
      FUN_0c990924();
    }
    if (iRam20117824 != 0) {
      func_0x0c4c82c0();
    }
    if (iRam20117818 != 0) {
      func_0x0c4c82c0();
      return;
    }
  }
  else {
    CURLOPT_USERPWD(1);
    func_0x0c4c91b0(uRam201178bc,1);
    func_0x0c4c8960(uRam201178c0,1);
    if (iRam20117894 != 0) {
      func_0x0c4c91b0(iRam20117894,1);
      iVar1 = iRam20117894;
      uVar2 = FUN_0c125c38(0x2cbc3050);
      func_0x0c4c9490(iVar1,uVar2);
    }
    if (iRam20117890 != 0) {
      func_0x0c4c91b0(iRam20117890,1);
    }
    uRam20117800 = 1;
    FUN_0c50ed28();
    uRam201177e5 = 1;
    if (iRam201178f0 != 0) {
      FUN_0c990960();
    }
    if (iRam20117824 != 0) {
      func_0x0c4c7ba8();
    }
    if (iRam20117818 != 0) {
      func_0x0c4c7ba8();
    }
    cRam200d86b1 = 0;
  }
  return;
}


