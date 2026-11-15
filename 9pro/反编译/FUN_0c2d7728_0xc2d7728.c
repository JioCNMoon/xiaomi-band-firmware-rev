//  @ 0xc2d7728  (thumb)

int FUN_0c2d7728(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  
  while ((*(char *)(param_4 * 4 + 0x200d0563) == '\0' ||
         (bVar1 = param_3 != param_1, param_3 = param_3 + 1 & 0xff, bVar1))) {
    param_4 = param_4 + 1;
    if (param_4 == 10) {
      func_0x0c06b0e8(4,0x2c6e28dd,0x2c68b4ac,0x2c6e4a3f,param_1);
      return 0;
    }
  }
  return param_4 * 4 + 0x200d0562;
}


