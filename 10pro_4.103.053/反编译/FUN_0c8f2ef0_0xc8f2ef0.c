// FUN_0c8f2ef0 @ 0xc8f2ef0  (thumb)

void FUN_0c8f2ef0(undefined4 param_1)

{
  int iVar1;
  
  if ((char)uRam20118710 != '\0') {
    return;
  }
  func_0x0c596e18(0x20118710,0,0x1c0);
  uRam20118712 = 1;
  uRam20118710 = 0x101;
  uRam20118714 = param_1;
  FUN_0c8f29a8();
  FUN_0c8f2498();
  iVar1 = FUN_0c54c948(0x2ccd2c64,0);
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2ccd2c88,0x2ccd25dc,0x2ce03748,iVar1);
    }
    lRam201188c8 = 0;
  }
  else {
    lRam201188c8 = (longlong)iVar1 * 0x3c;
  }
  FUN_0c8f2668();
  iVar1 = (int)lRam201188c8;
  if (lRam201188c8._4_4_ < (int)(uint)((int)lRam201188c8 == 0)) {
    iVar1 = 0xa8c0;
  }
  FUN_0ca4ef40(6,0,0x2ccd30ac,0x2ccd25dc,0x2ce03764,iVar1);
  return;
}


