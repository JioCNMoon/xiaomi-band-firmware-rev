// FUN_0c6c561c @ 0xc6c561c  (thumb)

void FUN_0c6c561c(void)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  iVar2 = func_0x0c5971f8();
  bVar1 = *(byte *)(iVar2 + 0x18);
  iVar2 = FUN_0c8fff18();
  if (iVar2 != 1) {
    return;
  }
  FUN_0c8da45c(0x2cbd1080,0x10);
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 4;
  uStack_3e = 0x43;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_38 = (uint)bVar1;
  (*pcRam200eae94)(auStack_44);
  return;
}


