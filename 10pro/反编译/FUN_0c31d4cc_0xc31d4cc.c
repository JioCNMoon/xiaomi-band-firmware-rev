// FUN_0c31d4cc @ 0xc31d4cc  (thumb)

void FUN_0c31d4cc(undefined4 param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  uint uStack_20;
  undefined1 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = param_2 & 0xff | (param_3 & 0xff) << 8 | (param_4 & 0xff) << 0x10 |
              (uint)param_5 << 0x18;
  FUN_0c172578(param_1,1,&uStack_20);
  if (cRam2010550a != '\0') {
    return;
  }
  FUN_0c130d20(7,0x2cb5fc2c,param_1,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
               uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
  return;
}


