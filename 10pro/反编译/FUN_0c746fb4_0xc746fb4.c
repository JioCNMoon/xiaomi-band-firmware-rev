// FUN_0c746fb4 @ 0xc746fb4  (thumb)

undefined4 FUN_0c746fb4(uint *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (byte)(param_2 << 3);
  bVar2 = (byte)param_3;
  if (param_3 < 0x100) {
    *(byte *)param_1 = bVar1 | 5;
    *(byte *)((int)param_1 + 1) = bVar2;
    return 2;
  }
  if (param_3 < 0x10000) {
    *(byte *)param_1 = bVar1 | 6;
    *(byte *)((int)param_1 + 1) = (byte)(param_3 >> 8);
    *(byte *)((int)param_1 + 2) = bVar2;
    return 3;
  }
  *(byte *)(param_1 + 1) = bVar2;
  *param_1 = param_2 << 3 & 0xffU | 7 | (param_3 >> 0x18) << 8 | (param_3 >> 0x10 & 0xff) << 0x10 |
             (param_3 & 0xff00) << 0x10;
  return 5;
}


