// FUN_0c5c0c0c @ 0xc5c0c0c  (thumb)

void FUN_0c5c0c0c(int param_1,byte *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  if (param_2 == (byte *)0x0) {
    uStack_4 = 0x2cc397c8;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc39ac8,&puStack_24);
    }
    return;
  }
  puVar9 = *(undefined4 **)(param_2 + 4);
  puStack_24 = (undefined4 *)(uint)*(ushort *)(param_2 + 2);
  if ((puVar9 == (undefined4 *)0x0) || (puStack_24 == (undefined4 *)0x0)) {
    puVar10 = puStack_24;
    puStack_24 = puVar9;
    FUN_0ca4ef40(6,0,0x2cc39b8c,0x2cc397c8,puVar10);
    return;
  }
  iVar2 = *(int *)(param_4 + 0x170);
  iVar1 = *(int *)(param_4 + 0x168);
  uVar4 = *(uint *)(param_4 + 0x16c);
  if (uVar4 < (uint)(iVar2 + iVar1)) {
    if ((int)puStack_24 + ((uVar4 + 1) - iVar2) < 7) goto LAB_0c5c0c78;
    iVar2 = (uVar4 + 1) - iVar2;
  }
  else if (uVar4 == 0xffffffff) {
    if ((uint)((int)puStack_24 - iVar2) < 7) goto LAB_0c5c0c78;
    iVar2 = -iVar2;
  }
  else {
    *(uint *)(param_4 + 0x170) = (uVar4 + 1) - iVar1;
    puStack_24 = (undefined4 *)(uint)*(ushort *)(param_2 + 2);
    if ((uint)(iVar1 + (int)puStack_24) < 7) goto LAB_0c5c0c78;
    iVar7 = *(int *)(param_1 + 0x28);
    iVar11 = *(int *)(iVar7 + 0x170);
    iVar2 = *(int *)(iVar7 + 0x168);
    uVar4 = *(uint *)(iVar7 + 0x16c);
    iVar1 = uVar4 + 1;
    if (uVar4 < (uint)(iVar11 + iVar2)) {
      iVar2 = iVar1 - iVar11;
    }
    else {
      if (uVar4 != 0xffffffff) {
        iVar1 = iVar1 - iVar2;
      }
      if (uVar4 != 0xffffffff) {
        *(int *)(iVar7 + 0x170) = iVar1;
        puStack_24 = (undefined4 *)(uint)*(ushort *)(param_2 + 2);
      }
      else {
        iVar2 = -iVar11;
      }
    }
  }
  uStack_20 = 6;
  FUN_0ca4ef40(4,0,0x2cc39b04,0x2cc397c8,iVar2);
LAB_0c5c0c78:
  puStack_24 = (undefined4 *)0x0;
  do {
    while (puStack_24 = (undefined4 *)((int)puStack_24 + 1), *(char *)(param_1 + 0x34) != '\0') {
      uVar4 = *(int *)(param_1 + 0x5c) + 1;
      *(uint *)(param_1 + 0x5c) = uVar4;
      puVar10 = (undefined4 *)
                (*(int *)(param_1 + 0x54) +
                (uVar4 - *(uint *)(param_1 + 0x58) * (uVar4 / *(uint *)(param_1 + 0x58))) * 0x20);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c5c0c96;
LAB_0c5c0ca8:
      puVar9 = (undefined4 *)puVar9[7];
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c5c0cdc;
    }
    iVar2 = *(int *)(param_1 + 0x28);
    uVar4 = *(int *)(iVar2 + 0x16c) + 1;
    *(uint *)(iVar2 + 0x16c) = uVar4;
    puVar10 = (undefined4 *)
              (*(int *)(iVar2 + 0x164) +
              (uVar4 - *(uint *)(iVar2 + 0x168) * (uVar4 / *(uint *)(iVar2 + 0x168))) * 0x20);
    if (puVar10 != (undefined4 *)0x0) {
LAB_0c5c0c96:
      uVar3 = puVar9[1];
      uVar5 = puVar9[2];
      uVar6 = puVar9[3];
      *puVar10 = *puVar9;
      puVar10[1] = uVar3;
      puVar10[2] = uVar5;
      puVar10[3] = uVar6;
      uVar3 = puVar9[5];
      uVar5 = puVar9[6];
      uVar6 = puVar9[7];
      puVar10[4] = puVar9[4];
      puVar10[5] = uVar3;
      puVar10[6] = uVar5;
      puVar10[7] = uVar6;
      goto LAB_0c5c0ca8;
    }
    puVar9 = (undefined4 *)puVar9[7];
  } while (puVar9 != (undefined4 *)0x0);
LAB_0c5c0cdc:
  uVar8 = SUB41(puVar9,0);
  uVar4 = *param_2 - 1 & 0xff;
  if (uVar4 < 4) {
    uVar8 = *(undefined1 *)(uVar4 + 0x2cdbee28);
  }
  *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x135) = uVar8;
  if ((undefined4 *)(uint)*(ushort *)(param_2 + 2) == puStack_24) {
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc39b58,0x2cc397c8,(undefined4 *)(uint)*(ushort *)(param_2 + 2));
  return;
}


