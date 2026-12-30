// FUN_0c73da78 @ 0xc73da78  (thumb)

void FUN_0c73da78(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char cVar9;
  undefined1 uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 uVar13;
  uint uVar14;
  
  iVar4 = FUN_0c735d50(param_2);
  if (iVar4 == 0) {
LAB_0c73dbac:
    puVar5 = (undefined4 *)ctrl_data_init(7);
    uVar8 = 0x30970434;
    *puVar5 = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *(undefined1 *)((int)puVar5 + 6) = 0x18;
    *(undefined2 *)(puVar5 + 1) = uVar1;
  }
  else {
    if ((((int)((uint)*(byte *)(iVar4 + 0x5a) << 0x1c) < 0) &&
        ((int)((uint)*(byte *)(iVar4 + 99) << 0x1f) < 0)) &&
       ((int)((uint)*(byte *)(param_1 + 0x102) << 0x1f) < 0)) {
      *(ushort *)(iVar4 + 0x50) = *(ushort *)(iVar4 + 0x50) | 0x10;
    }
    puVar5 = (undefined4 *)ctrl_data_init(9);
    *puVar5 = *param_2;
    piVar3 = piRam2013bdb4;
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_2 + 1);
    cVar9 = *(char *)(*piVar3 + 0x2c);
    if (cVar9 == '\x04') {
      cVar9 = '\x01';
    }
    *(char *)((int)puVar5 + 6) = cVar9;
    *(byte *)((int)puVar5 + 7) = *(byte *)(iVar4 + 0x13) & 3;
    uVar2 = *(ushort *)(iVar4 + 0x50);
    if ((int)((uint)uVar2 << 0x1d) < 0) {
      uVar13 = 0;
      *(ushort *)(iVar4 + 0x50) = uVar2 & 0xfff3;
      uVar14 = (uint)(*(byte *)(iVar4 + 1) >> 1);
    }
    else if (*(int *)(iVar4 + 0x1c) == 0) {
      uVar13 = 1;
      uVar14 = 1;
    }
    else {
      uVar13 = 1;
      uVar14 = (uint)*(byte *)(*(int *)(iVar4 + 0x1c) + 0xe);
      *(ushort *)(iVar4 + 0x50) = uVar2 | 8;
    }
    uVar11 = *(uint *)(param_1 + 0x8c) & 0x80;
    bVar12 = (byte)uVar11;
    if (*(char *)(*piVar3 + 0x2c) == '\x03') {
      if (uVar11 == 0) goto LAB_0c73dbea;
      if (uVar14 == 0) {
        bVar12 = 0;
        goto LAB_0c73dbf0;
      }
      bVar12 = 0;
      if (uVar14 == 2) {
        uVar10 = 4;
      }
      else {
        uVar10 = 2;
      }
LAB_0c73db2a:
      *(undefined1 *)(puVar5 + 2) = uVar10;
      *(ushort *)(iVar4 + 0x24) = *(ushort *)(iVar4 + 0x24) | 0x200;
      iVar6 = FUN_0c736a9c(0x7d);
    }
    else {
      if (uVar11 == 0) {
        bVar12 = 1;
LAB_0c73dbea:
        if (uVar14 == 1) {
          status_init(puVar5);
          goto LAB_0c73dbac;
        }
      }
      else {
        if (uVar14 != 0) {
          bVar12 = 1;
          if (uVar14 == 2) {
            uVar10 = 5;
          }
          else {
            uVar10 = 3;
          }
          goto LAB_0c73db2a;
        }
        bVar12 = 1;
      }
LAB_0c73dbf0:
      *(byte *)(puVar5 + 2) = bVar12;
      *(ushort *)(iVar4 + 0x24) = *(ushort *)(iVar4 + 0x24) & 0xfdff;
      iVar6 = FUN_0c736a9c(0x7d);
    }
    if (iVar6 != 0) {
      *(byte *)(iVar4 + 1) = bVar12 | (byte)(uVar14 << 1);
      *(ushort *)(iVar4 + 0x50) = *(ushort *)(iVar4 + 0x50) | 0x80;
      puVar7 = (undefined4 *)ctrl_data_init(8);
      *puVar7 = *param_2;
      uVar1 = *(undefined2 *)(param_2 + 1);
      *(undefined1 *)((int)puVar7 + 6) = uVar13;
      *(undefined2 *)(puVar7 + 1) = uVar1;
      *(byte *)((int)puVar7 + 7) = (byte)*(undefined4 *)(param_1 + 0x8c) >> 7;
      FUN_0c736ae4(param_1,0,puVar7,8,0x7d);
      status_init(puVar5);
      return;
    }
    uVar8 = 0x3097842b;
  }
  uVar8 = FUN_0c72db64(puVar5,0,uVar8);
  FUN_0c72dba8(param_1,uVar8);
  return;
}


