// FUN_0c7788e8 @ 0xc7788e8  (thumb)

void FUN_0c7788e8(int param_1)

{
  ushort uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  undefined4 uVar13;
  
  iVar8 = *(int *)(param_1 + 8);
  iVar10 = *(int *)(iVar8 + 4);
  if ((*(uint *)(iVar8 + 0x20) & 0x81) != 0) {
    iVar11 = *(int *)(iVar8 + 0xc);
    pbVar9 = *(byte **)(iVar11 + 0x14);
    iVar3 = iVar10;
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = (byte *)ctrl_data_init(0x3e);
      func_0x0c4c8980(pbVar9,0,0x3e);
      *(byte **)(iVar11 + 0x14) = pbVar9;
      iVar3 = *(int *)(iVar8 + 4);
    }
    bVar6 = *(byte *)(iVar3 + 0x14);
    if (*(byte *)(iVar3 + 0x1b) <= *(byte *)(iVar3 + 0x14)) {
      bVar6 = *(byte *)(iVar3 + 0x1b);
    }
    *pbVar9 = bVar6;
    if (*(int *)(iVar8 + 0x20) << 0x1c < 0) {
      pbVar9[1] = pbVar9[1] | 2;
    }
    if ((*(char *)(iVar10 + 0x5e) == '\0') &&
       (bVar6 = *(byte *)((iVar10 - ((int)((*(uint *)(iVar8 + 0x20) ^ 0x40) << 0x19) >> 0x1f)) +
                         0x1c), bVar6 != 0)) {
      puVar2 = (undefined2 *)ctrl_data_init(2);
      *puVar2 = 0;
      FUN_0c765dc4(puVar2,0x10);
      *(undefined2 *)(pbVar9 + 2) = *puVar2;
      if (((bVar6 & 1) != 0) && (-1 < *(int *)(iVar8 + 0x20) << 0x1b)) {
        iVar3 = FUN_0c72afbc(0x11,0xc);
        uVar1 = *(ushort *)(iVar3 + 2);
        *(undefined1 *)(iVar3 + 4 + (uint)uVar1) = 6;
        iVar3 = iVar3 + 4 + (uint)uVar1;
        FUN_0c766fa4(iVar3 + 1,puVar2,*pbVar9);
        puVar4 = (undefined2 *)ctrl_data_init(2);
        *puVar4 = *(undefined2 *)(iVar8 + 0x24);
        uVar5 = FUN_0c72b410(*(undefined4 *)(iVar8 + 8),piRam2013c484,30000,1,&UNK_0c838ced,puVar4,
                             0x2cc82da4,1);
        if ((*(uint *)(iVar8 + 0x20) & 0x80) == 0) {
          uVar7 = 6;
        }
        else {
          uVar7 = 7;
        }
        *(undefined4 *)(iVar8 + 8) = uVar5;
        CHARSET_REGISTRY(iVar3 + -0x14,uVar7 | (uint)*(ushort *)(iVar8 + 0x24) << 0x10);
        iVar3 = FUN_0c72afbc(0xb,0xc);
        uVar1 = *(ushort *)(iVar3 + 2);
        *(undefined1 *)(iVar3 + 4 + (uint)uVar1) = 7;
        iVar3 = iVar3 + 4 + (uint)uVar1;
        FUN_0c765dc4(iVar3 + 3,0x40);
        FUN_0c766e88(iVar3 + 3,puVar2,iVar3 + 1);
        puVar4 = (undefined2 *)ctrl_data_init(2);
        *puVar4 = *(undefined2 *)(iVar8 + 0x24);
        uVar5 = FUN_0c72b410(*(undefined4 *)(iVar8 + 8),piRam2013c484,30000,1,&UNK_0c838ced,puVar4,
                             0x2cc82da4,1);
        if ((*(uint *)(iVar8 + 0x20) & 0x80) == 0) {
          uVar7 = 6;
        }
        else {
          uVar7 = 7;
        }
        *(undefined4 *)(iVar8 + 8) = uVar5;
        CHARSET_REGISTRY(iVar3 + -0x14,uVar7 | (uint)*(ushort *)(iVar8 + 0x24) << 0x10);
        *(byte *)(iVar10 + 0x5e) = *(byte *)(iVar10 + 0x5e) | 3;
        pbVar9[1] = pbVar9[1] | 4;
      }
      if ((bVar6 & 2) != 0) {
        iVar3 = FUN_0c72afbc(0x11,0xc);
        uVar1 = *(ushort *)(iVar3 + 2);
        *(undefined1 *)(iVar3 + 4 + (uint)uVar1) = 8;
        iVar3 = iVar3 + 4 + (uint)uVar1;
        FUN_0c767328(iVar3 + 1);
        iVar3 = iVar3 + -0x14;
        puVar4 = (undefined2 *)ctrl_data_init(2);
        uVar13 = 0x2cc82da4;
        *puVar4 = *(undefined2 *)(iVar8 + 0x24);
        puVar12 = &UNK_0c838ced;
        uVar5 = FUN_0c72b410(*(undefined4 *)(iVar8 + 8),piRam2013c484,30000,1,&UNK_0c838ced,puVar4,
                             0x2cc82da4,1,iVar3,&UNK_0c838ced,0x2cc82da4);
        if ((*(uint *)(iVar8 + 0x20) & 0x80) == 0) {
          uVar7 = 6;
        }
        else {
          uVar7 = 7;
        }
        *(undefined4 *)(iVar8 + 8) = uVar5;
        CHARSET_REGISTRY(iVar3,uVar7 | (uint)*(ushort *)(iVar8 + 0x24) << 0x10);
        iVar3 = FUN_0c72afbc(8,0xc);
        uVar1 = *(ushort *)(iVar3 + 2);
        *(undefined1 *)(iVar3 + 4 + (uint)uVar1) = 9;
        iVar11 = iVar3 + 4 + (uint)uVar1;
        *(undefined1 *)(iVar11 + 1) = *(undefined1 *)(*piRam2013c484 + 0x22);
        iVar3 = *piRam2013c484;
        *(undefined4 *)(iVar11 + 2) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined2 *)(iVar11 + 6) = *(undefined2 *)(iVar3 + 0x20);
        puVar4 = (undefined2 *)ctrl_data_init(2);
        *puVar4 = *(undefined2 *)(iVar8 + 0x24);
        uVar5 = FUN_0c72b410(*(undefined4 *)(iVar8 + 8),piRam2013c484,30000,1,puVar12,puVar4,uVar13,
                             1);
        if ((*(uint *)(iVar8 + 0x20) & 0x80) == 0) {
          uVar7 = 6;
        }
        else {
          uVar7 = 7;
        }
        *(undefined4 *)(iVar8 + 8) = uVar5;
        CHARSET_REGISTRY(iVar11 + -0x14,uVar7 | (uint)*(ushort *)(iVar8 + 0x24) << 0x10);
        *(byte *)(iVar10 + 0x5e) = *(byte *)(iVar10 + 0x5e) | 0xc;
        pbVar9[1] = pbVar9[1] | 0x40;
      }
      if ((bVar6 & 4) != 0) {
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        iVar3 = FUN_0c72afbc(0x11,0xc);
        uVar1 = *(ushort *)(iVar3 + 2);
        *(undefined1 *)(iVar3 + 4 + (uint)uVar1) = 10;
        iVar3 = iVar3 + 4 + (uint)uVar1;
        FUN_0c7672b4(iVar3 + 1,puVar2);
        puVar4 = (undefined2 *)ctrl_data_init(2);
        *puVar4 = *(undefined2 *)(iVar8 + 0x24);
        uVar5 = FUN_0c72b410(*(undefined4 *)(iVar8 + 8),piRam2013c484,30000,1,&UNK_0c838ced,puVar4,
                             0x2cc82da4,1);
        if ((*(uint *)(iVar8 + 0x20) & 0x80) == 0) {
          uVar7 = 6;
        }
        else {
          uVar7 = 7;
        }
        *(undefined4 *)(iVar8 + 8) = uVar5;
        CHARSET_REGISTRY(iVar3 + -0x14,uVar7 | (uint)*(ushort *)(iVar8 + 0x24) << 0x10);
        *(byte *)(iVar10 + 0x5e) = *(byte *)(iVar10 + 0x5e) | 0x10;
        pbVar9[1] = pbVar9[1] | 0x10;
      }
      status_init(puVar2);
      FUN_0c778800(param_1);
    }
  }
  return;
}


