// FUN_0c00ac60 @ 0xc00ac60  (thumb)

void FUN_0c00ac60(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  
  uStack_c = param_2;
  FUN_0c006454(0x30fd,(int)&uStack_c + 2,param_3,param_4,param_1);
  uStack_c = uStack_c | 0x80000000;
  FUN_0c006504(0x30fd);
  FUN_0c006454(0x30f7,(int)&uStack_c + 2);
  uStack_c = uStack_c | 0x2fff0000;
  FUN_0c006504(0x30f7);
  FUN_0c006454(0x30f8,(int)&uStack_c + 2);
  uStack_c = uStack_c & 0xc00fffff | 0x1ff00000;
  FUN_0c006504(0x30f8);
  FUN_0c006454(0x30fe,(int)&uStack_c + 2);
  uStack_c = uStack_c | 0x300000;
  FUN_0c006504(0x30fe);
  FUN_0c006454(0x30fa,(int)&uStack_c + 2);
  uStack_c = uStack_c | 0x80000000;
  FUN_0c006504(0x30fa);
  FUN_0c006454(0x30f8,(int)&uStack_c + 2);
  uStack_c = uStack_c | 0x40080000;
  FUN_0c006504(0x30f8);
  do {
    FUN_0c006454(0x30fc,(int)&uStack_c + 2);
  } while (-1 < (int)((uStack_c >> 0x10) << 0x14));
  FUN_0c006454(0x30fe,(int)&uStack_c + 2);
  uStack_c = uStack_c & 0xffcfffff;
  FUN_0c006504(0x30fe);
  FUN_0c006454(0x30fa,(int)&uStack_c + 2);
  uStack_c = CONCAT22((ushort)(((uStack_c >> 0x10) << 0x11) >> 0x11),(undefined2)uStack_c);
  FUN_0c006504(0x30fa);
  return;
}


