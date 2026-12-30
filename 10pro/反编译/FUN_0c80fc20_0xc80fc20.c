// FUN_0c80fc20 @ 0xc80fc20  (thumb)

void FUN_0c80fc20(int param_1,uint *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  byte *pbVar10;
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
      if ((uint *)0xffffffef < puVar14) goto LAB_0c80fdf0;
      goto LAB_0c80fee6;
    }
LAB_0c80fc3e:
    uStack_34 = 0;
    puStack_30 = (uint *)0x0;
    puStack_2c = (undefined1 *)0x0;
  }
  else {
    uVar13 = (uint)(*(byte *)(param_1 + 0x3c) >> 1);
    if (uVar13 == 0) goto LAB_0c80fc3e;
    puVar14 = (uint *)(uVar13 + 1);
LAB_0c80fee6:
    if (puVar14 < (uint *)0xb) {
      uStack_34 = ((uint)puVar14 & 0x7f) << 1;
      puStack_30 = (uint *)0x0;
      puStack_2c = (undefined1 *)0x0;
    }
    else {
      uVar7 = uVar13 + 0x11 & 0xfffffff0;
      puStack_2c = (undefined1 *)FUN_0c689664(uVar7);
      uStack_34 = uVar7 | 1;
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
    func_0x0c4c7d80(puVar2 + 1,iVar6,uVar13);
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
  puVar11 = (uint *)FUN_0c15cf50(unaff_r9,0,iVar6,uVar13);
  uStack_40 = *puVar11;
  uStack_3c = puVar11[1];
  uStack_38 = puVar11[2];
  puVar14 = &uStack_40;
  *puVar11 = 0;
  puVar11[1] = 0;
  puVar11[2] = 0;
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(puStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar13 = uStack_40 << 0x1f;
  uVar7 = uStack_38;
  if (-1 < (int)uVar13) {
    uVar7 = (int)&uStack_40 + 1;
  }
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbVar10 = (byte *)param_2[2];
  }
  else {
    pbVar10 = (byte *)((int)param_2 + 1);
  }
  FUN_0c85475c(1,0x2cc9b68c,0x2cc9b680,0x15e,uVar7,pbVar10);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
  }
  uVar7 = (uint)(byte)*param_2;
  if ((int)(uVar7 << 0x1f) < 0) {
    puVar11 = (uint *)param_2[1];
    unaff_r11 = param_2[2];
    if (puVar11 < (uint *)0xb) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)((int)puVar11 << 1));
      uVar13 = (int)&uStack_4c + 1;
    }
    else {
      if ((uint *)0xffffffef < puVar11) goto LAB_0c80fdf0;
      uVar13 = FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
      uStack_4c = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
      puStack_48 = puVar11;
      uStack_44 = uVar13;
    }
    func_0x0c4c7d80(uVar13,unaff_r11,(char *)((int)puVar11 + 1));
    uVar7 = (uint)(byte)*param_2;
  }
  else {
    uStack_4c = *param_2;
    puStack_48 = (uint *)param_2[1];
    uStack_44 = param_2[2];
  }
  uVar7 = uVar7 & 1;
  puVar11 = (uint *)0x0;
  uVar13 = 1;
  uStack_40 = 0;
  unaff_r11 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  if (uVar7 == 0) goto LAB_0c80fcf2;
  while (puVar11 < (uint *)param_2[1]) {
    pbVar10 = (byte *)param_2[2];
    if (pbVar10[(int)puVar11] == 0x5f) {
      if (puVar11 < (uint *)0xfffffff0) goto LAB_0c80fd02;
      goto LAB_0c80fdf0;
    }
    while( true ) {
      puVar11 = (uint *)((int)puVar11 + 1);
      uVar13 = uVar13 + 1;
      if (uVar7 != 0) break;
LAB_0c80fcf2:
      if ((uint *)(uint)(byte)((byte)*param_2 >> 1) <= puVar11) goto LAB_0c80fd78;
      if (*(byte *)((int)param_2 + uVar13) == 0x5f) {
        pbVar10 = (byte *)((int)param_2 + 1);
LAB_0c80fd02:
        if (puVar11 < (uint *)0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar11 << 1));
          puVar2 = (undefined1 *)((int)&uStack_34 + 1);
          if (puVar11 != (uint *)0x0) goto LAB_0c80fe40;
        }
        else {
          puVar2 = (undefined1 *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
          uStack_34 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
          puStack_30 = puVar11;
          puStack_2c = puVar2;
LAB_0c80fe40:
          puVar2 = (undefined1 *)func_0x0c4c7d80(puVar2,pbVar10,puVar11);
        }
        puVar2[(int)puVar11] = (char)unaff_r11;
        if ((int)(uStack_4c << 0x1f) < 0) {
          FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
        }
        uStack_4c = *unaff_r9;
        in_r12 = (uint)(byte)*param_2;
        puStack_48 = (uint *)unaff_r9[1];
        uStack_44 = unaff_r9[2];
        if (((byte)*param_2 & 1) == 0) goto LAB_0c80fdf4;
        uVar7 = param_2[1];
        if (uVar7 < uVar13) goto LAB_0c80fdf0;
        pbVar10 = (byte *)param_2[2];
        while (puVar8 = (uint *)(uVar7 - uVar13), (uint *)0xffffffef < puVar8) {
LAB_0c80fdf0:
          do {
            heapcheck();
LAB_0c80fdf4:
            uVar7 = in_r12 >> 1;
          } while (in_r12 >> 1 < uVar13);
          pbVar10 = (byte *)((int)param_2 + 1);
        }
        if (puVar8 < (uint *)0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)puVar8 * '\x02');
          puVar2 = (undefined1 *)((int)&uStack_34 + 1);
          if (puVar8 != (uint *)0x0) goto LAB_0c80fe72;
        }
        else {
          puVar2 = (undefined1 *)FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
          uStack_34 = (uint)(puVar8 + 4) & 0xfffffff0 | 1;
          puStack_30 = puVar8;
          puStack_2c = puVar2;
LAB_0c80fe72:
          puVar2 = (undefined1 *)func_0x0c4c7d80(puVar2,pbVar10 + uVar13);
        }
        puVar2[(int)puVar8] = (char)unaff_r11;
        if ((int)(uStack_40 << 0x1f) < 0) {
          FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
        }
        uVar5 = unaff_r9[1];
        uVar9 = unaff_r9[2];
        uVar7 = *param_2;
        *puVar14 = *unaff_r9;
        puVar14[1] = uVar5;
        puVar14[2] = uVar9;
        uVar7 = (byte)uVar7 & 1;
      }
    }
  }
