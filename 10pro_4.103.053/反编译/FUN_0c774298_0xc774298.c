// FUN_0c774298 @ 0xc774298  (thumb)

void FUN_0c774298(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((cRam200e3578 == '\0') || (cRam200e3579 == '\0')) {
      uVar1 = param_1 / param_2;
      if (0xf0 < uVar1) {
        param_1 = 0xf0;
        param_2 = 1;
        FUN_0ca4ef40(4,0,0x2cc8e1ac,0x2cc8dec8,0x2cddcc88,uVar1,0xf0);
      }
      uRam200e357e = (undefined1)param_2;
      uRam200e3580 = param_1;
      uRam200e3584 = (char)param_3;
      FUN_0ca4ef40(6,0,0x2cc8e240,0x2cc8dec8,0x2cddcc9c,param_1,param_2,param_3);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc8e178,0x2cc8dec8,0x2cddcc9c);
      if ((cRam200e357f == '\x01') && (param_4 == 2)) {
        uVar1 = param_1 / param_2;
        uRam2010e558 = 0;
        uRam2010e55c = 0;
        uRam2010e560 = 0;
        if (0xf0 < uVar1) {
          param_1 = 0xf0;
          FUN_0ca4ef40(4,0,0x2cc8e1ac,0x2cc8dec8,0x2cddcc88,uVar1,0xf0);
          param_2 = 1;
        }
        uRam2010e558 = CONCAT31(uRam2010e558._1_3_,(char)param_2);
        uRam2010e560 = CONCAT31(uRam2010e560._1_3_,(char)param_3);
        uRam2010e55c = param_1;
        FUN_0ca4ef40(6,0,0x2cc8e204,0x2cc8dec8,0x2cddcc9c,param_1,param_2,param_3);
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8e160,0x2cc8dec8,0x2cddcc9c);
  return;
}


