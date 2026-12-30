// FUN_0c50c010 @ 0xc50c010  (thumb)

void FUN_0c50c010(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (cRam20117700 == '\0') {
    FUN_0c130d20(6,0x2cbc1df4,0x2cbc1d80,0x2cd2c5a0);
    return;
  }
  iVar2 = iRam201176f0;
  FUN_0c130d20(6,0x2cb9445c,0x2cbc1d80,0x2cd2c5a0,iRam201176f0);
  if (*(short *)(param_1 + 8) != 9) {
    if (*(short *)(param_1 + 8) != 0xb) {
      return;
    }
    iVar2 = func_0x0c4c7f80(iRam20117704);
    if (0x888888 < (iVar2 * -0x11111111 + 0x8888880U >> 5 | iVar2 * 0x78000000)) {
      return;
    }
    FUN_0c50be68();
    return;
  }
  iVar3 = func_0x0c4c7f80(iRam20117704);
  if (0x888888 < (iVar3 * -0x11111111 + 0x8888880U >> 5 | iVar3 * 0x78000000)) {
    return;
  }
  if (iRam20117704 != 0) {
    FUN_0c130d20(6,0x2cb94474,0x2cbc1d80,0x2cd2c584,iVar2);
    iVar3 = FUN_0c9a13cc(iRam20117704);
    if (iVar3 != 0) {
      if ((((iRam201176e4 == 0) && (iRam201176d8 == 0)) && (iRam201176cc == 0)) ||
         (FUN_0c50be68(), iRam201176e4 == 0)) {
        iRam201176e4 = FUN_0c99fb18(iVar3,0xf);
        if (iRam201176e4 == 0) {
          FUN_0c130d20(6,0x2cb944b0,0x2cbc1d80,0x2cd2c584);
        }
        else {
          FUN_0c130d20(6,0x2cb90328,0x2cbc1d80,0x2cd2c584);
          if (iRam201176ec != 0) {
            func_0x0c4c8de8();
            iRam201176ec = 0;
          }
          iRam201176ec = func_0x0c4c8d58(iVar3,0);
          if (iRam201176ec != 0) {
            func_0x0c4c7fa0(iRam201176ec,iRam201176e4);
            func_0x0c4c9188(iRam201176ec,9,0);
          }
          iRam201176e8 = func_0x0c4c86e0(iVar3,0);
          if ((iRam201176e8 != 0) && (iVar3 = func_0x0c4c8fb0(), iVar3 != 0)) {
            func_0x0c4c8960(iRam201176e8,1);
          }
        }
      }
      iVar4 = iRam201176f0 + 1;
      iVar3 = FUN_0c9a3914(iRam20117704,iVar4);
      if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x28), iVar3 != 0)) &&
         (FUN_0c130d20(6,0x2cb944c8,0x2cbc1d80,0x2cd2c584,iVar4), iVar1 = iRam201176d8,
         iVar2 = iVar4, iRam201176d8 == 0)) {
        iRam201176d8 = FUN_0c99fb18(iVar3,0xf);
        if (iRam201176d8 == 0) {
          FUN_0c130d20(6,0x2cb944b0,0x2cbc1d80,0x2cd2c584,iVar4);
          iVar2 = iVar4;
        }
        else {
          FUN_0c130d20(6,0x2cbc1e0c,0x2cbc1d80,0x2cd2c584,iVar4);
          if (iRam201176e0 != 0) {
            func_0x0c4c8de8();
            iRam201176e0 = iVar1;
          }
          iRam201176e0 = func_0x0c4c8d58(iVar3,0);
          if (iRam201176e0 != 0) {
            func_0x0c4c7fa0(iRam201176e0,iRam201176d8);
            func_0x0c4c9188(iRam201176e0,9,0);
          }
          iRam201176dc = func_0x0c4c86e0(iVar3,0);
          iVar2 = iVar4;
          if ((iRam201176dc != 0) && (iVar3 = func_0x0c4c8fb0(), iVar2 = iVar4, iVar3 != 0)) {
            FUN_0c130d20(6,0x2cbc1e2c,0x2cbc1d80,0x2cd2c584);
            func_0x0c4c8960(iRam201176dc,1);
            iVar2 = iVar4;
          }
        }
      }
      iVar4 = iRam201176f0 + -1;
      iVar3 = FUN_0c9a3914(iRam20117704,iVar4);
      if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x28), iVar3 != 0)) &&
         (FUN_0c130d20(6,0x2cb944c8,0x2cbc1d80,0x2cd2c584,iVar4), iVar1 = iRam201176cc,
         iVar2 = iVar4, iRam201176cc == 0)) {
        iRam201176cc = FUN_0c99fb18(iVar3,0xf);
        if (iRam201176cc == 0) {
          FUN_0c130d20(6,0x2cb944b0,0x2cbc1d80,0x2cd2c584,iVar4);
          iVar2 = iVar4;
        }
        else {
          FUN_0c130d20(6,0x2cbc1e48,0x2cbc1d80,0x2cd2c584,iVar4);
          if (iRam201176d4 != 0) {
            func_0x0c4c8de8();
            iRam201176d4 = iVar1;
          }
          iRam201176d4 = func_0x0c4c8d58(iVar3,0);
          if (iRam201176d4 != 0) {
            func_0x0c4c7fa0(iRam201176d4,iRam201176cc);
            func_0x0c4c9188(iRam201176d4,9,0);
          }
          iRam201176d0 = func_0x0c4c86e0(iVar3,0);
          iVar2 = iVar4;
          if ((iRam201176d0 != 0) && (iVar3 = func_0x0c4c8fb0(), iVar2 = iVar4, iVar3 != 0)) {
            FUN_0c130d20(6,0x2cbc1e64,0x2cbc1d80,0x2cd2c584);
            func_0x0c4c8960(iRam201176d0,1);
            iVar2 = iVar4;
          }
        }
      }
      FUN_0c130d20(6,0x2cb9454c,0x2cbc1d80,0x2cd2c584,iVar2);
      return;
    }
    FUN_0c130d20(6,0x2cb9449c,0x2cbc1d80,0x2cd2c584,iVar2);
    return;
  }
  return;
}


