// FUN_0c61b36c @ 0xc61b36c  (thumb)

uint FUN_0c61b36c(uint param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc4c228,0x2cc4bec8,0x2cdc6e98,param_1);
  if (0x200 < *param_3) {
    *param_3 = 0x200;
  }
  if ((((-1 < (int)(param_1 << 0x1f)) ||
       (uVar1 = FUN_0c6161d4(0x2cc4c25c,param_2,param_3), uVar1 == 0)) &&
      ((-1 < (int)(param_1 << 0x1e) ||
       (uVar1 = FUN_0c6161d4(0x2cc4c270,param_2,param_3), uVar1 == 0)))) &&
     ((((-1 < (int)(param_1 << 0x1d) ||
        (uVar1 = FUN_0c6161d4(0x2cc4c284,param_2,param_3), uVar1 == 0)) &&
       ((-1 < (int)(param_1 << 0x1c) ||
        (uVar1 = FUN_0c6161d4(0x2cc4c290,param_2,param_3), uVar1 == 0)))) &&
      ((((-1 < (int)(param_1 << 0x1b) ||
         (uVar1 = FUN_0c6161d4(0x2cc4ab70,param_2,param_3), uVar1 == 0)) &&
        ((-1 < (int)(param_1 << 0x1a) ||
         (uVar1 = FUN_0c6161d4(0x2cc4ab84,param_2,param_3), uVar1 == 0)))) &&
       (uVar1 = param_1 & 0x40, uVar1 != 0)))))) {
    uVar1 = FUN_0c6161d4(0x2cc4c2a0,param_2,param_3);
  }
  FUN_0ca4ef40(6,0,0x2cc4c2b4,0x2cc4bec8,0x2cdc6e98,uVar1);
  return uVar1;
}


