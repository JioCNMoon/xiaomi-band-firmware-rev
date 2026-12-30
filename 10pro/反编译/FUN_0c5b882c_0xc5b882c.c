// FUN_0c5b882c @ 0xc5b882c  (thumb)

undefined4 FUN_0c5b882c(char *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ff5c,0x2cb5f484);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c130d20(4,0x2cbee04c,0x2cbe9948,0x2cd3ff5c,*param_1);
    if (*param_1 == '\x02') {
      YUV_TILED_INPUT(0x393938c9,0x2cb60fa0,param_1[1]);
      FUN_0c67b3a4(1);
      cRam20120135 = param_1[1];
      uRam20120134 = 8;
      FUN_0c5b873c();
    }
    uVar1 = 0;
  }
  return uVar1;
}


