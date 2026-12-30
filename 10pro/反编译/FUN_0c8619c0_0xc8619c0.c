// FUN_0c8619c0 @ 0xc8619c0  (thumb)

undefined4 * FUN_0c8619c0(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar12;
  uint uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = *(int *)(param_1 + 4);
  if (*(int **)(iStack_30 + 0x10) != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(iStack_30 + 0x10) + 0x18))();
    **(undefined1 **)(param_1 + 8) = 1;
    return puVar2;
  }
  iVar3 = heapcheck();
  iStack_2c = param_1;
  puVar2 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar7 = *(undefined4 *)(iVar3 + 4);
  uVar9 = (uint)*(byte *)(iVar3 + 8);
  *puVar2 = 0x2cdb0f00;
  puVar2[1] = uVar7;
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar11 = *(uint *)(iVar3 + 0xc);
    unaff_r9 = *(undefined4 *)(iVar3 + 0x10);
    if (uVar11 < 0xb) {
      iVar4 = (int)puVar2 + 9;
      *(char *)(puVar2 + 2) = (char)(uVar11 << 1);
LAB_0c861a4e:
      func_0x0c4c7d80(iVar4,unaff_r9,uVar11 + 1);
      bVar1 = *(byte *)(iVar3 + 0x14);
      goto joined_r0x0c861a5a;
    }
    if (uVar11 < 0xfffffff0) {
      uVar9 = uVar11 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar9);
      puVar2[2] = uVar9 | 1;
      puVar2[3] = uVar11;
      puVar2[4] = iVar4;
      goto LAB_0c861a4e;
    }
  }
  else {
    uVar7 = *(undefined4 *)(iVar3 + 0xc);
    uVar8 = *(undefined4 *)(iVar3 + 0x10);
    puVar2[2] = *(undefined4 *)(iVar3 + 8);
    puVar2[3] = uVar7;
    puVar2[4] = uVar8;
    bVar1 = *(byte *)(iVar3 + 0x14);
joined_r0x0c861a5a:
    uVar9 = (uint)bVar1 << 0x1f;
    if (-1 < (int)uVar9) {
      uVar7 = *(undefined4 *)(iVar3 + 0x18);
      uVar8 = *(undefined4 *)(iVar3 + 0x1c);
      puVar2[5] = *(undefined4 *)(iVar3 + 0x14);
      puVar2[6] = uVar7;
      puVar2[7] = uVar8;
      return puVar2;
    }
    uVar11 = *(uint *)(iVar3 + 0x18);
    unaff_r8 = *(undefined4 *)(iVar3 + 0x1c);
    if (uVar11 < 0xb) {
      iVar3 = (int)puVar2 + 0x15;
      *(char *)(puVar2 + 5) = (char)(uVar11 << 1);
LAB_0c861a82:
      func_0x0c4c7d80(iVar3,unaff_r8,uVar11 + 1);
      return puVar2;
    }
    if (uVar11 < 0xfffffff0) {
      uVar9 = uVar11 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar9);
      puVar2[5] = uVar9 | 1;
      puVar2[6] = uVar11;
      puVar2[7] = iVar3;
      goto LAB_0c861a82;
    }
  }
  uVar7 = 0xc861aa7;
  uVar12 = heapcheck();
  puVar6 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
  puVar5 = (undefined4 *)((uint)uVar12 >> 0x1c);
  if (puVar6 == (undefined4 *)0x0) {
    return puVar5;
  }
  *puVar6 = 0x2cdb0f00;
  puVar6[1] = puVar5[1];
  uVar10 = (uint)*(byte *)(puVar5 + 2);
  uStack_50 = uVar9;
  iStack_4c = iVar3;
  puStack_48 = puVar2;
  uStack_44 = uVar11;
  piStack_40 = &iStack_30;
  uStack_3c = unaff_r8;
  uStack_38 = unaff_r9;
  uStack_34 = uVar7;
  if ((int)(uVar10 << 0x1f) < 0) {
    uVar9 = puVar5[3];
    uVar7 = puVar5[4];
    if (uVar9 < 0xb) {
      iVar3 = (int)puVar6 + 9;
      *(char *)(puVar6 + 2) = (char)(uVar9 << 1);
    }
    else {
      if (0xffffffef < uVar9) goto LAB_0c861b66;
      uVar11 = uVar9 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar11);
      puVar6[2] = uVar11 | 1;
      puVar6[3] = uVar9;
      puVar6[4] = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar7,uVar9 + 1);
    bVar1 = *(byte *)(puVar5 + 5);
  }
  else {
    uVar7 = puVar5[3];
    uVar8 = puVar5[4];
    puVar6[2] = puVar5[2];
    puVar6[3] = uVar7;
    puVar6[4] = uVar8;
    bVar1 = *(byte *)(puVar5 + 5);
  }
  uVar10 = (uint)bVar1 << 0x1f;
  if (-1 < (int)uVar10) {
    puVar2 = (undefined4 *)puVar5[5];
    uVar7 = puVar5[6];
    uVar8 = puVar5[7];
    puVar6[5] = puVar2;
    puVar6[6] = uVar7;
    puVar6[7] = uVar8;
    return puVar2;
  }
  uVar9 = puVar5[6];
  uVar7 = puVar5[7];
  if (uVar9 < 0xb) {
    iVar3 = (int)puVar6 + 0x15;
    *(char *)(puVar6 + 5) = (char)(uVar9 << 1);
  }
  else {
    if (0xffffffef < uVar9) {
LAB_0c861b66:
      uVar7 = 0xc861b6b;
      uVar9 = heapcheck();
      puVar5 = (undefined4 *)(uVar9 >> 0x1c);
      iVar3 = (uint)*(byte *)(puVar5 + 5) << 0x1f;
      puVar2 = puVar5;
      if (iVar3 < 0) {
        puVar2 = (undefined4 *)
                 FUN_0c688864(puVar5[7],puVar5[5] & 0xfffffffe,iVar3,(uint)*(byte *)(puVar5 + 5),
                              uVar10,puVar6,&uStack_50,uVar7);
      }
      if (-1 < (int)((uint)*(byte *)(puVar5 + 2) << 0x1f)) {
        return puVar2;
      }
      puVar2 = (undefined4 *)FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
      return puVar2;
    }
    uVar11 = uVar9 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar11);
    puVar6[5] = uVar11 | 1;
    puVar6[6] = uVar9;
    puVar6[7] = iVar3;
  }
  puVar2 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar7,uVar9 + 1);
  return puVar2;
}


