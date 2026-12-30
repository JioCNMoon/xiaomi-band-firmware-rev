// FUN_0c81d0e8 @ 0xc81d0e8  (thumb)

int FUN_0c81d0e8(uint param_1,undefined4 param_2,int *param_3,uint param_4)

{
  uint uVar1;
  uint in_lr;
  
  do {
    uVar1 = param_3[1];
    if (param_4 == uVar1) {
      if (param_3[2] == param_4) {
        return param_3[3];
      }
    }
    else {
      if (param_1 <= uVar1) {
        uVar1 = uVar1 - param_1 * (uVar1 / param_1);
      }
      if (in_lr != uVar1) break;
    }
    param_3 = (int *)*param_3;
  } while (param_3 != (int *)0x0);
  FUN_0c85475c(3,0x2cc9ca18,0x2cc9ca0c,0xa8);
  return 0x11c;
}


