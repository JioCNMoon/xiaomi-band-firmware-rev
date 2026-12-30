// FUN_0c0f729e @ 0xc0f729e  (thumb)

byte FUN_0c0f729e(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  if (param_2 != 0) {
    bVar1 = *(byte *)(param_2 + 5) & 0x18;
    if ((*(byte *)(param_2 + 4) & 0xf) != 4) {
      return bVar1;
    }
    if ((*(byte *)(param_2 + 5) & 0x18) == 0) {
      return bVar1;
    }
    FUN_0c0f7210();
  }
  return 0;
}


