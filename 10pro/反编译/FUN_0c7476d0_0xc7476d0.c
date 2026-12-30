// FUN_0c7476d0 @ 0xc7476d0  (thumb)

int FUN_0c7476d0(int param_1,uint *param_2)

{
  ushort *puVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  uint *puVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  ushort *puVar17;
  ushort *puVar18;
  short sVar19;
  int *piVar20;
  ushort *puStack_44;
  short sStack_3a;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  
  puVar3 = (uint *)ctrl_data_init(0x24);
  func_0x0c4c8980(puVar3,0,0x24);
  puVar10 = (uint *)*param_2;
  if ((puVar10 < (uint *)param_2[1]) && (5 < (int)param_2[1] - (int)puVar10)) {
    uVar13 = *puVar10;
    *puVar3 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
              uVar13 >> 0x18;
    uVar13 = *param_2;
    *param_2 = uVar13 + 4;
    uVar12 = *(ushort *)(uVar13 + 4);
    uVar12 = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
    *(ushort *)(puVar3 + 1) = uVar12;
    if (uVar12 < 7) {
      iVar4 = 3;
    }
    else {
      *param_2 = *param_2 + 2;
      iVar4 = FUN_0c7472f0(param_2,puVar3 + 2);
      if ((iVar4 == 0) && (iVar4 = FUN_0c7470d0(param_2,puVar3 + 4), iVar4 == 0)) {
        for (piVar20 = *(int **)(*piRam2013c038 + 8); piVar20 != (int *)0x0;
            piVar20 = (int *)piVar20[-1]) {
          uVar13 = *(uint *)(*piVar20 + 5);
          if (*puVar3 ==
              (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
              uVar13 >> 0x18)) {
            puVar5 = (ushort *)ctrl_data_init(0x20);
            func_0x0c4c8980(puVar5,0,0x20);
            uVar14 = puVar3[7];
            uVar11 = puVar3[6];
            uVar13 = puVar3[4];
            *(uint *)(puVar5 + 8) = puVar3[5];
            *(uint *)(puVar5 + 6) = uVar13;
            *(uint *)(puVar5 + 10) = uVar11;
            *(uint *)(puVar5 + 0xc) = uVar14;
            *(char *)(puVar5 + 0xe) = (char)puVar3[8];
            puVar18 = (ushort *)puVar3[2];
            if (puVar18 == (ushort *)0x0) goto LAB_0c7479ea;
            puVar6 = (ushort *)0x0;
            goto LAB_0c7477d0;
          }
        }
        iVar4 = 2;
      }
    }
  }
  else {
    iVar4 = 4;
  }
LAB_0c74782a:
  reset_setting(puVar3 + 2);
  status_init(puVar3);
  return iVar4;
LAB_0c7477d0:
  puVar17 = (ushort *)*piVar20;
  if (puVar17 == (ushort *)0x0) {
    for (iVar16 = *(int *)(puVar18 + -4); iVar16 != 0; iVar16 = *(int *)(iVar16 + -8)) {
    }
LAB_0c747854:
    if (puVar6 == (ushort *)0x0) {
LAB_0c7479ea:
      sVar19 = 0;
    }
    else {
      sVar19 = 0;
      do {
        puVar18 = puVar6 + 1;
        puVar6 = *(ushort **)(puVar6 + -2);
        sVar19 = sVar19 + *puVar18 + 3;
      } while (puVar6 != (ushort *)0x0);
    }
    puStack_44 = puVar5 + 2;
    uVar12 = *(short *)(param_1 + 0x1e) - 8;
    uVar13 = (uint)uVar12;
    uVar11 = FUN_0c74710c(sVar19);
    if ((char)puVar5[6] == '\0') {
      uVar14 = 0;
    }
    else {
      if (((char)puVar5[6] != '\x02') ||
         (uVar14 = (*(ushort *)((int)puVar5 + 0xd) & 0xff) << 8 |
                   (uint)(*(ushort *)((int)puVar5 + 0xd) >> 8), uVar11 <= uVar14)) {
        *puVar5 = uVar12;
        FUN_0c72af0c(puStack_44);
        status_init(puVar5);
        iVar4 = 5;
        goto LAB_0c74782a;
      }
      uVar11 = uVar11 - uVar14 & 0xffff;
    }
    if ((ushort)puVar3[1] < uVar11) {
      uVar11 = (ushort)puVar3[1] + 2 & 0xffff;
      if (uVar11 <= uVar13) {
        uVar13 = uVar11;
      }
LAB_0c7478b8:
      uVar11 = uVar13 - 2 & 0xffff;
      *(char *)(puVar5 + 7) = (char)(uVar14 + uVar11);
      *(char *)((int)puVar5 + 0xd) = (char)(uVar14 + uVar11 >> 8);
      uVar9 = 2;
      iVar16 = 5;
    }
    else {
      if (uVar13 < uVar11) goto LAB_0c7478b8;
      iVar16 = 3;
      uVar9 = 0;
    }
    *puVar5 = (ushort)uVar11;
    *(undefined1 *)(puVar5 + 6) = uVar9;
    sStack_3a = (short)uVar14;
    puVar8 = (undefined1 *)FUN_0c746f78(5,*(undefined2 *)(param_1 + 0x22),iVar16 + uVar11 & 0xffff);
    *puVar8 = (char)(*puVar5 >> 8);
    puVar8[1] = (char)*puVar5;
    uVar13 = (uint)*puVar5;
    puVar15 = puVar8 + 2;
    puStack_30 = puVar15;
    puStack_2c = puVar15 + uVar13;
    bVar2 = FUN_0c746fb4(auStack_38,6,sVar19);
    if (uVar14 < bVar2) {
      if (puVar15 < puVar15 + uVar13) {
        uVar11 = bVar2 - uVar14 & 0xffff;
        if (uVar11 <= uVar13) {
          uVar13 = uVar11;
        }
        iVar16 = func_0x0c4c8db0(puVar15,auStack_38 + uVar14,uVar13);
        puStack_30 = (undefined1 *)(iVar16 + uVar13);
      }
      sStack_3a = 0;
    }
    else {
      sStack_3a = (short)uVar14 - (ushort)bVar2;
    }
    for (iVar16 = *(int *)(puVar5 + 2); iVar16 != 0; iVar16 = *(int *)(iVar16 + -4)) {
      FUN_0c7471a0(&puStack_30,iVar16,&sStack_3a);
    }
    FUN_0c7470b8(puStack_30,puVar5 + 6);
    FUN_0c746f68(puVar8,param_1);
    FUN_0c72af0c(puStack_44);
    status_init(puVar5);
    goto LAB_0c74782a;
  }
  do {
    uVar12 = *puVar17;
    if ((*puVar18 <= uVar12) && (puVar1 = puVar6, uVar12 <= puVar18[1])) {
      for (; puVar1 != (ushort *)0x0; puVar1 = *(ushort **)(puVar1 + -2)) {
        if (*puVar1 == uVar12) goto LAB_0c7477d8;
      }
      uVar7 = FUN_0c72add4(puVar17[1] + 4);
      FUN_0c72adf0(puVar5 + 2);
      func_0x0c4c8db0(uVar7,puVar17,puVar17[1] + 4);
      puVar6 = *(ushort **)(puVar5 + 2);
    }
LAB_0c7477d8:
    puVar17 = *(ushort **)(puVar17 + -2);
  } while (puVar17 != (ushort *)0x0);
  puVar18 = *(ushort **)(puVar18 + -4);
  if (puVar18 == (ushort *)0x0) goto LAB_0c747854;
  goto LAB_0c7477d0;
}


