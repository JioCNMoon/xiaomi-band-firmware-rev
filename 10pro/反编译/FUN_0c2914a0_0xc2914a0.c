// FUN_0c2914a0 @ 0xc2914a0  (thumb)

undefined2 * FUN_0c2914a0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined2 *apuStack_2c [2];
  
  uVar6 = *(undefined4 *)(param_1 + 100);
  puVar11 = *(undefined2 **)(param_1 + 0x164);
  apuStack_2c[0] = (undefined2 *)0x0;
  if (*(ushort *)(param_1 + 0x154) == 0) goto LAB_0c2915a4;
  uVar4 = 0xffffffff;
  uVar13 = 0;
  uVar14 = 0xffffffff;
  uVar12 = 0xffffffff;
  bVar2 = false;
  uVar9 = 0xffffffff;
  puVar1 = puVar11;
  do {
    uVar8 = uVar9;
    if (((ushort)puVar1[3] == param_2) && (puVar1[4] != 0)) {
      switch(*puVar1) {
      case 0:
      case 2:
        uVar4 = uVar13;
        break;
      case 1:
        uVar8 = uVar13;
        if ((puVar1[2] != 0) && (uVar8 = uVar9, puVar1[1] == 0)) {
          uVar12 = uVar13;
        }
        break;
      case 3:
        if (((uVar14 == 0xffffffff) || ((puVar1[2] & 0x3ff) == 9)) &&
           (((ushort)puVar1[1] < 2 || (puVar1[1] == 10)))) {
          bVar2 = (puVar1[2] & 0x3ff) == 9;
          uVar14 = uVar13;
        }
      }
    }
    uVar13 = uVar13 + 1;
    uVar9 = uVar8;
    puVar1 = puVar1 + 10;
  } while (*(ushort *)(param_1 + 0x154) != uVar13);
  if ((int)uVar8 < 0) {
    if ((int)uVar14 < 0) {
      if (-1 < (int)uVar12) goto LAB_0c291518;
      if ((int)uVar4 < 0) goto LAB_0c2915a4;
      puVar11 = puVar11 + uVar4 * 10;
      if (puVar11 == (undefined2 *)0x0) goto LAB_0c29161e;
    }
    else {
      if (-1 < (int)uVar12) goto LAB_0c291512;
LAB_0c291592:
      puVar11 = puVar11 + uVar14 * 10;
      if ((1 < (ushort)puVar11[1]) && (puVar11[1] != 10)) {
LAB_0c2915a4:
        *param_3 = 0;
        return (undefined2 *)0x0;
      }
    }
    iVar5 = *(int *)(puVar11 + 8);
    pcVar7 = (code *)&UNK_0c3512dd;
  }
  else {
    uVar12 = uVar8;
    if (-1 < (int)uVar14) {
LAB_0c291512:
      if (bVar2) goto LAB_0c291592;
    }
LAB_0c291518:
    puVar11 = puVar11 + uVar12 * 10;
    if (puVar11 == (undefined2 *)0x0) {
LAB_0c29161e:
      *param_3 = puVar11;
      return puVar11;
    }
    iVar5 = *(int *)(puVar11 + 8);
    pcVar7 = (code *)&UNK_0c351271;
  }
  if (iVar5 == 0) {
    uVar10 = *(undefined4 *)(param_1 + 0x170);
    uVar3 = FUN_0c280dfc(uVar6,1,0,puVar11[4],0,apuStack_2c);
    *(undefined4 *)(puVar11 + 8) = uVar3;
    if (apuStack_2c[0] == (undefined2 *)0x0) {
      apuStack_2c[0] = (undefined2 *)FUN_0c280844(uVar10,*(undefined4 *)(puVar11 + 6));
      if ((apuStack_2c[0] == (undefined2 *)0x0) &&
         (apuStack_2c[0] =
               (undefined2 *)FUN_0c2808a8(uVar10,*(undefined4 *)(puVar11 + 8),puVar11[4]),
         apuStack_2c[0] == (undefined2 *)0x0)) goto LAB_0c29152c;
      uVar3 = *(undefined4 *)(puVar11 + 8);
    }
    FUN_0c2812cc(uVar6,uVar3);
    *(undefined4 *)(puVar11 + 8) = 0;
    puVar11[4] = 0;
    uVar6 = 0;
  }
  else {
LAB_0c29152c:
    uVar6 = (*pcVar7)(puVar11,uVar6);
  }
  *param_3 = uVar6;
  return apuStack_2c[0];
}


