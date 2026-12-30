// set_new_image_in_portrait_album_fg_cfg @ 0xc189b84  (thumb)

undefined4 set_new_image_in_portrait_album_fg_cfg(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar6;
  ushort uVar5;
  
  if (param_4 == param_3) {
    puVar6 = *(undefined4 **)(param_2 + 4);
    FUN_0c189b00(param_1,*puVar6);
    *(undefined4 *)(param_1 + 0x4c) = *puVar6;
    uVar1 = *(ushort *)(puVar6 + 1);
    *(char *)(param_1 + 0x6c) = (char)uVar1;
    *(byte *)(param_1 + 0x6d) = (byte)(((uint)uVar1 << 0x12) >> 0x1a);
    bVar2 = (byte)*(undefined2 *)((int)puVar6 + 6) & 0x3f;
    *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xc0 | bVar2;
    *(byte *)(param_1 + 0x6e) = bVar2 | (byte)((*(byte *)(puVar6 + 2) & 3) << 6);
    bVar2 = *(byte *)((int)puVar6 + 9) & 0x1f;
    *(byte *)(param_1 + 0x6f) = *(byte *)(param_1 + 0x6f) & 0xe0 | bVar2;
    *(byte *)(param_1 + 0x6f) = bVar2 | (byte)((*(byte *)((int)puVar6 + 10) & 7) << 5);
    *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(puVar6 + 3);
    *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)((int)puVar6 + 0xe);
    *(undefined1 *)(param_1 + 0x73) = *(undefined1 *)((int)puVar6 + 0xf);
    uVar1 = *(ushort *)(puVar6 + 4);
    uVar5 = uVar1;
    if (0 < (short)uVar1) {
      uVar5 = uVar1 | 0xff80;
    }
    cVar4 = (char)uVar5;
    if ((short)uVar1 < 1) {
      cVar4 = -cVar4;
    }
    *(char *)(param_1 + 0x74) = cVar4;
    *(byte *)(param_1 + 0x75) =
         *(byte *)(param_1 + 0x75) & 0xfc | (byte)*(undefined2 *)((int)puVar6 + 0x12) & 3;
    *(byte *)(param_1 + 0x75) =
         *(byte *)(param_1 + 0x75) & 3 | (byte)((*(ushort *)(puVar6 + 5) & 0x3f) << 2);
    *(undefined1 *)(param_1 + 0x76) = *(undefined1 *)((int)puVar6 + 0xb);
    *(undefined1 *)(param_1 + 0x77) = *(undefined1 *)((int)puVar6 + 0x16);
    *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(puVar6 + 7);
    *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)((int)puVar6 + 0x1e);
  }
  else {
    if (param_4 != 0x2c673034) {
      return 0;
    }
    puVar6 = *(undefined4 **)(param_2 + 4);
    FUN_0c189b00(param_1,*puVar6);
    *(undefined4 *)(param_1 + 0x4c) = *puVar6;
    iVar3 = puVar6[1];
    *(char *)(param_1 + 0x6c) = (char)iVar3;
    *(byte *)(param_1 + 0x6d) = (byte)((uint)(iVar3 << 0x12) >> 0x1a);
    bVar2 = (byte)*(undefined2 *)((int)puVar6 + 10) & 0x3f;
    *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xc0 | bVar2;
    *(byte *)(param_1 + 0x6e) = bVar2 | (byte)((*(byte *)(puVar6 + 3) & 3) << 6);
    bVar2 = *(byte *)((int)puVar6 + 0xd) & 0x1f;
    *(byte *)(param_1 + 0x6f) = *(byte *)(param_1 + 0x6f) & 0xe0 | bVar2;
    *(byte *)(param_1 + 0x6f) = bVar2 | (byte)((*(byte *)((int)puVar6 + 0xe) & 7) << 5);
    *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(puVar6 + 4);
    *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)((int)puVar6 + 0x12);
    *(undefined1 *)(param_1 + 0x73) = *(undefined1 *)((int)puVar6 + 0x13);
    uVar1 = *(ushort *)(puVar6 + 5);
    uVar5 = uVar1;
    if (0 < (short)uVar1) {
      uVar5 = uVar1 | 0xff80;
    }
    cVar4 = (char)uVar5;
    if ((short)uVar1 < 1) {
      cVar4 = -cVar4;
    }
    *(char *)(param_1 + 0x74) = cVar4;
    *(byte *)(param_1 + 0x75) =
         *(byte *)(param_1 + 0x75) & 0xfc | (byte)*(undefined2 *)((int)puVar6 + 0x16) & 3;
    *(byte *)(param_1 + 0x75) =
         *(byte *)(param_1 + 0x75) & 3 | (byte)((*(ushort *)(puVar6 + 6) & 0x3f) << 2);
    *(undefined1 *)(param_1 + 0x76) = *(undefined1 *)((int)puVar6 + 0xf);
    *(undefined1 *)(param_1 + 0x77) = *(undefined1 *)((int)puVar6 + 0x1a);
    *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(puVar6 + 7);
    *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)((int)puVar6 + 0x1e);
  }
  FUN_0c06b0e8(6,0x2c6716cc,0x2c6710f8);
  *(undefined1 *)(param_1 + 0x52) = 1;
  return 1;
}


