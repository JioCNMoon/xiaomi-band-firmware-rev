// FUN_0c9a1dd0 @ 0xc9a1dd0  (thumb)

undefined4 FUN_0c9a1dd0(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0x2011ea04;
    if (bRam2011ea1c != param_1) {
      if (bRam2011ea58 == param_1) {
        uVar1 = 0x2011ea40;
      }
      else {
        uVar1 = 0x2011ea7c;
        if (bRam2011ea94 != param_1) {
          uVar1 = 0;
        }
      }
    }
    return uVar1;
  }
  return 0x2011eab8;
}


