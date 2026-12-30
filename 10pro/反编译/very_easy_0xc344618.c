// very_easy @ 0xc344618  (thumb)

void very_easy(uint param_1)

{
  int iVar1;
  undefined1 auStack_24 [4];
  uint uStack_20;
  
  if (bRam200cc429 == param_1) {
    FUN_0c130d20(3,0x2cb6ba20,(uint)bRam200cc429);
    return;
  }
  iVar1 = FUN_0c110a98(0x2cb6b9e0,0x41);
  if (-1 < iVar1) {
    uStack_20 = param_1;
    if (param_1 != 0) {
      uStack_20 = 1;
    }
    auStack_24[0] = 0xe;
    bRam200cc429 = (byte)param_1;
    FUN_0c1101a4(iVar1,0xe08,auStack_24);
    FUN_0c0f9e48(iVar1);
    return;
  }
  FUN_0c130d20(3,0x2cb6ba48,0x2cd08e50,0xf9);
  return;
}


