// FUN_0c046c30 @ 0xc046c30  (thumb)

undefined4 FUN_0c046c30(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x98);
  iVar2 = *(int *)(iVar1 + 0x5c);
  if (iVar2 != 0) {
    iVar1 = 0;
    param_1 = FUN_0c064b8a(0x2c5dacf6,0x13e);
  }
  *(uint *)(iVar1 + 0x54) = (uint)*(ushort *)(param_1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x30);
  *(int *)(param_1 + 0x30) = iVar2;
  *(int *)(param_1 + 0x34) = iVar2;
  *(short *)(param_1 + 0x3c) = (short)iVar2;
  FUN_0c046c18(*(undefined4 *)(param_1 + 0x98));
  return 1;
}


