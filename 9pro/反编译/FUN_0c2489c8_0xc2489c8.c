//  @ 0xc2489c8  (thumb)

void FUN_0c2489c8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 9) {
    if (*(char *)param_1[2] == '\0') {
      iVar1 = func_0x0c41d874(0x2c6ac3f7);
      uRam200cc98a = iVar1 != 0;
      if ((bool)uRam200cc98a) {
        func_0x0c417d44(0x2c63a3d5,1);
      }
      func_0x0c3b466c(0x160014,0,1);
      func_0x0c2e6b4c();
      iVar1 = func_0x0c41d874(0x2c6ac40c,1);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      cRam200cc989 = (char)iVar1;
      func_0x0c3cbab4();
      func_0x0c3b466c(0x16000b,0,1);
      cRam200cc988 = func_0x0c41d95c(0x2c6ac41f,1);
      if (((cRam200cc988 == '\0') || (cRam200cc988 == '\x02')) || (cRam200cc988 == '\x01')) {
        func_0x0c3cb5c4();
      }
      func_0x0c3b466c(0x16000d,0,1);
      func_0x0c3b466c(0x16000b,0,1);
      iRam200cc984 = func_0x0c41d95c(0x2c6ac430,1);
      if (((iRam200cc984 == 0) || (iRam200cc984 == 2)) || (iRam200cc984 == 1)) {
        func_0x0c3cb868();
      }
      func_0x0c3b466c(0x16000b,0,1);
      iVar1 = func_0x0c41d874(0x2c6ac447,1);
      cRam200cc978 = iVar1 != 0;
      if ((bool)cRam200cc978) {
        func_0x0c3ccca0(1);
      }
      else {
        uRam200cc97c = func_0x0c41d95c(0x2c6ac460,1);
        func_0x0c3ccccc();
      }
      func_0x0c3b466c(0x16000b,0,1);
      uVar2 = func_0x0c41d95c(0x2c6ac479,1);
      uRam200cc980 = uVar2;
    }
    else {
      iVar1 = func_0x0c41d874(0x2c63a3d5,0);
      uRam200cc98a = iVar1 != 0;
      if ((bool)uRam200cc98a) {
        func_0x0c417d44(0x2c6ac3f7,1);
        uVar2 = 0x2c63a3d5;
      }
      else {
        uVar2 = 0x2c6ac3f7;
      }
      func_0x0c417d44(uVar2,0);
      func_0x0c3b466c(0x160014,0,1);
      func_0x0c2e6b4c();
      cRam200cc989 = cRam200b5ca2;
      func_0x0c417d44(0x2c6ac40c,(int)cRam200b5ca2);
      func_0x0c3cbab4(0);
      func_0x0c3b466c(0x16000b,0,1);
      iVar1 = func_0x0c3c88cc();
      if (((iVar1 == 0) || (iVar1 == 2)) || (iVar1 == 1)) {
        cRam200cc988 = (char)iVar1;
      }
      func_0x0c417d64(0x2c6ac41f,cRam200cc988);
      func_0x0c3cb5c4(0);
      func_0x0c3b466c(0x16000d,0,1);
      func_0x0c3b466c(0x16000b,0,1);
      iVar1 = func_0x0c3c88ec();
      if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
        iRam200cc984 = iVar1;
      }
      func_0x0c417d64(0x2c6ac430,iRam200cc984);
      func_0x0c3cb868(0);
      func_0x0c3b466c(0x16000b,0,1);
      cRam200cc978 = cRam200b5c91;
      func_0x0c417d44(0x2c6ac447,(int)cRam200b5c91);
      if (cRam200cc978 == '\0') {
        uRam200cc97c = uRam200b5c94;
        func_0x0c417d64(0x2c6ac460);
      }
      else {
        func_0x0c3ccca0(0);
      }
      func_0x0c3ccccc(0x3c);
      func_0x0c3b466c(0x16000b,0,1);
      uRam200cc980 = uRam200b5ca4;
      func_0x0c417d64(0x2c6ac479);
      uVar2 = 3000;
    }
    func_0x0c3cbbe4(uVar2);
    func_0x0c3b466c(0x16000e,0,1);
    func_0x0c3b466c(0x16000b,0,1);
  }
  return;
}


