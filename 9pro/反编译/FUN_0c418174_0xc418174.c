// FUN_0c418174 @ 0xc418174  (thumb)

uint FUN_0c418174(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2;
  if ((0x3ff < param_2) && (param_1 < 0x400)) {
    param_2 = 0;
    uVar2 = param_2;
  }
  while( true ) {
    if (0x400 < param_2) {
      return 0x400;
    }
    uVar1 = FUN_0c1d81a0(param_2,0,param_3,param_4,0x400);
    if (param_1 == uVar1) {
      return param_2;
    }
    if (param_1 < uVar1) break;
    param_2 = param_2 + 5 & 0xffff;
  }
  if (param_2 == uVar2) {
    return param_2;
  }
  uVar2 = FUN_0c1d81a0(param_2 - 2,0,param_3,param_4,0x400);
  if (param_1 == uVar2) {
    return param_2 - 2;
  }
  if (uVar2 <= param_1) {
    return param_2 - 1;
  }
  return param_2 - 3;
}


