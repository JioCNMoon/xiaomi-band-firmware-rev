// FUN_0c73d624 @ 0xc73d624  (thumb)

void FUN_0c73d624(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    param_1 = FUN_0c7358a4();
  }
  iVar2 = FUN_0c735d50(param_2);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x8c) << 0x18 < 0) {
    uVar7 = *(ushort *)(iVar2 + 0x24);
    bVar9 = (int)((uint)uVar7 << 0x16) < 0;
    if (bVar9) {
      uVar7 = uVar7 | 0x400;
    }
    if (bVar9) {
      *(ushort *)(iVar2 + 0x24) = uVar7;
    }
  }
  if (*(char *)((int)param_2 + 0x16) == '\x06') {
    if ((int)((uint)*(ushort *)(iVar2 + 0x24) << 0x13) < 0) {
      uVar6 = *(undefined1 *)(iVar2 + 0x36);
    }
    else {
      uVar6 = 4;
    }
    *(undefined1 *)((int)param_2 + 0x16) = uVar6;
  }
  puVar3 = (undefined4 *)ctrl_data_init(0x1f);
  *puVar3 = *(undefined4 *)(param_1 + 0x74);
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 0x78);
  *(undefined4 *)((int)puVar3 + 6) = *param_2;
  *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)(param_2 + 1);
  uVar8 = *(undefined4 *)((int)param_2 + 0x12);
  uVar4 = *(undefined4 *)((int)param_2 + 10);
  uVar5 = *(undefined4 *)((int)param_2 + 0xe);
  puVar3[3] = *(undefined4 *)((int)param_2 + 6);
  puVar3[4] = uVar4;
  puVar3[5] = uVar5;
  puVar3[6] = uVar8;
  *(undefined1 *)(puVar3 + 7) = *(undefined1 *)((int)param_2 + 0x16);
  *(byte *)((int)puVar3 + 0x1d) = (byte)(((uint)*(ushort *)(iVar2 + 0x24) << 0x15) >> 0x1f);
  if ((*(byte *)((int)param_2 + 0x16) & 0x40) == 0) {
    *(byte *)((int)puVar3 + 0x1e) = *(byte *)((int)param_2 + 0x16) & 0x40;
  }
  else {
    *(undefined1 *)((int)puVar3 + 0x1e) = 1;
    *(byte *)((int)param_2 + 0x16) = *(byte *)((int)param_2 + 0x16) & 0xbf;
  }
  FUN_0c736ae4(param_1,0,puVar3,0x1f,0x74);
  cVar1 = *(char *)((int)param_2 + 0x16);
  if (cVar1 == '\a') {
    uVar7 = *(ushort *)(iVar2 + 0x24) | 0x10;
  }
  else {
    if (cVar1 == '\b') {
      uVar7 = *(ushort *)(iVar2 + 0x24) | 0x10;
    }
    else {
      uVar7 = *(ushort *)(iVar2 + 0x24);
      if (cVar1 != '\x05') goto LAB_0c73d6cc;
    }
    uVar7 = uVar7 | 8;
  }
LAB_0c73d6cc:
  *(ushort *)(iVar2 + 0x24) = uVar7 | 0x1000;
  *(undefined1 *)(iVar2 + 0x36) = *(undefined1 *)((int)param_2 + 0x16);
  uVar4 = *(undefined4 *)((int)param_2 + 10);
  uVar5 = *(undefined4 *)((int)param_2 + 0xe);
  uVar8 = *(undefined4 *)((int)param_2 + 0x12);
  *(undefined4 *)(iVar2 + 0x26) = *(undefined4 *)((int)param_2 + 6);
  *(undefined4 *)(iVar2 + 0x2a) = uVar4;
  *(undefined4 *)(iVar2 + 0x2e) = uVar5;
  *(undefined4 *)(iVar2 + 0x32) = uVar8;
  return;
}


