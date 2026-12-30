// FUN_0c564788 @ 0xc564788  (thumb)

void FUN_0c564788(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd870c,0x2cbd844c,0x2cd3738c);
    return;
  }
  FUN_0c130d20(6,0x2cbd8738,0x2cbd844c,0x2cd3738c,*(undefined1 *)(param_1 + 0x10));
  uVar2 = (uint)*(byte *)(param_1 + 0x11);
  FUN_0c130d20(6,0x2cbd8750,0x2cbd844c,0x2cd3738c,uVar2);
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (iRam2011ce90 == 0) {
      FUN_0c130d20(4,0x2cbd8780,0x2cbd844c,0x2cd3738c,uVar2);
      return;
    }
    FUN_0c9b6fb4();
  }
  else {
    uRam2011cec0 = *(undefined1 *)(param_1 + 0x11);
    if (iRam2011ceb4 == 0) {
      iRam2011ceb4 = 1;
      uRam2011cec1 = uRam2011cec0;
    }
    FUN_0c130d20(6,0x2cbd8768,0x2cbd844c,0x2cd3738c,uRam2011cec1);
    if (iRam2011ce90 != 0) {
      if (iRam2011cea8 == 0) {
        iRam2011cea8 = FUN_0c9a7244();
      }
      else {
        func_0x0c4c8a30(uRam2011cea4);
      }
      FUN_0c563a8c();
      iVar1 = func_0x0c4c81c0(iRam2011cea8,1);
      if (iVar1 == 0) {
        if (iRam2011cebc != 0) {
          dollaroldstyle();
          iRam2011cebc = 0;
        }
        if (iRam2011cea0 == 0) {
          iRam2011cea0 = FUN_0c9a7244(iRam2011ce90);
        }
        else {
          func_0x0c4c8a30();
        }
        getCacheId();
        if (iRam2011ce9c == 0) {
          iRam2011ce9c = FUN_0c9a7244(iRam2011ce90);
        }
        else {
          func_0x0c4c8a30();
        }
        FUN_0c563c58();
        return;
      }
    }
  }
  return;
}


