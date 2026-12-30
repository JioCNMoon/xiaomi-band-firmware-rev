// get_widget12_bg_by_value @ 0xc189b7c  (thumb)

undefined4 get_widget12_bg_by_value(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 *puVar8;
  ushort uVar4;
  
  if (*param_2 == 0x2c67302c) {
    puVar8 = (undefined4 *)param_2[1];
    FUN_0c189b00(param_1,*puVar8);
    *(undefined4 *)(param_1 + 0x4c) = *puVar8;
    uVar7 = (uint)*(ushort *)(puVar8 + 1);
    *(char *)(param_1 + 0x6c) = (char)*(ushort *)(puVar8 + 1);
    *(byte *)(param_1 + 0x6d) = (byte)((uVar7 << 0x12) >> 0x1a);
    uVar6 = *(ushort *)((int)puVar8 + 6) & 0x3f;
    *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xc0 | (byte)uVar6;
    *(byte *)(param_1 + 0x6e) = (byte)uVar6 | (byte)((*(byte *)(puVar8 + 2) & 3) << 6);
    bVar1 = *(byte *)((int)puVar8 + 9) & 0x1f;
    *(byte *)(param_1 + 0x6f) = *(byte *)(param_1 + 0x6f) & 0xe0 | bVar1;
    *(byte *)(param_1 + 0x6f) = bVar1 | (byte)((*(byte *)((int)puVar8 + 10) & 7) << 5);
    *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(puVar8 + 3);
    *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)((int)puVar8 + 0xe);
    *(undefined1 *)(param_1 + 0x73) = *(undefined1 *)((int)puVar8 + 0xf);
    uVar2 = *(ushort *)(puVar8 + 4);
    uVar4 = uVar2;
    if (0 < (short)uVar2) {
      uVar4 = uVar2 | 0xff80;
    }
    cVar3 = (char)uVar4;
    if ((short)uVar2 < 1) {
      cVar3 = -cVar3;
    }
    *(char *)(param_1 + 0x74) = cVar3;
    *(byte *)(param_1 + 0x75) =
         *(byte *)(param_1 + 0x75) & 0xfc | (byte)*(undefined2 *)((int)puVar8 + 0x12) & 3;
    uVar5 = *(ushort *)(puVar8 + 5) & 0x3f;
    *(byte *)(param_1 + 0x75) = *(byte *)(param_1 + 0x75) & 3 | (byte)(uVar5 << 2);
    *(undefined1 *)(param_1 + 0x76) = *(undefined1 *)((int)puVar8 + 0xb);
    *(undefined1 *)(param_1 + 0x77) = *(undefined1 *)((int)puVar8 + 0x16);
    *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(puVar8 + 7);
    *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)((int)puVar8 + 0x1e);
  }
  else {
    if (*param_2 != 0x2c673034) {
      return 0;
    }
    puVar8 = (undefined4 *)param_2[1];
    FUN_0c189b00(param_1,*puVar8);
    *(undefined4 *)(param_1 + 0x4c) = *puVar8;
    uVar7 = puVar8[1];
    *(char *)(param_1 + 0x6c) = (char)uVar7;
    *(byte *)(param_1 + 0x6d) = (byte)((uVar7 << 0x12) >> 0x1a);
    uVar6 = *(ushort *)((int)puVar8 + 10) & 0x3f;
    *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xc0 | (byte)uVar6;
    *(byte *)(param_1 + 0x6e) = (byte)uVar6 | (byte)((*(byte *)(puVar8 + 3) & 3) << 6);
    bVar1 = *(byte *)((int)puVar8 + 0xd) & 0x1f;
    *(byte *)(param_1 + 0x6f) = *(byte *)(param_1 + 0x6f) & 0xe0 | bVar1;
    *(byte *)(param_1 + 0x6f) = bVar1 | (byte)((*(byte *)((int)puVar8 + 0xe) & 7) << 5);
    *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(puVar8 + 4);
    *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)((int)puVar8 + 0x12);
    *(undefined1 *)(param_1 + 0x73) = *(undefined1 *)((int)puVar8 + 0x13);
    uVar2 = *(ushort *)(puVar8 + 5);
    uVar4 = uVar2;
    if (0 < (short)uVar2) {
      uVar4 = uVar2 | 0xff80;
    }
    cVar3 = (char)uVar4;
    if ((short)uVar2 < 1) {
      cVar3 = -cVar3;
    }
    *(char *)(param_1 + 0x74) = cVar3;
    *(byte *)(param_1 + 0x75) =
         *(byte *)(param_1 + 0x75) & 0xfc | (byte)*(undefined2 *)((int)puVar8 + 0x16) & 3;
    uVar5 = *(ushort *)(puVar8 + 6) & 0x3f;
    *(byte *)(param_1 + 0x75) = *(byte *)(param_1 + 0x75) & 3 | (byte)(uVar5 << 2);
    *(undefined1 *)(param_1 + 0x76) = *(undefined1 *)((int)puVar8 + 0xf);
    *(undefined1 *)(param_1 + 0x77) = *(undefined1 *)((int)puVar8 + 0x1a);
    *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(puVar8 + 7);
    *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)((int)puVar8 + 0x1e);
  }
  FUN_0c06b0e8(6,0x2c6716cc,0x2c6710f8,uVar6,uVar5,uVar7 & 0x3fff);
  *(undefined1 *)(param_1 + 0x52) = 1;
  return 1;
}


