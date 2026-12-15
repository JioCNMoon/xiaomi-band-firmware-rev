// FUN_0c4e25d0 @ 0xc4e25d0  (thumb)

void FUN_0c4e25d0(int param_1,uint *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  uint *unaff_r9;
  uint *puVar14;
  uint unaff_r11;
  uint in_r12;
  undefined4 uStack_4c;
  uint *puStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined1 *puStack_2c;
  
  puVar11 = (uint *)((uint)*(byte *)(param_1 + 0x3c) << 0x1f);
  if ((int)puVar11 < 0) {
    uVar13 = *(uint *)(param_1 + 0x40);
    if (uVar13 != 0) {
      puVar14 = (uint *)(uVar13 + 1);
      if ((uint *)0xffffffef < puVar14) goto LAB_0c4e27a4;
      goto LAB_0c4e289a;
    }
LAB_0c4e25ee:
    uStack_34 = 0;
    puStack_30 = (uint *)0x0;
    puStack_2c = (undefined1 *)0x0;
  }
  else {
    uVar13 = (uint)(*(byte *)(param_1 + 0x3c) >> 1);
    if (uVar13 == 0) goto LAB_0c4e25ee;
    puVar14 = (uint *)(uVar13 + 1);
LAB_0c4e289a:
    if (puVar14 < (uint *)0xb) {
      uStack_34 = ((uint)puVar14 & 0x7f) << 1;
      puStack_30 = (uint *)0x0;
      puStack_2c = (undefined1 *)0x0;
    }
    else {
      uVar8 = uVar13 + 0x11 & 0xfffffff0;
      puStack_2c = (undefined1 *)FUN_0c9c1e5c(uVar8);
      uStack_34 = uVar8 | 1;
      puStack_30 = puVar14;
    }
    puVar2 = puStack_2c;
    if (-1 < (int)(uStack_34 << 0x1f)) {
      puVar2 = (undefined1 *)((int)&uStack_34 + 1);
    }
    *puVar2 = 0x5f;
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      iVar6 = *(int *)(param_1 + 0x44);
    }
    else {
      iVar6 = param_1 + 0x3d;
    }
    func_0x0c595c58(puVar2 + 1,iVar6,uVar13);
    puVar2[(int)puVar14] = 0;
  }
  unaff_r9 = &uStack_34;
  if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1f) < 0) {
    uVar13 = *(uint *)(param_1 + 0x34);
    iVar6 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar6 = param_1 + 0x31;
    uVar13 = (uint)(*(byte *)(param_1 + 0x30) >> 1);
  }
  puVar11 = (uint *)FUN_0c9c2244(unaff_r9,0,iVar6,uVar13);
  uStack_40 = *puVar11;
  uStack_3c = puVar11[1];
  uStack_38 = puVar11[2];
  puVar14 = &uStack_40;
  *puVar11 = 0;
  puVar11[1] = 0;
  puVar11[2] = 0;
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar13 = uStack_40 << 0x1f;
  uVar8 = uStack_38;
  if (-1 < (int)uVar13) {
    uVar8 = (int)&uStack_40 + 1;
  }
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbVar7 = (byte *)param_2[2];
  }
  else {
    pbVar7 = (byte *)((int)param_2 + 1);
  }
  FUN_0ca4ef40(6,0,0x2cc21b50,0x2cc21b44,0x155,uVar8,pbVar7);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
  }
  uVar8 = (uint)(byte)*param_2;
  if ((int)(uVar8 << 0x1f) < 0) {
    puVar11 = (uint *)param_2[1];
    unaff_r11 = param_2[2];
    if (puVar11 < (uint *)0xb) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)((int)puVar11 << 1));
      uVar13 = (int)&uStack_4c + 1;
    }
    else {
      if ((uint *)0xffffffef < puVar11) goto LAB_0c4e27a4;
      uVar13 = FUN_0c9c1e5c((uint)(puVar11 + 4) & 0xfffffff0);
      uStack_4c = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
      puStack_48 = puVar11;
      uStack_44 = uVar13;
    }
    func_0x0c595c58(uVar13,unaff_r11,(char *)((int)puVar11 + 1));
    uVar8 = (uint)(byte)*param_2;
  }
  else {
    uStack_4c = *param_2;
    puStack_48 = (uint *)param_2[1];
    uStack_44 = param_2[2];
  }
  uVar8 = uVar8 & 1;
  puVar11 = (uint *)0x0;
  uVar13 = 1;
  uStack_40 = 0;
  unaff_r11 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  if (uVar8 == 0) goto LAB_0c4e26a6;
  while (puVar11 < (uint *)param_2[1]) {
    pbVar7 = (byte *)param_2[2];
    if (pbVar7[(int)puVar11] == 0x5f) {
      if (puVar11 < (uint *)0xfffffff0) goto LAB_0c4e26b6;
      goto LAB_0c4e27a4;
    }
    while( true ) {
      puVar11 = (uint *)((int)puVar11 + 1);
      uVar13 = uVar13 + 1;
      if (uVar8 != 0) break;
LAB_0c4e26a6:
      if ((uint *)(uint)(byte)((byte)*param_2 >> 1) <= puVar11) goto LAB_0c4e272c;
      if (*(byte *)((int)param_2 + uVar13) == 0x5f) {
        pbVar7 = (byte *)((int)param_2 + 1);
LAB_0c4e26b6:
        if (puVar11 < (uint *)0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar11 << 1));
          puVar2 = (undefined1 *)((int)&uStack_34 + 1);
          if (puVar11 != (uint *)0x0) goto LAB_0c4e27f4;
        }
        else {
          puVar2 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar11 + 4) & 0xfffffff0);
          uStack_34 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
          puStack_30 = puVar11;
          puStack_2c = puVar2;
