// FUN_0cb26aea @ 0xcb26aea  (thumb)

void FUN_0cb26aea(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  uStack_10 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
              param_2 >> 0x18;
  uStack_c = param_2 & 0xffffff00;
  uStack_8 = param_3;
  FUN_0cb26ab2(param_1,&uStack_10);
  return;
}


