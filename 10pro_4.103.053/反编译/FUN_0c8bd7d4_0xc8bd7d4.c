// FUN_0c8bd7d4 @ 0xc8bd7d4  (thumb)

uint FUN_0c8bd7d4(float param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = param_2 & 7;
  if (uVar1 == 0) {
    return param_2;
  }
  if ((int)((uint)(param_1 < 0.0) << 0x1f) < 0) {
    uVar3 = FUN_0ca9d35c(param_1);
    uVar1 = FUN_0ca4ef40(3,0,0x2ccc9390,0x2cc66bd0,0x2cdfcf20,param_2,uVar3);
  }
  else {
    iVar2 = (int)param_1;
    while( true ) {
      uVar1 = uVar1 - 1;
      if (uVar1 == 0) break;
      iVar2 = iVar2 / 10;
      if (iVar2 == 0) {
        return 0x66666667;
      }
    }
    uVar1 = iVar2 * 0x66666667;
  }
  return uVar1;
}


