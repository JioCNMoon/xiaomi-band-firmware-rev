// FUN_0c1728a4 @ 0xc1728a4  (thumb)

int FUN_0c1728a4(uint param_1,int *param_2,uint param_3,undefined1 *param_4,uint *param_5,
                undefined4 *param_6,byte param_7,uint param_8)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  int iVar15;
  uint uVar16;
  bool bVar17;
  undefined1 *puStack_70;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [2];
  short sStack_42;
  byte bStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  int iStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  uint uVar14;
  
  uVar7 = (uint)param_7;
  uVar3 = param_1;
  if (param_1 < 4) goto LAB_0c1728d6;
  func_0x0c4c83c0(0x11,0x2cccfd7a,param_1);
  uVar5 = 0x407;
  uVar8 = 0x2cccfd8e;
LAB_0c1728d0:
  while( true ) {
    while( true ) {
      uVar3 = FUN_0c124180(0x2ccdaee8,uVar5,uVar8);
LAB_0c1728d6:
      if (*(char *)(uVar3 * 0xc + 0x2ccdb00c) != 'N') break;
      func_0x0c4c83c0(0x11,0x2cccfda3,param_1);
      uVar5 = 0x408;
      uVar8 = 0x2cccfdc0;
    }
    iVar6 = *(int *)(uVar3 * 0xc + 0x2ccdb008);
    if (*(int *)(iVar6 + 0x48) << 0x1f < 0) break;
    func_0x0c4c83c0(0x11,0x2cccfddd,param_1);
    uVar5 = 0x409;
    uVar8 = 0x2cccfdfb;
  }
  if (param_3 == 0) {
    return -1;
  }
  if (0xffe < param_8 - 1) {
    return -2;
  }
  iVar15 = *param_2;
  uVar3 = param_2[1];
  if (iVar15 == 0) {
    return -3;
  }
  if (uVar3 == 0) {
    return -4;
  }
  if (uVar7 == 2) {
    uVar11 = ((param_8 + uVar3) - 1) / param_8;
    if (uVar11 == 1) {
      uVar11 = 2;
    }
    param_8 = (uVar11 + (uVar3 - 1)) / uVar11;
    if (CARRY4(uVar11,uVar3 - 1)) {
      return -7;
    }
  }
  else if (uVar7 == 3) {
    uVar11 = param_3 * (((param_8 + uVar3) - 1) / param_8);
  }
  else if (uVar7 == 1) {
    uVar11 = (((param_8 - 1) + (uVar3 >> 1)) / param_8) * 2;
    param_8 = uVar3 / uVar11;
    if (uVar3 != uVar11 * param_8) {
      return -5;
    }
    if (uVar3 < uVar11) {
      return -6;
    }
  }
  else {
    uVar11 = ((param_8 + uVar3) - 1) / param_8;
  }
  if (param_4 == (undefined1 *)0x0) {
    if (param_5 != (uint *)0x0) {
      if (uVar11 == 1) {
        uVar11 = 0;
      }
      *param_5 = uVar11;
      return 0;
    }
    if (1 < uVar11) {
      return -0xb;
    }
    param_4 = auStack_54;
  }
  else {
    if (uVar11 < 2) {
      param_4 = auStack_54;
      if (param_5 == (uint *)0x0) goto LAB_0c1729d2;
      uVar13 = 0;
    }
    else {
      if (param_5 == (uint *)0x0) {
        return -0xb;
      }
      uVar13 = uVar11;
      if (*param_5 < uVar11) {
        return -0xc;
      }
    }
    *param_5 = uVar13;
  }
LAB_0c1729d2:
  if (*(char *)(param_1 + 0x200ff558) != -1) {
    return 1;
  }
  uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2ccdb00f);
  uVar13 = *(int *)(iVar6 + 0x34) << 0x1a;
  uVar14 = uVar13 >> 0x1d;
  bVar12 = (byte)(uVar13 >> 0x1d);
  if (uVar14 != 1) {
    bVar12 = (uVar14 == 2) << 1;
  }
  func_0x0c4c8980(auStack_44,0,0x1c);
  uStack_3d = 4;
  puStack_30 = &UNK_0c232c89;
  sVar2 = (short)uVar3;
  uStack_3c = 2;
  sStack_42 = sVar2;
  bStack_3e = bVar12;
  uStack_3b = uVar1;
  iStack_34 = iVar15;
  if (param_6 == (undefined4 *)0x0) {
    param_5 = (uint *)(*(int *)(iVar6 + 0x38) << 0x19);
    if (-1 < (int)param_5) goto LAB_0c172a3c;
    func_0x0c4c83c0(0x11,0x2cccfe29,0x2ccdaee8);
    uVar5 = 0x480;
    uVar8 = 0x2cccfe68;
    goto LAB_0c1728d0;
  }
  puStack_2c = &UNK_0c2327e9;
