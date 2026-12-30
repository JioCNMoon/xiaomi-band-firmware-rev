// FUN_0c744f68 @ 0xc744f68  (thumb)

void FUN_0c744f68(int param_1,int param_2,byte *param_3)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte *pbVar9;
  
  iVar11 = param_2 + 4;
  bVar3 = *(byte *)(param_1 + 0x48);
  uVar10 = (uint)*(ushort *)(iVar11 + (uint)*(ushort *)(param_2 + 2));
  iVar12 = iVar11 + (uint)*(ushort *)(param_2 + 2);
  piVar2 = (int *)ctrl_data_init(0x10);
  uVar6 = bVar3 - 4 & 0xffff;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  *piVar2 = param_2;
  if (uVar10 < uVar6) {
    *param_3 = 1;
    return;
  }
  bVar3 = *(byte *)(iVar12 + 4);
  uVar4 = (uint)bVar3;
  uVar6 = uVar10 - uVar6 & 0xffff;
  if ((int)((uint)*(ushort *)(param_1 + 0x5e) << 0x19) < 0) {
    *(byte *)((int)piVar2 + 0xf) = (byte)((uVar4 << 0x1e) >> 0x1f);
    *(ushort *)(piVar2 + 2) = *(ushort *)(iVar12 + 4) >> 2;
    if ((bVar3 & 1) == 0) {
      *(undefined1 *)(piVar2 + 3) = 4;
      *(ushort *)((int)piVar2 + 10) = *(ushort *)(iVar12 + 6) >> 2;
      puVar5 = (undefined2 *)(iVar12 + 8);
      bVar3 = *(byte *)(iVar12 + 6) & 3;
      *(byte *)((int)piVar2 + 0xd) = bVar3;
      goto LAB_0c7450aa;
    }
    bVar3 = *(byte *)(iVar12 + 6);
    puVar5 = (undefined2 *)(iVar12 + 8);
    *(byte *)(piVar2 + 3) = bVar3 & 3;
    *(byte *)((int)piVar2 + 0xe) = (byte)(((uint)bVar3 << 0x1d) >> 0x1f);
LAB_0c744fd8:
    uVar1 = *(ushort *)(param_1 + 0x5e);
    bVar3 = (byte)uVar1;
  }
  else {
    *(byte *)((int)piVar2 + 0xf) = bVar3 >> 7;
    if ((bVar3 & 1) != 0) {
      *(byte *)((int)piVar2 + 0xe) = (byte)((uVar4 << 0x1b) >> 0x1f);
      *(byte *)(piVar2 + 3) = (byte)((uVar4 << 0x1c) >> 0x1e);
      puVar5 = (undefined2 *)(iVar12 + 6);
      *(ushort *)(piVar2 + 2) = *(byte *)(iVar12 + 5) & 0x3f;
      goto LAB_0c744fd8;
    }
    *(ushort *)((int)piVar2 + 10) = (ushort)((uVar4 << 0x19) >> 0x1a);
    *(undefined1 *)(piVar2 + 3) = 4;
    puVar5 = (undefined2 *)(iVar12 + 6);
    bVar3 = *(byte *)(iVar12 + 5) >> 6;
    *(byte *)((int)piVar2 + 0xd) = bVar3;
    *(ushort *)(piVar2 + 2) = *(byte *)(iVar12 + 5) & 0x3f;
LAB_0c7450aa:
    if (bVar3 != 1) goto LAB_0c744fd8;
    if (uVar6 < 2) {
      if ((*(ushort *)(param_1 + 0x5e) & 0x80) == 0) {
        bVar3 = 2;
      }
      else {
        bVar3 = 3;
      }
      goto LAB_0c745046;
    }
    *(undefined2 *)(piVar2 + 1) = *puVar5;
    uVar1 = *(ushort *)(param_1 + 0x5e);
    bVar3 = (byte)uVar1;
    uVar6 = uVar6 - 2 & 0xffff;
    puVar5 = puVar5 + 1;
  }
  if ((uVar1 & 0x80) == 0) {
    bVar3 = bVar3 & 0x80;
  }
  else if (uVar6 < 2) {
    bVar3 = 3;
  }
  else {
    uVar4 = 0;
    pbVar7 = (byte *)(iVar11 + (uint)*(ushort *)(param_2 + 2));
    uVar6 = uVar6 - 2 & 0xffff;
    pbVar9 = pbVar7;
    do {
      pbVar8 = pbVar9 + 1;
      uVar4 = (uint)*(ushort *)(((*pbVar9 ^ uVar4) & 0xf) * 2 + 0x2cd9f960) ^ uVar4 >> 4;
      uVar4 = (uint)*(ushort *)(((uVar4 ^ *pbVar9 >> 4) & 0xf) * 2 + 0x2cd9f960) ^ uVar4 >> 4;
      pbVar9 = pbVar8;
    } while (pbVar7 + (uVar10 + 1 & 0xffff) + 1 != pbVar8);
    iVar11 = CONCAT11(*(undefined1 *)((int)puVar5 + uVar6 + 1),*(undefined1 *)((int)puVar5 + uVar6))
             - uVar4;
    if (iVar11 != 0) {
      iVar11 = 1;
    }
    bVar3 = (byte)(iVar11 << 2);
  }
LAB_0c745046:
  uVar1 = *(ushort *)(param_1 + 0x38);
  *(short *)((int)piVar2 + 6) = (short)uVar6;
  if (uVar1 < uVar6) {
    bVar3 = 5;
  }
  *param_3 = bVar3;
  return;
}


