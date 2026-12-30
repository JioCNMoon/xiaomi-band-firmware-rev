// FUN_0c340bd8 @ 0xc340bd8  (thumb)

uint FUN_0c340bd8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte abStack_21 [5];
  
  abStack_21[0] = 0;
  if ((param_3 < param_4) || (7 < (int)(param_3 - param_4))) {
    FUN_0c130d20(0,0x2cb68fc0,0x2cd07d00,0x6c,param_3,param_4);
  }
  else {
    uVar1 = FUN_0c340ab0(param_1,param_2,abStack_21,1);
    if ((int)uVar1 < 0) {
      FUN_0c130d20(0,0x2cb68f90,0x2cd07d30,0x34);
      FUN_0c130d20(0,0x2cb69008,0x2cd07d00,0x73,uVar1);
      return uVar1 & 0xff;
    }
    if ((int)param_4 <= (int)param_3) {
      uVar1 = (param_3 - param_4) + 1 & 0xff;
      if (uVar1 != 0) {
        uVar2 = 0;
        uVar3 = 1;
        do {
          uVar2 = uVar2 + 1;
          uVar3 = (uVar3 & 0x7f) * 2;
        } while (uVar1 != uVar2);
        uVar1 = uVar3 - 1 & (int)(uint)abStack_21[0] >> (param_4 & 0xff) & 0xffU;
      }
      return uVar1;
    }
    FUN_0c130d20(0,0x2cb68e98,0x2cd07d40,0x26,param_3,param_4);
  }
  return 0xff;
}


