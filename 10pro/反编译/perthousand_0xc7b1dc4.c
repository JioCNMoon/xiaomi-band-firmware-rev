// perthousand @ 0xc7b1dc4  (thumb)

bool perthousand(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_48 [8];
  uint uStack_40;
  uint uStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c112250(0x2cb5ad7c,auStack_48);
  if (iVar1 != 0) {
    return false;
  }
  uVar2 = uStack_40 * iStack_2c + (int)((ulonglong)uStack_30 * (ulonglong)uStack_40 >> 0x20);
  return uVar2 != 0 || uVar2 < (0xc7ff < (uint)((ulonglong)uStack_30 * (ulonglong)uStack_40));
}


