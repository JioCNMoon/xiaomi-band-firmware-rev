// w11xx_i2c_write_bits @ 0xc0088c6  (thumb)

void w11xx_i2c_write_bits
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = LD2OS_writeFile();
  FUN_0c006454(0x3020,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  FUN_0c006504(0x3020);
  BreamHelper_EnableBlindGalSearch(uVar1);
  return;
}


