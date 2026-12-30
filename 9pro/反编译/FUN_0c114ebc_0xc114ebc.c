// FUN_0c114ebc @ 0xc114ebc  (thumb)

void FUN_0c114ebc(undefined1 *param_1)

{
  byte bVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  
  iVar4 = 0x200bc0ac;
  param_1[1] = 0;
  puVar2 = (ushort *)(param_1 + 2);
  for (bVar1 = 0; bVar1 < bRam200bc1ef; bVar1 = bVar1 + 1) {
    puVar3 = puVar2;
    if ((*(char *)(iVar4 + 0x19) == '\0') && ((int)((uint)*(byte *)(iVar4 + 0x2f) << 0x19) < 0)) {
      puVar3 = puVar2 + 4;
      *puVar2 = *(byte *)(iVar4 + 0x18) | 0x400;
      *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(iVar4 + 0x31);
      *(undefined1 *)((int)puVar2 + 3) = *(undefined1 *)(iVar4 + 0x32);
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(iVar4 + 0x33);
      *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)(iVar4 + 0x34);
      *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(iVar4 + 0x38);
      *(undefined1 *)((int)puVar2 + 7) = *(undefined1 *)(iVar4 + 0x39);
      param_1[1] = param_1[1] + '\x01';
    }
    iVar4 = iVar4 + 0x3c;
    puVar2 = puVar3;
  }
  *param_1 = 0;
  return;
}


