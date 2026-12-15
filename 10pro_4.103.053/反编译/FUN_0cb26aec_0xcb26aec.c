// FUN_0cb26aec @ 0xcb26aec  (thumb)

void FUN_0cb26aec(undefined4 param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  uint uStack_10;
  undefined1 uStack_c;
  undefined3 uStack_b;
  undefined4 uStack_8;
  
  uStack_10 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
              param_2 >> 0x18;
  _uStack_c = CONCAT31((int3)(param_2 >> 8),param_4);
  uStack_8 = param_3;
  FUN_0cb26ab2(param_1,&uStack_10);
  return;
}


