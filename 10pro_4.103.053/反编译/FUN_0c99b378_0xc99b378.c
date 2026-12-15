// FUN_0c99b378 @ 0xc99b378  (thumb)

uint FUN_0c99b378(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_2c;
  
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (param_1 != 0) {
    if (bRam2011e4c2 != 0) {
      return 0xe5;
    }
    iStack_2c = 2;
    uVar4 = 0;
    do {
      uRam2011e3f8 = 0x14;
      iVar2 = FUN_0c9a1a1c(0xc0,3);
      if (iVar2 != 0) {
        uVar3 = 3;
LAB_0c99b0fa:
        FUN_0ca4ef40(3,0,0x2ccf340c);
        return uVar3;
      }
      FUN_0c99d0f8(uRam2011e404,10000);
      uVar3 = (uint)bRam2011e4c4;
      if (uVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2ccf286c,uVar3);
        goto LAB_0c99b0fa;
      }
      if (sRam2011e4c0 == 0) {
        FUN_0ca4ef40(3,0,0x2ccf3454,0x2ce11f08);
        return 3;
      }
      uRam2011e3f8 = 6;
      uVar3 = FUN_0c9a3d18(sRam2011e4c0,0x19);
      if (uVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2ccf3488,0x2ce11f08,uVar3);
        return uVar3;
      }
      FUN_0c99d0f8(uRam2011e400,10000);
      uVar3 = (uint)bRam2011e4c4;
      if (uVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2ccf34b4,0x2ce11f08,uVar3);
        return uVar3;
      }
      uRam2011e3f8 = 3;
      bRam2011db05 = bRam2011db05 | 0x40;
      bRam2011e4c2 = 1;
      uVar3 = FUN_0c9a19c4(0x4c0);
      if (uVar3 != 0) {
        return uVar3;
      }
      iVar2 = FUN_0c99d0f8(uRam2011e404,3000);
      if (iVar2 != 0) {
        return 0;
      }
      iVar2 = FUN_0c99d92c();
      if (iVar2 != 1) {
        return 0;
      }
      if (bRam2011e4c4 == 0) {
        bRam2011e4c2 = 1;
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf34dc,bRam2011e4c4,uVar4);
      if (iStack_2c == 1) {
        if (param_1 != 1) {
          return 3;
        }
        bRam2011e4c2 = 0;
        FUN_0ca4ef40(3,0,0x2ccf3524,1,uVar4);
        uRam2011e3f8 = 0x14;
        iVar2 = FUN_0c9a1a1c(0xc0,0);
        if (iVar2 == 0) {
          FUN_0c99d0f8(uRam2011e404,10000);
          if (bRam2011e4c4 != 0) {
            FUN_0ca4ef40(3,0,0x2ccf286c,bRam2011e4c4,uVar4);
            return 3;
          }
          FUN_0ca4ef40(3,0,0x2ccf3550,0,uVar4);
          return 3;
        }
        return 3;
      }
      uRam2011e3f8 = 0x14;
      iVar2 = FUN_0c9a1a1c(0xc0,0);
      if ((iVar2 == 0) && (FUN_0c99d0f8(uRam2011e404,10000), bRam2011e4c4 != 0)) {
        FUN_0ca4ef40(3,0,0x2ccf286c,bRam2011e4c4,uVar4);
      }
      uVar4 = 1;
      FUN_0c991af0(0x9c4);
      iStack_2c = 1;
    } while( true );
  }
  if (bRam2011e4c2 != 1) {
    return 0xe5;
  }
  iVar2 = FUN_0c99d92c();
  if (iVar2 == 1) {
    FUN_0c99af0c();
    if (sRam2011e4c0 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf3454,0x2ce11ef8);
    }
    else {
      uRam2011e3f8 = 0xf;
      iVar2 = FUN_0c9a3d60(sRam2011e4c0,0x19,0x21,0,0,0,0,0);
      if ((iVar2 == 0) && (FUN_0c99d0f8(uRam2011e400,10000), bRam2011e4c4 == 0)) {
        bRam2011db05 = bRam2011db05 & 0xbf;
      }
    }
    uRam2011e3f8 = 0x14;
    iVar2 = FUN_0c9a1a1c(0xc0,0);
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e404,10000);
      uVar3 = (uint)bRam2011e4c4;
      bVar1 = bRam2011e4c4;
      if (uVar3 == 0) goto LAB_0c99b1b2;
      FUN_0ca4ef40(3,0,0x2ccf286c,uVar3);
      bRam2011e4c2 = 0;
      goto LAB_0c99b134;
    }
    bRam2011e4c2 = 0;
  }
  else {
    uRam2011e3f8 = 0x14;
    iVar2 = FUN_0c9a1a1c(0xc0,1);
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e404,10000);
      uVar3 = (uint)bRam2011e4c4;
      bVar1 = bRam2011e4c2;
      if (uVar3 == 0) {
LAB_0c99b1b2:
        bRam2011e4c2 = bVar1;
        iVar2 = FUN_0c99d92c();
        if (iVar2 == 1) {
          return 0;
        }
        if (sRam2011e4c0 == 0) {
          FUN_0ca4ef40(3,0,0x2ccf3454,0x2ce11ef8);
          return 3;
        }
        uRam2011e3f8 = 0xf;
        uVar3 = FUN_0c9a3d60(sRam2011e4c0,0x19,0x21,0,0,0,0,0);
        if (uVar3 != 0) {
          return uVar3;
        }
        FUN_0c99d0f8(uRam2011e400,10000);
        if (bRam2011e4c4 == 0) {
          bRam2011db05 = bRam2011db05 & 0xbf;
          bRam2011e4c2 = bRam2011e4c4;
          return 0;
        }
        return (uint)bRam2011e4c4;
      }
      FUN_0ca4ef40(3,0,0x2ccf286c,uVar3);
      goto LAB_0c99b134;
    }
  }
  uVar3 = 3;
LAB_0c99b134:
  FUN_0ca4ef40(3,0,0x2ccf320c);
  return uVar3;
}


