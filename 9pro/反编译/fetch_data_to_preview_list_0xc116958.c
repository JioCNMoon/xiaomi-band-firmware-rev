// fetch_data_to_preview_list @ 0xc116958  (thumb)

void fetch_data_to_preview_list(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  ushort uVar14;
  byte *pbVar15;
  byte bVar16;
  undefined1 auStack_78 [84];
  
  puVar13 = *(ushort **)(param_1 + 8);
  func_0x0c4349c0(auStack_78,0,0x50);
  iVar10 = *(int *)(puVar13 + 6);
  uVar1 = *puVar13;
  uVar2 = *(ushort *)(param_1 + 0xe);
  uVar3 = puVar13[2];
  uVar5 = *(undefined1 *)((int)puVar13 + 0x35);
  uVar4 = puVar13[1];
  if ((((uVar2 != uVar1) || (*(ushort *)(param_1 + 0x10) != uVar4)) ||
      (*(ushort *)(param_1 + 0x12) != uVar3)) || (iVar10 != *(int *)(param_1 + 0x14))) {
    iVar11 = 0;
    *puVar13 = uVar2;
    uVar6 = *(ushort *)(param_1 + 0x10);
    puVar13[1] = uVar6;
    uVar7 = *(ushort *)(param_1 + 0x12);
    puVar13[2] = uVar7;
    uVar8 = *(ushort *)(param_1 + 0x14);
    puVar13[6] = uVar8;
    uVar9 = *(ushort *)(param_1 + 0x16);
    *(undefined1 *)((int)puVar13 + 0x35) = 0;
    puVar13[7] = uVar9;
    pbVar15 = (byte *)0x2c6503ef;
    do {
      uVar14 = (ushort)*pbVar15;
      bVar16 = (uVar2 & uVar14) != 0;
      if ((uVar6 & uVar14) != 0) {
        bVar16 = bVar16 | 2;
      }
      if (((uVar7 & uVar14) != 0) || (bVar16 != 0)) {
        *(char *)((int)puVar13 + 0x35) = *(char *)((int)puVar13 + 0x35) + '\x05';
      }
      iVar11 = iVar11 + 1;
      pbVar15 = pbVar15 + 1;
    } while (iVar11 != 3);
    uVar12 = FUN_0c114e44();
    if (uRam200bc80c < uVar12) {
      puVar13[2] = uVar3;
      *(int *)(puVar13 + 6) = iVar10;
      auStack_78[0] = 0xe0;
      puVar13[1] = uVar4;
      *puVar13 = uVar1;
      *(undefined1 *)((int)puVar13 + 0x35) = uVar5;
    }
    else {
      *(byte *)((int)puVar13 + 0x2f) = *(byte *)((int)puVar13 + 0x2f) | 2;
      if (uVar9 != 0 || (uVar8 != 0 || (uVar7 != 0 || (uVar2 != 0 || uVar6 != 0)))) {
        bRam200bc1f0 = (byte)(1 << (((int)(puVar13 + -0x1005e056) >> 2) * -0x11111111 & 0xffU)) |
                       bRam200bc1f0;
      }
      if ((uRam200bbe4c & 0x8121) == 1) {
        media_volume_destroy(0x200bc19c,0x217,1000);
      }
    }
  }
  FUN_0c114fe4(*(undefined4 *)(puVar13 + 10),7,auStack_78);
  return;
}


