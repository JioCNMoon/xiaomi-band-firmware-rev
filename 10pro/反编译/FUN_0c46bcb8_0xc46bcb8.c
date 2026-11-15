// FUN_0c46bcb8 @ 0xc46bcb8  (FUN_0c3a2658)

void FUN_0c46bcb8(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  ushort uStack_36;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && (-1 < *(char *)(iVar1 + 7))) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = (ushort)(*(int *)(iVar1 + 4) << 1) | (ushort)(*(byte *)(iVar1 + 3) >> 7);
    uStack_1c = 0xca462d9;
    uStack_28 = 0xca46249;
    FUN_0c467e58(0);
    func_0x0c9d9ba8(0x140000,auStack_3c);
    return;
  }
  return;
}


