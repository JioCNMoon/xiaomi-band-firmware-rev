// FUN_0c73dc3c @ 0xc73dc3c  (thumb)

void FUN_0c73dc3c(int param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  
  puVar2 = (undefined1 *)FUN_0c735d50(param_2);
  if (puVar2 != (undefined1 *)0x0) {
    uVar4 = (uint)*(ushort *)(puVar2 + 0x50);
    if (((int)((uint)(byte)puVar2[0x5a] << 0x1c) < 0) && ((int)((uint)(byte)puVar2[99] << 0x1f) < 0)
       ) {
      bVar5 = (int)((uint)*(byte *)(param_1 + 0x102) << 0x1f) < 0;
      if (bVar5) {
        uVar4 = uVar4 | 0x10;
      }
      if (bVar5) {
        *(short *)(puVar2 + 0x50) = (short)uVar4;
      }
    }
    *puVar2 = *(undefined1 *)(param_2 + 6);
    bVar1 = *(byte *)(param_2 + 8);
    puVar2[1] = bVar1;
    if (-1 < (int)(uVar4 << 0x1c)) {
      *(ushort *)(puVar2 + 0x50) = (ushort)uVar4 | 4;
      return;
    }
    if (bVar1 >> 1 == 0) {
      uVar3 = *(ushort *)(puVar2 + 0x24) & 0xfdff;
    }
    else {
      uVar3 = *(ushort *)(puVar2 + 0x24) | 0x200;
    }
    *(ushort *)(puVar2 + 0x24) = uVar3;
    *(ushort *)(puVar2 + 0x50) = (ushort)uVar4 & 0xfff3;
  }
  return;
}