LAB_0c80fd78:
  bVar1 = *(byte *)(param_1 + 0x30);
  if ((uStack_4c & 1) == 0) {
    puVar11 = (uint *)(uStack_4c >> 1 & 0x7f);
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c80fd8c;
    if (puVar11 != (uint *)(uint)(bVar1 >> 1)) goto LAB_0c80fd9a;
    iVar6 = param_1 + 0x31;
LAB_0c80fe94:
    pcVar4 = (char *)&uStack_4c;
    if (puVar11 != (uint *)0x0) {
      pcVar3 = (char *)(iVar6 + -1);
      do {
        pcVar4 = pcVar4 + 1;
        pcVar3 = pcVar3 + 1;
        if (*pcVar4 != *pcVar3) goto LAB_0c80fd9a;
      } while ((char *)((int)puVar11 + iVar6 + (-1 - (int)pcVar3)) != (char *)0x0);
    }
    bVar1 = *(byte *)(param_1 + 0x3c);
joined_r0x0c80fec0:
    if ((uStack_40 & 1) == 0) {
      uVar13 = (uStack_40 & 0xff) >> 1;
      if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c810060;
      if (uVar13 != bVar1 >> 1) goto LAB_0c80fd9a;
      iVar6 = param_1 + 0x3d;
LAB_0c81001c:
      if (uVar13 != 0) {
        pcVar4 = (char *)(iVar6 + -1);
        puVar11 = puVar14;
        do {
          puVar11 = (uint *)((int)puVar11 + 1);
          pcVar4 = pcVar4 + 1;
          if (*(char *)puVar11 != *pcVar4) goto LAB_0c80fd9a;
        } while (iVar6 + (uVar13 - (int)pcVar4) + -1 != 0);
      }
      goto LAB_0c80fdbc;
    }
    uVar13 = uStack_3c;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
LAB_0c810060:
      if (uVar13 != *(uint *)(param_1 + 0x40)) goto LAB_0c80fd9a;
      iVar6 = *(int *)(param_1 + 0x44);
      if ((uStack_40 & 1) == 0) goto LAB_0c81001c;
    }
    else {
      if (uStack_3c != bVar1 >> 1) goto LAB_0c80fd9a;
      iVar6 = param_1 + 0x3d;
    }
    iVar6 = FUN_0c130b48(uStack_38,iVar6);
    if (iVar6 == 0) goto LAB_0c80fdbc;
  }
  else {
    puVar11 = puStack_48;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
LAB_0c80fd8c:
      if (puVar11 == *(uint **)(param_1 + 0x34)) {
        iVar6 = *(int *)(param_1 + 0x38);
        if ((uStack_4c & 1) == 0) goto LAB_0c80fe94;
LAB_0c80ff52:
        iVar6 = FUN_0c130b48(uStack_44,iVar6);
        if (iVar6 == 0) {
          bVar1 = *(byte *)(param_1 + 0x3c);
          goto joined_r0x0c80fec0;
        }
      }
    }
    else if (puStack_48 == (uint *)(uint)(bVar1 >> 1)) {
      iVar6 = param_1 + 0x31;
      goto LAB_0c80ff52;
    }
  }
LAB_0c80fd9a:
  piVar12 = *(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], piVar12[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c15ca60(piVar12);
  }
LAB_0c80fdbc:
  FUN_0c15daf8(param_1 + 0x30,&uStack_4c);
  FUN_0c15daf8(param_1 + 0x3c,puVar14);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
    return;
  }
  return;
}


