// FUN_0c8368fc @ 0xc8368fc  (thumb)

void FUN_0c8368fc(int param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 extraout_r1;
  char *pcVar10;
  uint extraout_r1_00;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined8 *unaff_r8;
  uint uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  
  uStack_3b = uRam2cca24c8;
  if ((int)((uint)*(byte *)(param_1 + 100) << 0x1f) < 0) {
    uVar13 = *(uint *)(param_1 + 0x68);
  }
  else {
    uVar13 = (uint)(*(byte *)(param_1 + 100) >> 1);
  }
  uStack_40._1_3_ = (undefined3)uRam2cca24c4;
  uStack_40 = CONCAT31(uStack_40._1_3_,(char)((uint)uRam2cca24c0 >> 0x18));
  uStack_3c = (undefined1)((uint)uRam2cca24c4 >> 0x18);
  uStack_44 = CONCAT31((int3)uRam2cca24c0,0x14);
  uStack_39 = 0;
  if (uVar13 != 0) {
    FUN_0c15dee8(&uStack_38,0x2cca24cc,param_1 + 100);
    puVar11 = puStack_30;
    uVar13 = uStack_38._4_4_;
    if (-1 < (int)((uint)uStack_38 << 0x1f)) {
      puVar11 = (undefined1 *)((int)&uStack_38 + 1);
      uVar13 = (uint)uStack_38 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_44,puVar11,uVar13);
    if ((int)((uint)uStack_38 << 0x1f) < 0) {
      FUN_0c688864(puStack_30,(uint)uStack_38 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) {
    uVar13 = *(uint *)(param_1 + 0x74);
  }
  else {
    uVar13 = (uint)(*(byte *)(param_1 + 0x70) >> 1);
  }
  if (uVar13 != 0) {
    FUN_0c15dee8(&uStack_38,0x2cca24d4,param_1 + 0x70);
    puVar11 = puStack_30;
    uVar13 = uStack_38._4_4_;
    if (-1 < (int)((uint)uStack_38 << 0x1f)) {
      puVar11 = (undefined1 *)((int)&uStack_38 + 1);
      uVar13 = (uint)uStack_38 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_44,puVar11,uVar13);
    if ((int)((uint)uStack_38 << 0x1f) < 0) {
      FUN_0c688864(puStack_30,(uint)uStack_38 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x7c) << 0x1f) < 0) {
    uVar13 = *(uint *)(param_1 + 0x80);
  }
  else {
    uVar13 = (uint)(*(byte *)(param_1 + 0x7c) >> 1);
  }
  if (uVar13 != 0) {
    FUN_0c15dee8(&uStack_38,0x2cca24e0,param_1 + 0x7c);
    puVar11 = puStack_30;
    if (-1 < (int)((uint)uStack_38 << 0x1f)) {
      puVar11 = (undefined1 *)((int)&uStack_38 + 1);
    }
    FUN_0c15d1c0(&uStack_44,puVar11);
    if ((int)((uint)uStack_38 << 0x1f) < 0) {
      FUN_0c688864(puStack_30,(uint)uStack_38 & 0xfffffffe);
    }
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    iVar12 = CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c));
  }
  else {
    iVar12 = (int)&uStack_44 + 1;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar8 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar8 = param_2 + 1;
  }
  FUN_0c85475c(1,0x2cca26c0,0x2cb98c68,0xe5,iVar12,pbVar8);
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c)),uStack_44 & 0xfffffffe);
  }
  *(undefined1 *)(param_1 + 0x48) = 3;
  puVar15 = *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x80);
  piVar17 = *(int **)(*(int *)(param_1 + 0x5c) + 0x84);
  if (piVar17 != (int *)0x0) {
    piVar14 = piVar17 + 1;
    do {
      ExclusiveAccess(piVar14);
      bVar2 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar2);
    *piVar14 = *piVar14 + 1;
  }
  if ((int)((uint)*(byte *)(puVar15 + 0xf) << 0x1f) < 0) {
    uVar13 = puVar15[0x10];
    if (uVar13 == 0) {
LAB_0c8369be:
      uStack_38._0_4_ = 0;
      uStack_38._4_4_ = 0;
      puStack_30 = (undefined1 *)0x0;
      goto LAB_0c8369ca;
    }
    uVar9 = uVar13 + 1;
    if (uVar9 < 0xfffffff0) goto LAB_0c836aea;
    heapcheck();
    uVar9 = extraout_r1_00;
LAB_0c836b52:
    if (uVar13 == uVar9 >> 1) {
      iVar12 = (int)&uStack_44 + 1;
LAB_0c836b5e:
      iVar12 = FUN_0c130b48(*(undefined4 *)(param_1 + 0x94),iVar12);
      if (iVar12 == 0) goto LAB_0c836a50;
    }
  }
  else {
    uVar13 = (uint)(*(byte *)(puVar15 + 0xf) >> 1);
    if (uVar13 == 0) goto LAB_0c8369be;
    uVar9 = uVar13 + 1;
LAB_0c836aea:
    if (uVar9 < 0xb) {
      uStack_38._0_4_ = (uVar9 & 0x7f) << 1;
      uStack_38._4_4_ = 0;
      puStack_30 = (undefined1 *)0x0;
    }
    else {
      uVar16 = uVar13 + 0x11 & 0xfffffff0;
      puStack_30 = (undefined1 *)FUN_0c689664(uVar16);
      uStack_38._0_4_ = uVar16 | 1;
      uStack_38._4_4_ = uVar9;
    }
    puVar11 = puStack_30;
    if (-1 < (int)((uint)uStack_38 << 0x1f)) {
      puVar11 = (undefined1 *)((int)&uStack_38 + 1);
    }
    *puVar11 = 0x5f;
    if ((int)((uint)*(byte *)(puVar15 + 0xf) << 0x1f) < 0) {
      iVar12 = puVar15[0x11];
    }
    else {
      iVar12 = (int)puVar15 + 0x3d;
    }
    func_0x0c4c7d80(puVar11 + 1,iVar12,uVar13);
    puVar11[uVar9] = 0;
LAB_0c8369ca:
    unaff_r8 = &uStack_38;
    if ((int)((uint)*(byte *)(puVar15 + 0xc) << 0x1f) < 0) {
      uVar13 = puVar15[0xd];
      iVar12 = puVar15[0xe];
    }
    else {
      iVar12 = (int)puVar15 + 0x31;
      uVar13 = (uint)(*(byte *)(puVar15 + 0xc) >> 1);
    }
    puVar6 = (uint *)FUN_0c15cf50(unaff_r8,0,iVar12,uVar13);
    uStack_44 = *puVar6;
    uVar13 = puVar6[2];
    puVar15 = &uStack_44;
    uStack_40 = puVar6[1];
    uStack_3c = (undefined1)uVar13;
    uStack_3b = (undefined2)(uVar13 >> 8);
    uStack_39 = (undefined1)(uVar13 >> 0x18);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    if ((int)((uint)uStack_38 << 0x1f) < 0) {
      FUN_0c688864(puStack_30,(uint)uStack_38 & 0xfffffffe);
    }
    if ((piVar17 != (int *)0x0) && (iVar12 = piVar17[1], piVar17[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)(*piVar17 + 8))(piVar17);
      FUN_0c15ca60(piVar17);
    }
    bVar1 = *(byte *)(param_1 + 0x8c);
    if ((bVar1 & 1) != 0) {
      uVar9 = uStack_44 & 0xff;
      uVar13 = *(uint *)(param_1 + 0x90);
      if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c836a38;
      goto LAB_0c836b52;
    }
    uVar13 = (uint)(bVar1 >> 1);
    if ((int)(uStack_44 << 0x1f) < 0) {
LAB_0c836a38:
      if (uStack_40 != uVar13) goto LAB_0c836a40;
      iVar12 = CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c));
      if ((bVar1 & 1) == 0) goto LAB_0c836abc;
      goto LAB_0c836b5e;
    }
    if (uVar13 == (uStack_44 >> 1 & 0x7f)) {
      iVar12 = (int)&uStack_44 + 1;
LAB_0c836abc:
      if (uVar13 != 0) {
        pcVar10 = (char *)(iVar12 + -1);
        pcVar7 = (char *)(param_1 + 0x8c);
        do {
          pcVar7 = pcVar7 + 1;
          pcVar10 = pcVar10 + 1;
          if (*pcVar7 != *pcVar10) goto LAB_0c836a40;
        } while (param_1 + (uVar13 - (int)pcVar7) + 0x8c != 0);
      }
      goto LAB_0c836a50;
    }
  }
LAB_0c836a40:
  FUN_0c15daf8(param_1 + 0x8c,puVar15);
  FUN_0c8356b4(param_1);
LAB_0c836a50:
  uVar18 = FUN_0c836838(param_1,*(undefined4 *)(param_1 + 0x10),param_2);
  uStack_38._4_4_ = (uint)((ulonglong)uVar18 >> 0x20);
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  uVar4 = uVar18;
  iVar12 = *(int *)(param_1 + 0xc);
  while (iVar3 = iVar5, param_1 + 8 != iVar12) {
    uStack_38 = uVar4;
    (**(code **)(*(int *)(iVar12 + -4) + 8))(iVar12 + -4,param_1 + 4,0xc,unaff_r8);
    uVar18 = CONCAT44(extraout_r1,(uint)uStack_38);
    iVar5 = *(int *)(iVar3 + 4);
    uVar4 = uStack_38;
    iVar12 = iVar3;
  }
  uStack_38._0_4_ = (uint)uVar18;
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar18 >> 0x20),(uint)uStack_38,
               uStack_38._4_4_);
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c)),uStack_44 & 0xfffffffe);
    return;
  }
  return;
}