LAB_0c172a3c:
  if (uVar11 == 1) {
    puStack_70 = (undefined1 *)0x0;
    uVar9 = 1;
    puVar4 = param_4;
  }
  else if (uVar7 == 3) {
    uVar13 = 0;
    uVar14 = param_2[1];
    puStack_70 = (undefined1 *)0x0;
    uVar7 = 0;
    do {
      piVar10 = param_2 + uVar7 * 3;
      if ((*(char *)((int)piVar10 + 9) != '\0') && (puStack_70 == (undefined1 *)0x0)) {
        puStack_70 = param_4 + uVar13 * 0x10;
      }
      uVar16 = uVar14;
      if (uVar14 > param_8) {
        piVar10 = (int *)0x0;
        uVar16 = param_8;
      }
      sStack_42 = (short)uVar16;
      if (uVar14 <= param_8) {
        piVar10 = (int *)(uint)*(byte *)(piVar10 + 2);
      }
      iVar15 = FUN_0c16dfa8(param_4 + uVar13 * 0x10,auStack_44,param_4 + uVar13 * 0x10 + 0x10,
                            piVar10);
      if (iVar15 != 0) goto LAB_0c172a80;
      uVar14 = uVar14 - uVar16;
      if (uVar14 == 0) {
        uVar16 = uVar7 + 1;
        if (param_3 <= uVar16) goto LAB_0c172a80;
        iStack_34 = param_2[uVar7 * 3 + 3];
        uVar14 = param_2[uVar7 * 3 + 4];
      }
      else {
        iStack_34 = iStack_34 + uVar16;
        uVar16 = uVar7;
      }
      uVar13 = uVar13 + 1;
      uVar7 = uVar16;
    } while (uVar13 < uVar11 - 1);
    uVar9 = (undefined1)param_2[uVar16 * 3 + 2];
    sStack_42 = (short)uVar14;
    puVar4 = param_4 + uVar13 * 0x10;
  }
  else {
    uVar13 = 0;
    puVar4 = param_4;
    do {
      if (uVar7 == 1) {
        bVar17 = uVar13 == (uVar11 >> 1) - 1;
      }
      else {
        bVar17 = uVar7 == 2;
      }
      puStack_70 = puVar4 + 0x10;
      sStack_42 = (short)param_8;
      iVar15 = FUN_0c16dfa8(puVar4,auStack_44,puStack_70,bVar17);
      if (iVar15 != 0) goto LAB_0c172a80;
      uVar13 = uVar13 + 1;
      iStack_34 = iStack_34 + param_8;
      puVar4 = puStack_70;
    } while (uVar13 < uVar11 - 1);
    sStack_42 = sVar2 - (short)uVar13 * (short)param_8;
    if (uVar7 - 1 < 2) {
      puStack_70 = param_4;
    }
    uVar9 = 1;
    if (1 < uVar7 - 1) {
      puStack_70 = (undefined1 *)0x0;
    }
    puVar4 = param_4 + uVar13 * 0x10;
  }
  iVar15 = FUN_0c16dfa8(puVar4,auStack_44,puStack_70,uVar9);
  if (iVar15 == 0) {
    uVar5 = func_0x0c4c8818();
    if (*(char *)(param_1 + 0x200ff558) == -1) {
      iVar15 = FUN_0c16e548(uVar1,0);
      auStack_44[0] = (undefined1)iVar15;
      if (iVar15 == 0xff) {
        func_0x0c4c8bb0(uVar5);
        iVar6 = 4;
      }
      else {
        *(undefined1 *)(param_1 + 0x200ff558) = auStack_44[0];
        *(byte *)(param_1 + 0x200ff51f) = param_7;
        *(uint *)(param_1 * 4 + 0x200ff544) = uVar3;
        if (param_6 != (undefined4 *)0x0) {
          *(undefined4 *)(param_1 * 4 + 0x200ff524) = *param_6;
        }
        *(undefined4 *)(iVar6 + 0x44) = 0x40;
        iVar6 = FUN_0c16e3c8(param_4,auStack_44);
        if (iVar6 != 0) {
          FUN_0c16e658(*(undefined1 *)(param_1 + 0x200ff558));
          iVar6 = 5;
          *(undefined1 *)(param_1 + 0x200ff558) = 0xff;
        }
        func_0x0c4c8bb0(uVar5);
      }
    }
    else {
      func_0x0c4c8bb0();
      iVar6 = 3;
    }
  }
  else {
LAB_0c172a80:
    iVar6 = 2;
  }
  return iVar6;
}


