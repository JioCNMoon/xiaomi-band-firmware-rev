// FUN_0c4ce5b4 @ 0xc4ce5b4  (thumb)

void FUN_0c4ce5b4(void)

{
  char cVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 in_r3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = puRam20114960;
  if (puRam20114960 == (ushort *)0x0) {
    FUN_0c130d20(3,0x2cbb564c,0x2cb7aa24,0x2cd28200,in_r3);
  }
  else {
    uVar3 = 0;
    iVar5 = 0x2cd28368;
    puVar4 = puRam20114960;
    do {
      uVar6 = uVar3 & 0xff;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar5 + 8);
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(uint *)(puVar4 + 8) = *(uint *)(puVar4 + 8) & 0xffffc000 | 1;
      *(undefined1 *)(puVar4 + 1) = 0xff;
      iVar5 = iVar5 + 0x10;
      *puVar4 = (ushort)uVar6 | (ushort)(uVar6 << 8);
      puVar4 = puVar4 + 10;
    } while (uVar3 != 0xa3);
    *(byte *)((int)puVar2 + 0x25) = *(byte *)((int)puVar2 + 0x25) | 1;
    *(byte *)((int)puVar2 + 0x39) = *(byte *)((int)puVar2 + 0x39) | 1;
    *(byte *)((int)puVar2 + 0x4d) = *(byte *)((int)puVar2 + 0x4d) | 1;
    *(byte *)((int)puVar2 + 0x11) = *(byte *)((int)puVar2 + 0x11) | 1;
    cVar1 = (char)iRam20114958;
    *(byte *)((int)puVar2 + 0x75) = *(byte *)((int)puVar2 + 0x75) | 1;
    *(byte *)((int)puVar2 + 0x89) = *(byte *)((int)puVar2 + 0x89) | 1;
    *(char *)(puVar2 + 1) = cVar1 + '\x01';
    *(byte *)((int)puVar2 + 0x61) = *(byte *)((int)puVar2 + 0x61) | 1;
    *(char *)(puVar2 + 0xb) = cVar1 + '\x02';
    *(char *)(puVar2 + 0x33) = cVar1 + '\x06';
    *(char *)(puVar2 + 0x3d) = cVar1 + '\a';
    *(char *)(puVar2 + 0x1f) = cVar1 + '\x04';
    *(char *)(puVar2 + 0x29) = cVar1 + '\x05';
    iRam20114958 = iRam20114958 + 9;
    *(char *)(puVar2 + 0x15) = cVar1 + '\x03';
    *(byte *)((int)puVar2 + 0x9d) = *(byte *)((int)puVar2 + 0x9d) | 1;
    *(byte *)((int)puVar2 + 0xb1) = *(byte *)((int)puVar2 + 0xb1) | 1;
    *(char *)(puVar2 + 0x47) = cVar1 + '\b';
    *(char *)(puVar2 + 0x51) = (char)iRam20114958;
  }
  return;
}


