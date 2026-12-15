// FUN_0c6f7914 @ 0xc6f7914  (thumb)

void FUN_0c6f7914(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  ushort uStack_36;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && (-1 < *(char *)(iVar1 + 7))) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_36 = (ushort)(*(int *)(iVar1 + 4) << 1) | (ushort)(*(byte *)(iVar1 + 3) >> 7);
    puStack_1c = &UNK_0c871f11;
    puStack_28 = &UNK_0c871e81;
    FUN_0c6f4390(0);
    FUN_0c8a9cd8(0x140000,auStack_3c);
    return;
  }
  return;
}


