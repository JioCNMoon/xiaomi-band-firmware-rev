// FUN_0c1204b0 @ 0xc1204b0  (thumb)

bool FUN_0c1204b0(int param_1)

{
  undefined1 uVar1;
  
  if (param_1 == 16000) {
    return (bool)3;
  }
  if (param_1 < 0x3e81) {
    if (param_1 == 8000) {
      return (bool)6;
    }
    if (param_1 == 12000) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
    return (bool)uVar1;
  }
  if (param_1 == 24000) {
    return (bool)2;
  }
  return param_1 == 48000;
}


