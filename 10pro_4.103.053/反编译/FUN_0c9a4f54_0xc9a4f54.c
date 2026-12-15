// FUN_0c9a4f54 @ 0xc9a4f54  (thumb)

undefined4 FUN_0c9a4f54(uint param_1)

{
  undefined4 uVar1;
  
  if (bRam2011ef60 == param_1) {
    uVar1 = 0x2011ef60;
  }
  else if (bRam2011ef68 == param_1) {
    uVar1 = 0x2011ef68;
  }
  else if (bRam2011ef70 == param_1) {
    uVar1 = 0x2011ef70;
  }
  else if (bRam2011ef78 == param_1) {
    uVar1 = 0x2011ef78;
  }
  else if (bRam2011ef80 == param_1) {
    uVar1 = 0x2011ef80;
  }
  else {
    uVar1 = 0x2011ef88;
    if (bRam2011ef88 != param_1) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


