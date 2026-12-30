// FUN_0c75d248 @ 0xc75d248  (thumb)

void FUN_0c75d248(undefined4 param_1,undefined1 param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  if (((*(ushort *)(param_3 + 0x16) & 1) != 0) && (iVar7 = iRam2013c2b8, iRam2013c2b8 != 0)) {
    do {
      if (*(ushort *)(iVar7 + 0x14) == *(ushort *)(param_3 + 0x16)) {
        *(undefined1 *)(iVar7 + 0x16) = param_2;
        goto LAB_0c75d274;
      }
      iVar7 = *(int *)(iVar7 + -8);
    } while (iVar7 != 0);
  }
  uVar2 = FUN_0c72abc8(0x2013c2b8);
  if (uVar2 < 0x14) {
    puVar3 = (undefined4 *)FUN_0c72ac14(0x18);
    *(undefined1 *)((int)puVar3 + 0x16) = param_2;
    uVar9 = uRam2cda03f8;
    uVar6 = uRam2cda03f4;
    uVar5 = uRam2cda03f0;
    puVar8 = *(undefined4 **)(param_3 + 0x18);
    if (puVar8 == (undefined4 *)0x0) {
      *puVar3 = uRam2cda03ec;
      puVar3[1] = uVar5;
      puVar3[2] = uVar6;
      puVar3[3] = uVar9;
    }
    else {
      uVar5 = puVar8[1];
      uVar6 = puVar8[2];
      uVar9 = puVar8[3];
      *puVar3 = *puVar8;
      puVar3[1] = uVar5;
      puVar3[2] = uVar6;
      puVar3[3] = uVar9;
    }
    *(undefined2 *)(puVar3 + 5) = *(undefined2 *)(param_3 + 0x16);
    FUN_0c72ac34(0x2013c2b8,puVar3);
    puVar4 = (undefined1 *)ctrl_data_init(0xc);
    *(undefined **)(puVar4 + 8) = &UNK_0c81d9e9;
    uVar1 = *(ushort *)(param_3 + 0x16);
    *(undefined2 *)(puVar4 + 4) = 0x3de;
    *puVar4 = (char)(uVar1 >> 1);
    puVar4[2] = 0;
    puVar4[1] = 0;
    FUN_0c780a04();
    status_init(param_3);
    return;
  }
LAB_0c75d274:
  status_init(param_3);
  return;
}


