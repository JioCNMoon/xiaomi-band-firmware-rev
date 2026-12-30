// FUN_0c73d738 @ 0xc73d738  (thumb)

void FUN_0c73d738(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  bool bVar10;
  
  *(byte *)((int)param_1 + 0x16) = *(byte *)((int)param_1 + 0x16) | 0x40;
  iVar2 = FUN_0c7358a4(0);
  iVar3 = FUN_0c735d50(param_1);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x8c) << 0x18 < 0) {
    uVar8 = *(ushort *)(iVar3 + 0x24);
    bVar10 = (int)((uint)uVar8 << 0x16) < 0;
    if (bVar10) {
      uVar8 = uVar8 | 0x400;
    }
    if (bVar10) {
      *(ushort *)(iVar3 + 0x24) = uVar8;
    }
  }
  if (*(char *)((int)param_1 + 0x16) == '\x06') {
    if ((int)((uint)*(ushort *)(iVar3 + 0x24) << 0x13) < 0) {
      uVar7 = *(undefined1 *)(iVar3 + 0x36);
    }
    else {
      uVar7 = 4;
    }
    *(undefined1 *)((int)param_1 + 0x16) = uVar7;
  }
  puVar4 = (undefined4 *)ctrl_data_init(0x1f);
  *puVar4 = *(undefined4 *)(iVar2 + 0x74);
  *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(iVar2 + 0x78);
  *(undefined4 *)((int)puVar4 + 6) = *param_1;
  *(undefined2 *)((int)puVar4 + 10) = *(undefined2 *)(param_1 + 1);
  uVar9 = *(undefined4 *)((int)param_1 + 0x12);
  uVar5 = *(undefined4 *)((int)param_1 + 10);
  uVar6 = *(undefined4 *)((int)param_1 + 0xe);
  puVar4[3] = *(undefined4 *)((int)param_1 + 6);
  puVar4[4] = uVar5;
  puVar4[5] = uVar6;
  puVar4[6] = uVar9;
  *(undefined1 *)(puVar4 + 7) = *(undefined1 *)((int)param_1 + 0x16);
  *(byte *)((int)puVar4 + 0x1d) = (byte)(((uint)*(ushort *)(iVar3 + 0x24) << 0x15) >> 0x1f);
  if ((*(byte *)((int)param_1 + 0x16) & 0x40) == 0) {
    *(byte *)((int)puVar4 + 0x1e) = *(byte *)((int)param_1 + 0x16) & 0x40;
  }
  else {
    *(undefined1 *)((int)puVar4 + 0x1e) = 1;
    *(byte *)((int)param_1 + 0x16) = *(byte *)((int)param_1 + 0x16) & 0xbf;
  }
  FUN_0c736ae4(iVar2,0,puVar4,0x1f,0x74);
  cVar1 = *(char *)((int)param_1 + 0x16);
  if (cVar1 == '\a') {
    uVar8 = *(ushort *)(iVar3 + 0x24) | 0x10;
  }
  else {
    if (cVar1 == '\b') {
      uVar8 = *(ushort *)(iVar3 + 0x24) | 0x10;
    }
    else {
      uVar8 = *(ushort *)(iVar3 + 0x24);
      if (cVar1 != '\x05') goto LAB_0c73d7ea;
    }
    uVar8 = uVar8 | 8;
  }
LAB_0c73d7ea:
  *(ushort *)(iVar3 + 0x24) = uVar8 | 0x1000;
  *(undefined1 *)(iVar3 + 0x36) = *(undefined1 *)((int)param_1 + 0x16);
  uVar5 = *(undefined4 *)((int)param_1 + 10);
  uVar6 = *(undefined4 *)((int)param_1 + 0xe);
  uVar9 = *(undefined4 *)((int)param_1 + 0x12);
  *(undefined4 *)(iVar3 + 0x26) = *(undefined4 *)((int)param_1 + 6);
  *(undefined4 *)(iVar3 + 0x2a) = uVar5;
  *(undefined4 *)(iVar3 + 0x2e) = uVar6;
  *(undefined4 *)(iVar3 + 0x32) = uVar9;
  return;
}


