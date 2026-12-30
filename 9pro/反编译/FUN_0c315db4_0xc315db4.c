// FUN_0c315db4 @ 0xc315db4  (thumb)

void FUN_0c315db4(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  ushort uVar3;
  ushort uVar4;
  
  puVar2 = (undefined1 *)FUN_0c3158cc(param_2);
  if (puVar2 != (undefined1 *)0x0) {
    FUN_0c30e03c(param_1,puVar2);
    *puVar2 = *(undefined1 *)(param_2 + 6);
    uVar4 = *(ushort *)(puVar2 + 0x50);
    bVar1 = *(byte *)(param_2 + 8);
    puVar2[1] = bVar1;
    if ((int)((uint)uVar4 << 0x1c) < 0) {
      if (bVar1 >> 1 == 0) {
        uVar3 = *(ushort *)(puVar2 + 0x24) & 0xfdff;
      }
      else {
        uVar3 = *(ushort *)(puVar2 + 0x24) | 0x200;
      }
      *(ushort *)(puVar2 + 0x24) = uVar3;
      uVar4 = uVar4 & 0xfff3;
    }
    else {
      uVar4 = uVar4 | 4;
    }
    *(ushort *)(puVar2 + 0x50) = uVar4;
  }
  return;
}


