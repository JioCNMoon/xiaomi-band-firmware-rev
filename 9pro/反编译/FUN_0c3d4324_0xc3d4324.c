// FUN_0c3d4324 @ 0xc3d4324  (thumb)

int FUN_0c3d4324(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 & 7;
  if (uVar2 != 0) {
    uVar1 = param_1 >> 8;
    if (param_1 < 0) {
      FUN_0c06b0e8(3,0x2c752155,0x2c69dc67,0x2c7543f6,param_2,uVar1);
      param_1 = 0xa00;
    }
    else {
      do {
        uVar2 = uVar2 - 1;
        if (uVar2 == 0) {
          return (uVar1 % 10) * 0x100;
        }
        uVar1 = uVar1 / 10;
      } while (uVar1 != 0);
      param_1 = 0;
    }
  }
  return param_1;
}


