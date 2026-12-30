// FUN_0c607fc8 @ 0xc607fc8  (thumb)

uint FUN_0c607fc8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_798 [1920];
  
  uVar2 = (uint)bRam2012556e;
  if (uVar2 != 0) {
    if (param_2 < 0x781) {
      func_0x0c4c8980(auStack_798,0,0x780);
      uVar2 = FUN_0c68ffb4(uRam20125574,param_1,auStack_798,uRam20125570,1,0);
      if ((int)uVar2 < 0) {
        FUN_0c130d20(1,0x2cc04398,0x2cd47088,0xcb);
      }
      if (cRam2012556c != '\0') {
        if (iRam20125568 != 0) {
          uVar1 = FUN_0c12b54c(param_1,1,param_2);
          if (param_2 != uVar1) {
            FUN_0c130d20(1,0x2cc041b4,0x2cd470d0,0x57,param_2,uVar1);
          }
          if (cRam2012556c == '\0') goto LAB_0c608054;
        }
        if ((iRam20125564 != 0) && (uVar1 = FUN_0c12b54c(auStack_798,1,param_2), param_2 != uVar1))
        {
          FUN_0c130d20(1,0x2cc041b4,0x2cd470d0,0x57,param_2,uVar1);
        }
      }
LAB_0c608054:
      func_0x0c4c8db0(param_1,auStack_798,param_2);
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


