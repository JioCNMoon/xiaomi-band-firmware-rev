// FUN_0c738bfc @ 0xc738bfc  (thumb)

void FUN_0c738bfc(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x121);
  if (param_2 == 0) {
    if ((int)((uint)bVar1 << 0x18) < 0) {
      *(byte *)(param_1 + 0x121) = (byte)(((uint)bVar1 << 0x1a) >> 0x1d);
    }
    else {
      *(byte *)(param_1 + 0x121) = bVar1 & 7;
    }
    return;
  }
  *(byte *)(param_1 + 0x121) = bVar1 & 7;
  FUN_0c7380a8();
  return;
}


