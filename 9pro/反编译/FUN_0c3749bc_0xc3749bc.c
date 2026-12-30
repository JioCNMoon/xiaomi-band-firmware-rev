// FUN_0c3749bc @ 0xc3749bc  (thumb)

void FUN_0c3749bc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
    bVar3 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
  }
  else {
    bVar3 = 0;
  }
  puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
  puVar1[1] = uVar4;
  *puVar1 = 0x2c7426e4;
  iVar2 = *(int *)(param_1 + 0x24);
  *(byte *)(puVar1 + 2) = bVar3;
  *(undefined4 **)(iVar2 + 4) = puVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


