// FUN_0cb6224c @ 0xcb6224c  (thumb)

uint FUN_0cb6224c(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  
  if ((param_2 != 0x1002) && (param_2 >> 10 != 0x3f)) {
    uVar2 = FUN_0cb6aa60(param_2);
    bVar1 = *(byte *)(param_1 + (uVar2 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,param_2);
    return (uint)bVar1 & 1 << (uVar2 & 7);
  }
  return 1;
}


