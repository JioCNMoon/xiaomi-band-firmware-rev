// FUN_0c66597c @ 0xc66597c  (thumb)

undefined4 FUN_0c66597c(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0x20127e98;
    if (bRam20127eb0 != param_1) {
      if (bRam20127eec == param_1) {
        uVar1 = 0x20127ed4;
      }
      else {
        uVar1 = 0x20127f10;
        if (bRam20127f28 != param_1) {
          uVar1 = 0;
        }
      }
    }
    return uVar1;
  }
  return 0x20127f4c;
}


