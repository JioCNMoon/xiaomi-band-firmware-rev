// FUN_0c505ee4 @ 0xc505ee4  (thumb)

void FUN_0c505ee4(int param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined8 uVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 extraout_r1;
  char *pcVar8;
  uint extraout_r1_00;
  undefined1 *puVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined8 *unaff_r8;
  uint uVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  
  uStack_3b = uRam2cc269a8;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    uVar12 = *(uint *)(param_1 + 0x70);
  }
  else {
    uVar12 = (uint)(*(byte *)(param_1 + 0x6c) >> 1);
  }
  uStack_40._1_3_ = (undefined3)uRam2cc269a4;
  uStack_40 = CONCAT31(uStack_40._1_3_,(char)((uint)uRam2cc269a0 >> 0x18));
  uStack_3c = (undefined1)((uint)uRam2cc269a4 >> 0x18);
  uStack_44 = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_39 = 0;
  if (uVar12 != 0) {
    FUN_0c9c32e4(&uStack_38,0x2cc269ac,param_1 + 0x6c);
    puVar9 = puStack_30;
    uVar12 = uStack_38._4_4_;
    if (-1 < (int)((uint)uStack_38 << 0x1f)) {
      puVar9 = (undefined1 *)((int)&uStack_38 + 1);
      uVar12 = (uint)uStack_38 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_44,puVar9,uVar12);
    if ((int)((uint)uStack_38 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_30,(uint)uStack_38 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar12 = *(uint *)(param_1 + 0x7c);
  }
  else {
    uVar12 = (uint)(*(byte *)(param_1 + 0x78) >> 1);
  }
  if (uVar12 != 0) {
    FUN_0c9c32e4(&uStack_38,0x2cc269b4,param_1 + 0x78);
    puVar9 = puStack_30;
    uVar12 = uStack_38._4_4_;
    if (-1 < (int)((uint)uStack_38 << 0x1f)) {
      puVar9 = (undefined1 *)((int)&uStack_38 + 1);
      uVar12 = (uint)uStack_38 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_44,puVar9,uVar12);
    if ((int)((uint)uStack_38 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_30,(uint)uStack_38 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x84) << 0x1f) < 0) {
    uVar12 = *(uint *)(param_1 + 0x88);
  }
  else {
    uVar12 = (uint)(*(byte *)(param_1 + 0x84) >> 1);
  }
  if (uVar12 != 0) {
    FUN_0c9c32e4(&uStack_38,0x2cc269c0,param_1 + 0x84);
    puVar9 = puStack_30;
    uVar12 = uStack_38._4_4_;
    if (-1 < (int)((uint)uStack_38 << 0x1f)) {
      puVar9 = (undefined1 *)((int)&uStack_38 + 1);
      uVar12 = (uint)uStack_38 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_44,puVar9,uVar12);
    if ((int)((uint)uStack_38 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_30,(uint)uStack_38 & 0xfffffffe);
    }
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    iVar11 = CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c));
  }
  else {
    iVar11 = (int)&uStack_44 + 1;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar10 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar10 = param_2 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26be0,0x2cc1d360,0x13b,iVar11,pbVar10);
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c)),uStack_44 & 0xfffffffe);
  }
  *(undefined1 *)(param_1 + 0x48) = 3;
  puVar14 = *(undefined4 **)(*(int *)(param_1 + 100) + 0x94);
  piVar16 = *(int **)(*(int *)(param_1 + 100) + 0x98);
  if (piVar16 != (int *)0x0) {
    piVar13 = piVar16 + 1;
    do {
      ExclusiveAccess(piVar13);
      bVar2 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar2);
    *piVar13 = *piVar13 + 1;
  }
  if ((int)((uint)*(byte *)(puVar14 + 0xf) << 0x1f) < 0) {
    uVar12 = puVar14[0x10];
    if (uVar12 == 0) {
LAB_0c505fac:
      uStack_38._0_4_ = 0;
      uStack_38._4_4_ = 0;
      puStack_30 = (undefined1 *)0x0;
      goto LAB_0c505fb8;
    }
    uVar7 = uVar12 + 1;
    if (uVar7 < 0xfffffff0) goto LAB_0c5060d8;
    FUN_0ca47fd4();
    uVar7 = extraout_r1_00;
LAB_0c506140:
    if (uVar12 == uVar7 >> 1) {
      iVar11 = (int)&uStack_44 + 1;
LAB_0c50614c:
      iVar11 = FUN_0ca4ed90(*(undefined4 *)(param_1 + 0xac),iVar11);
      if (iVar11 == 0) goto LAB_0c50603e;
    }
  }
  else {
    uVar12 = (uint)(*(byte *)(puVar14 + 0xf) >> 1);
    if (uVar12 == 0) goto LAB_0c505fac;
    uVar7 = uVar12 + 1;
LAB_0c5060d8:
    if (uVar7 < 0xb) {
      uStack_38._0_4_ = (uVar7 & 0x7f) << 1;
      uStack_38._4_4_ = 0;
      puStack_30 = (undefined1 *)0x0;
    }
    else {
      uVar15 = uVar12 + 0x11 & 0xfffffff0;
      puStack_30 = (undefined1 *)FUN_0c9c1e5c(uVar15);
      uStack_38._0_4_ = uVar15 | 1;
      uStack_38._4_4_ = uVar7;
    }
    puVar9 = puStack_30;
    if (-1 < (int)((uint)uStack_38 << 0x1f)) {
      puVar9 = (undefined1 *)((int)&uStack_38 + 1);
    }
    *puVar9 = 0x5f;
    if ((int)((uint)*(byte *)(puVar14 + 0xf) << 0x1f) < 0) {
      iVar11 = puVar14[0x11];
    }
    else {
      iVar11 = (int)puVar14 + 0x3d;
    }
    func_0x0c595c58(puVar9 + 1,iVar11,uVar12);
    puVar9[uVar7] = 0;
LAB_0c505fb8:
    unaff_r8 = &uStack_38;
    if ((int)((uint)*(byte *)(puVar14 + 0xc) << 0x1f) < 0) {
      uVar12 = puVar14[0xd];
      iVar11 = puVar14[0xe];
    }
    else {
      iVar11 = (int)puVar14 + 0x31;
      uVar12 = (uint)(*(byte *)(puVar14 + 0xc) >> 1);
    }
    puVar5 = (uint *)FUN_0c9c2244(unaff_r8,0,iVar11,uVar12);
    uStack_44 = *puVar5;
    uVar12 = puVar5[2];
    puVar14 = &uStack_44;
    uStack_40 = puVar5[1];
    uStack_3c = (undefined1)uVar12;
    uStack_3b = (undefined2)(uVar12 >> 8);
    uStack_39 = (undefined1)(uVar12 >> 0x18);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    if ((int)((uint)uStack_38 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_30,(uint)uStack_38 & 0xfffffffe);
    }
    if ((piVar16 != (int *)0x0) && (iVar11 = piVar16[1], piVar16[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)(*piVar16 + 8))(piVar16);
      FUN_0c9c1c5c(piVar16);
    }
    bVar1 = *(byte *)(param_1 + 0xa4);
    if ((bVar1 & 1) != 0) {
      uVar7 = uStack_44 & 0xff;
      uVar12 = *(uint *)(param_1 + 0xa8);
      if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c506026;
      goto LAB_0c506140;
    }
    uVar12 = (uint)(bVar1 >> 1);
    if ((int)(uStack_44 << 0x1f) < 0) {
LAB_0c506026:
      if (uStack_40 != uVar12) goto LAB_0c50602e;
      iVar11 = CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c));
      if ((bVar1 & 1) == 0) goto LAB_0c5060aa;
      goto LAB_0c50614c;
    }
    if (uVar12 == (uStack_44 >> 1 & 0x7f)) {
      iVar11 = (int)&uStack_44 + 1;
LAB_0c5060aa:
      if (uVar12 != 0) {
        pcVar8 = (char *)(iVar11 + -1);
        pcVar6 = (char *)(param_1 + 0xa4);
        do {
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
          if (*pcVar6 != *pcVar8) goto LAB_0c50602e;
        } while (param_1 + (uVar12 - (int)pcVar6) + 0xa4 != 0);
      }
      goto LAB_0c50603e;
    }
  }
LAB_0c50602e:
  FUN_0c9c2ef4(param_1 + 0xa4,puVar14);
  FUN_0c504680(param_1);
LAB_0c50603e:
  uVar17 = FUN_0c505e20(param_1,*(undefined4 *)(param_1 + 0x10),param_2);
  uStack_38._4_4_ = (uint)((ulonglong)uVar17 >> 0x20);
  piVar13 = (int *)**(int **)(param_1 + 8);
  uVar4 = uVar17;
  piVar16 = *(int **)(param_1 + 8);
  while (piVar3 = piVar13, (int *)(param_1 + 8) != piVar16) {
    uStack_38 = uVar4;
    (**(code **)(piVar16[-1] + 8))(piVar16 + -1,param_1 + 4,0xcf,unaff_r8);
    uVar17 = CONCAT44(extraout_r1,(uint)uStack_38);
    piVar13 = (int *)*piVar3;
    uVar4 = uStack_38;
    piVar16 = piVar3;
  }
  uStack_38._0_4_ = (uint)uVar17;
  FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar17 >> 0x20),(uint)uStack_38,
               uStack_38._4_4_);
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3c)),uStack_44 & 0xfffffffe);
    return;
  }
  return;
}


