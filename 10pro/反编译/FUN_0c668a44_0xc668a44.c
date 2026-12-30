// FUN_0c668a44 @ 0xc668a44  (thumb)

undefined4 FUN_0c668a44(uint param_1)

{
  undefined4 uVar1;
  
  if (bRam20128388 == param_1) {
    uVar1 = 0x20128388;
  }
  else if (bRam2012838d == param_1) {
    uVar1 = 0x2012838d;
  }
  else {
    uVar1 = 0x20128392;
    if (bRam20128392 != param_1) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


