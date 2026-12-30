// FUN_0c2da07c @ 0xc2da07c  (thumb)

undefined4
FUN_0c2da07c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  
  puVar3 = (undefined4 *)FUN_0c2d0a58(*param_1,param_1[0x6f] + 0x40,param_3,param_4,param_4);
  if (puVar3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar5 = param_1[0x6f];
  puVar9 = (undefined4 *)(iVar5 + 0x40 + (int)puVar3);
  if ((((puVar3 < puVar9) && (*(undefined1 *)puVar3 = 0, (undefined4 *)((int)puVar3 + 1) < puVar9))
      && (*(undefined1 *)((int)puVar3 + 1) = 0, (undefined4 *)((int)puVar3 + 2) < puVar9)) &&
     (*(undefined1 *)((int)puVar3 + 2) = 0, (undefined4 *)((int)puVar3 + 3) < puVar9)) {
    puVar9 = puVar3;
    do {
      *(undefined1 *)((int)puVar9 + 3) = 0;
      if ((((undefined4 *)((iVar5 + 0x3fU & 0xfffffffc) + (int)puVar3) == puVar9) ||
          (*(undefined1 *)(puVar9 + 1) = 0,
          puVar9 == (undefined4 *)((iVar5 + 0x3eU & 0xfffffffc) + (int)puVar3))) ||
         (*(undefined1 *)((int)puVar9 + 5) = 0,
         (undefined4 *)((iVar5 + 0x3dU & 0xfffffffc) + (int)puVar3) == puVar9)) break;
      *(undefined1 *)((int)puVar9 + 6) = 0;
      puVar9 = puVar9 + 1;
    } while (puVar9 != (undefined4 *)((int)puVar3 + (iVar5 + 0x3cU & 0xfffffffc) + 4));
  }
  puVar3[2] = 0;
  puVar3[3] = 0;
  *puVar3 = puVar3 + 0x10;
  puVar3[4] = param_1;
  puVar3[6] = 1;
  param_1[0x5b] = puVar3;
  FUN_0c2d9f38(param_1,puVar3);
  if ((puVar3[5] & 2) == 0) {
    puVar3[5] = puVar3[5] | 0x26;
    puVar3[10] = 0;
    iVar5 = param_1[0x73];
    puVar3[9] = iVar5;
    if (iVar5 != 0) {
      *(undefined4 **)(iVar5 + 0x28) = puVar3;
    }
    param_1[0x73] = puVar3;
    if (param_1[0x72] == 0) {
      param_1[0x72] = puVar3;
    }
  }
  piVar14 = (int *)param_1[2];
  puVar3 = *(undefined4 **)param_1[0x5b];
  if ((puVar3 != (undefined4 *)0x0) && (puVar3 != (undefined4 *)0x2cb509b0)) {
    *(undefined2 *)(puVar3 + 1) = 0x7469;
    *puVar3 = 0x6c716e75;
    *(undefined1 *)((int)puVar3 + 6) = 0x65;
  }
  *(undefined4 *)((int)puVar3 + 7) = 0x12277cdb;
  if (param_1 + 0x5c < param_1 + 0x67) {
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
  }
  if (*(code **)(param_1[5] + 0x28) != (code *)0x0) {
    (**(code **)(param_1[5] + 0x28))();
  }
  uVar10 = param_1[0x5d] * 0x20 + param_1[0x5e] * 0x800 + ((int)param_1[0x5c] >> 1);
  uVar11 = uVar10 | (param_1[0x60] * 0x20 + (param_1[0x61] + -0x7bc) * 0x200 + param_1[0x5f]) *
                    0x10000;
  *(char *)((int)puVar3 + 0xe) = (char)uVar10;
  *(char *)((int)puVar3 + 0xd) = (char)(uVar10 >> 8);
  *(char *)(puVar3 + 3) = (char)(uVar11 >> 0x10);
  *(char *)((int)puVar3 + 0xb) = (char)(uVar11 >> 0x18);
  uVar12 = param_1[0x70];
  *(char *)((int)puVar3 + 0x12) = (char)uVar12;
  *(char *)((int)puVar3 + 0x11) = (char)((uint)uVar12 >> 8);
  *(char *)(puVar3 + 4) = (char)((uint)uVar12 >> 0x10);
  *(char *)((int)puVar3 + 0xf) = (char)((uint)uVar12 >> 0x18);
  uVar12 = param_1[0x6f];
  *(char *)((int)puVar3 + 0x16) = (char)uVar12;
  *(char *)((int)puVar3 + 0x15) = (char)((uint)uVar12 >> 8);
  *(char *)(puVar3 + 5) = (char)((uint)uVar12 >> 0x10);
  *(char *)((int)puVar3 + 0x13) = (char)((uint)uVar12 >> 0x18);
  pcVar6 = (char *)**(undefined4 **)(*piVar14 + 4);
  pcVar13 = pcVar6;
  if (*pcVar6 == '\0') {
    uVar10 = 0;
    uVar4 = 0;
    uVar7 = 0;
  }
  else {
    do {
      if (pcVar13[1] == '\0') {
        pcVar13 = pcVar13 + (1 - (int)pcVar6);
        uVar7 = SUB41(pcVar13,0);
        uVar4 = (undefined1)((uint)pcVar13 >> 8);
        uVar10 = (uint)pcVar13 & 0xffff;
        goto LAB_0c2da236;
      }
      if (pcVar13[2] == '\0') {
        pcVar13 = pcVar13 + (2 - (int)pcVar6);
        uVar7 = SUB41(pcVar13,0);
        uVar4 = (undefined1)((uint)pcVar13 >> 8);
        uVar10 = (uint)pcVar13 & 0xffff;
        goto LAB_0c2da236;
      }
      if (pcVar13[3] == '\0') {
        pcVar13 = pcVar13 + (3 - (int)pcVar6);
        uVar7 = SUB41(pcVar13,0);
        uVar4 = (undefined1)((uint)pcVar13 >> 8);
        uVar10 = (uint)pcVar13 & 0xffff;
        goto LAB_0c2da236;
      }
      pcVar13 = pcVar13 + 4;
    } while (*pcVar13 != '\0');
    uVar10 = (int)pcVar13 - (int)pcVar6;
    uVar7 = (undefined1)uVar10;
    uVar4 = (undefined1)(uVar10 >> 8);
    uVar10 = uVar10 & 0xffff;
  }
LAB_0c2da236:
  *(undefined1 *)((int)puVar3 + 0x17) = uVar4;
  *(undefined1 *)(puVar3 + 6) = uVar7;
  puVar8 = (undefined1 *)**(undefined4 **)(*piVar14 + 4);
  if ((((puVar8 != (undefined1 *)0x0) && ((undefined1 *)((int)puVar3 + 0x19) != puVar8)) &&
      (uVar10 != 0)) &&
     ((*(undefined1 *)((int)puVar3 + 0x19) = *puVar8, uVar10 != 1 &&
      (*(undefined1 *)((int)puVar3 + 0x1a) = puVar8[1], uVar10 != 2)))) {
    *(undefined1 *)((int)puVar3 + 0x1b) = puVar8[2];
    puVar2 = (undefined1 *)((int)puVar3 + 0x19);
    while (uVar10 != 3) {
      uVar10 = uVar10 - 4;
      puVar2[3] = puVar8[3];
      if (uVar10 == 0) {
        return 0;
      }
      puVar2[4] = puVar8[4];
      if (uVar10 == 1) {
        return 0;
      }
      puVar2[5] = puVar8[5];
      if (uVar10 == 2) {
        return 0;
      }
      puVar1 = puVar8 + 6;
      puVar8 = puVar8 + 4;
      puVar2[6] = *puVar1;
      puVar2 = puVar2 + 4;
    }
  }
  return 0;
}


