// FUN_0c5991e0 @ 0xc5991e0  (thumb)

void FUN_0c5991e0(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  ushort *puVar13;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  
  if (1 < (ushort)(*(short *)(param_2 + 8) - 2U)) goto LAB_0c5991f4;
  puVar13 = *(ushort **)(param_2 + 0x10);
  puStack_48 = (uint *)0x0;
  puStack_44 = (uint *)0x0;
  uVar6 = (uint)*puVar13;
  puStack_40 = (uint *)0x0;
  if (uVar6 < 7) {
    puStack_38 = (undefined4 *)0x0;
    puStack_34 = (undefined4 *)0x0;
    puStack_30 = (undefined4 *)0x0;
    FUN_0c597e1c(param_1,&puStack_48,&puStack_38);
    goto LAB_0c5991f4;
  }
  uVar7 = uVar6 / 7 + (uVar6 - uVar6 / 7 >> 1) >> 2;
  iVar8 = uVar7 * 0xc;
  puVar3 = (uint *)FUN_0c9c1e5c(iVar8,param_2,uVar6 * 0x24924925);
  puStack_40 = puVar3 + uVar7 * 3;
  puVar9 = puVar3;
  if (puVar3 == (uint *)0x0) {
    if (puStack_40 != (uint *)0xc) {
      puVar9 = (uint *)0xc;
      goto LAB_0c599284;
    }
  }
  else {
LAB_0c599284:
    do {
      puVar9[2] = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9 = puVar9 + 3;
    } while (puStack_40 != puVar9);
  }
  iVar2 = uVar7 * 7;
  puVar9 = puVar3 + (((iVar8 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  puStack_48 = puVar3;
  puStack_44 = puVar9;
  puVar4 = (undefined4 *)FUN_0c9c1e5c(iVar2);
  puStack_34 = (undefined4 *)((int)puVar4 + iVar2);
  puVar5 = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    if (puStack_34 != (undefined4 *)0x7) {
      puVar5 = (undefined4 *)0x7;
      goto LAB_0c5992d6;
    }
  }
  else {
LAB_0c5992d6:
    do {
      *puVar5 = 0;
      *(undefined4 *)((int)puVar5 + 3) = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 7);
    } while (puStack_34 != puVar5);
  }
  iVar10 = 2;
  uVar6 = 0;
  puVar11 = puVar3;
  puStack_38 = puVar4;
  puStack_30 = puStack_34;
  do {
    iVar12 = (int)puVar13 + iVar10;
    FUN_0c560854(iVar12,puVar11);
    uVar6 = uVar6 + 1;
    *(undefined4 *)((int)puVar4 + iVar10 + -2) = *(undefined4 *)((int)puVar13 + iVar10);
    uVar1 = *(undefined1 *)(iVar12 + 6);
    puVar11 = puVar11 + 3;
    *(undefined2 *)((int)puVar4 + iVar10 + 2) = *(undefined2 *)(iVar12 + 4);
    *(undefined1 *)((int)puVar4 + iVar10 + 4) = uVar1;
    iVar10 = iVar10 + 7;
  } while (uVar6 < uVar7);
  FUN_0c597e1c(param_1,&puStack_48,&puStack_38);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar4,iVar2);
  }
  if (puVar3 != (uint *)0x0) {
    while (puVar11 = puVar9, puVar3 != puVar9) {
      while (puVar9 = puVar11 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar11[-1],*puVar9 & 0xfffffffe);
        puVar11 = puVar9;
        if (puVar3 == puVar9) goto LAB_0c59935c;
      }
    }
LAB_0c59935c:
    FUN_0c9c1eac(puVar3,iVar8);
  }
LAB_0c5991f4:
  if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x18)) {
    *(undefined1 *)(param_1 + 0x154) = 1;
  }
  if (*(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x24)) {
    *(undefined1 *)(param_1 + 0x155) = 1;
  }
  return;
}


