// FUN_0c727580 @ 0xc727580  (thumb)

undefined4 FUN_0c727580(char param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint auStack_20 [3];
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  
  if (((param_1 == '\0') && (param_2 != (uint *)0x0)) && (param_3 != (uint *)0x0)) {
    if (bRam2013969c < 3) {
      *(uint *)((uint)bRam2013969c * 4 + 0x20139690) = *param_2;
      bRam2013969c = bRam2013969c + 1;
    }
    else {
      for (bStack_11 = 0; bStack_11 < 2; bStack_11 = bStack_11 + 1) {
        *(undefined4 *)((uint)bStack_11 * 4 + 0x20139690) =
             *(undefined4 *)((bStack_11 + 1) * 4 + 0x20139690);
      }
      uRam20139698 = *param_2;
    }
    if (bRam2013969c < 2) {
      *param_3 = *param_2;
    }
    else {
      func_0x0c4c8db0(auStack_20,0x20139690,0xc);
      bStack_13 = bRam2013969c >> 1;
      for (bStack_11 = 0; (int)(uint)bStack_11 < (int)(bRam2013969c - 1); bStack_11 = bStack_11 + 1)
      {
        for (bStack_12 = bStack_11; bStack_12 < bRam2013969c; bStack_12 = bStack_12 + 1) {
          if (auStack_20[bStack_11] < auStack_20[bStack_12]) {
            FUN_0c7274e8(auStack_20 + bStack_11,auStack_20 + bStack_12);
          }
        }
      }
      *param_3 = auStack_20[bStack_13];
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


