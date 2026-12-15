// FUN_0c9029f4 @ 0xc9029f4  (thumb)

undefined4 FUN_0c9029f4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1 - 1 & 0xff;
  if (uVar3 < 8) {
    if (bRam201196dc == param_1) {
      iVar1 = 0;
    }
    else if (bRam201196ec == param_1) {
      iVar1 = 1;
    }
    else if (bRam201196fc == param_1) {
      iVar1 = 2;
    }
    else if (bRam2011970c == param_1) {
      iVar1 = 3;
    }
    else if (bRam2011971c == param_1) {
      iVar1 = 4;
    }
    else if (bRam2011972c == param_1) {
      iVar1 = 5;
    }
    else if (bRam2011973c == param_1) {
      iVar1 = 6;
    }
    else {
      if (bRam2011974c != param_1) {
        return 0;
      }
      iVar1 = 7;
    }
    uVar2 = (uint)*(byte *)(iVar1 * 0x10 + 0x201196dd);
    if (0x31 < uVar2 - 1) {
      if (uVar2 != 0x80) {
        if (uVar2 != 0) {
          return *(undefined4 *)(iVar1 * 0x10 + 0x201196e0);
        }
        if (param_1 == 4) {
          iVar1 = FUN_0c8fb660();
          if (iVar1 == 9) {
            return 0x2ccd7704;
          }
        }
        else if (uVar3 == 7) {
          return 0x2cc50a6c;
        }
        return *(undefined4 *)(uVar3 * 4 + 0x2ce057a4);
      }
      FUN_0ca4ef40(6,0,0x2ccd794c,0x2cc843f0,0x2ce05920,param_1);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccd78e4,0x2cc843f0,0x2ce05920,param_1);
  }
  return 0;
}