LAB_0c4e27f4:
          puVar2 = (undefined1 *)func_0x0c595c58(puVar2,pbVar7,puVar11);
        }
        puVar2[(int)puVar11] = (char)unaff_r11;
        if ((int)(uStack_4c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_44,uStack_4c & 0xfffffffe);
        }
        uStack_4c = *unaff_r9;
        in_r12 = (uint)(byte)*param_2;
        puStack_48 = (uint *)unaff_r9[1];
        uStack_44 = unaff_r9[2];
        if (((byte)*param_2 & 1) == 0) goto LAB_0c4e27a8;
        uVar8 = param_2[1];
        if (uVar8 < uVar13) goto LAB_0c4e27a4;
        pbVar7 = (byte *)param_2[2];
        while (puVar9 = (uint *)(uVar8 - uVar13), (uint *)0xffffffef < puVar9) {
LAB_0c4e27a4:
          do {
            FUN_0ca47fd4();
LAB_0c4e27a8:
            uVar8 = in_r12 >> 1;
          } while (in_r12 >> 1 < uVar13);
          pbVar7 = (byte *)((int)param_2 + 1);
        }
        if (puVar9 < (uint *)0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)puVar9 * '\x02');
          puVar2 = (undefined1 *)((int)&uStack_34 + 1);
          if (puVar9 != (uint *)0x0) goto LAB_0c4e2826;
        }
        else {
          puVar2 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar9 + 4) & 0xfffffff0);
          uStack_34 = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
          puStack_30 = puVar9;
          puStack_2c = puVar2;
LAB_0c4e2826:
          puVar2 = (undefined1 *)func_0x0c595c58(puVar2,pbVar7 + uVar13);
        }
        puVar2[(int)puVar9] = (char)unaff_r11;
        if ((int)(uStack_40 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
        }
        uVar5 = unaff_r9[1];
        uVar10 = unaff_r9[2];
        uVar8 = *param_2;
        *puVar14 = *unaff_r9;
        puVar14[1] = uVar5;
        puVar14[2] = uVar10;
        uVar8 = (byte)uVar8 & 1;
      }
    }
  }
LAB_0c4e272c:
  bVar1 = *(byte *)(param_1 + 0x30);
  if ((uStack_4c & 1) == 0) {
    puVar11 = (uint *)(uStack_4c >> 1 & 0x7f);
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c4e2740;
    if (puVar11 != (uint *)(uint)(bVar1 >> 1)) goto LAB_0c4e274e;
    iVar6 = param_1 + 0x31;
LAB_0c4e2848:
    pcVar4 = (char *)&uStack_4c;
    if (puVar11 != (uint *)0x0) {
      pcVar3 = (char *)(iVar6 + -1);
      do {
        pcVar4 = pcVar4 + 1;
        pcVar3 = pcVar3 + 1;
        if (*pcVar4 != *pcVar3) goto LAB_0c4e274e;
      } while ((char *)((int)puVar11 + iVar6 + (-1 - (int)pcVar3)) != (char *)0x0);
    }
    bVar1 = *(byte *)(param_1 + 0x3c);
joined_r0x0c4e2874:
    if ((uStack_40 & 1) == 0) {
      uVar13 = (uStack_40 & 0xff) >> 1;
      if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c4e2a14;
      if (uVar13 != bVar1 >> 1) goto LAB_0c4e274e;
      iVar6 = param_1 + 0x3d;
LAB_0c4e29d0:
      if (uVar13 != 0) {
        pcVar4 = (char *)(iVar6 + -1);
        puVar11 = puVar14;
        do {
          puVar11 = (uint *)((int)puVar11 + 1);
          pcVar4 = pcVar4 + 1;
          if (*(char *)puVar11 != *pcVar4) goto LAB_0c4e274e;
        } while (iVar6 + (uVar13 - (int)pcVar4) + -1 != 0);
      }
      goto LAB_0c4e2770;
    }
    uVar13 = uStack_3c;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
LAB_0c4e2a14:
      if (uVar13 != *(uint *)(param_1 + 0x40)) goto LAB_0c4e274e;
      iVar6 = *(int *)(param_1 + 0x44);
      if ((uStack_40 & 1) == 0) goto LAB_0c4e29d0;
    }
    else {
      if (uStack_3c != bVar1 >> 1) goto LAB_0c4e274e;
      iVar6 = param_1 + 0x3d;
    }
    iVar6 = FUN_0ca4ed90(uStack_38,iVar6);
    if (iVar6 == 0) goto LAB_0c4e2770;
  }
  else {
    puVar11 = puStack_48;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
LAB_0c4e2740:
      if (puVar11 == *(uint **)(param_1 + 0x34)) {
        iVar6 = *(int *)(param_1 + 0x38);
        if ((uStack_4c & 1) == 0) goto LAB_0c4e2848;
LAB_0c4e2906:
        iVar6 = FUN_0ca4ed90(uStack_44,iVar6);
        if (iVar6 == 0) {
          bVar1 = *(byte *)(param_1 + 0x3c);
          goto joined_r0x0c4e2874;
        }
      }
    }
    else if (puStack_48 == (uint *)(uint)(bVar1 >> 1)) {
      iVar6 = param_1 + 0x31;
      goto LAB_0c4e2906;
    }
  }
LAB_0c4e274e:
  piVar12 = *(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], piVar12[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c9c1c5c(piVar12);
  }
LAB_0c4e2770:
  FUN_0c9c2ef4(param_1 + 0x30,&uStack_4c);
  FUN_0c9c2ef4(param_1 + 0x3c,puVar14);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_44,uStack_4c & 0xfffffffe);
    return;
  }
  return;
}


