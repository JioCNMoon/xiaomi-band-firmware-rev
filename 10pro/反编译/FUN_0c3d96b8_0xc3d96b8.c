// FUN_0c3d96b8 @ 0xc3d96b8  (thumb)

undefined4 FUN_0c3d96b8(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  char cVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 1;
  }
  uVar6 = 0;
  while( true ) {
    uVar13 = uVar6;
    if ((uVar6 == 0) && (*(char *)(param_1 + 0xe0) != '\0')) {
      uVar13 = (uint)(*(char *)(param_1 + 0xe1) == '\0');
    }
    piVar12 = *(int **)(param_1 + 0x28);
    uVar1 = *param_2;
    uVar6 = param_2[1];
    uVar7 = piVar12[2];
    uVar4 = piVar12[3];
    if (uVar6 < uVar4 || uVar4 - uVar6 < (uint)(uVar1 <= uVar7)) break;
    iVar2 = piVar12[3];
    iVar5 = piVar12[4];
    iVar8 = piVar12[5];
    *(int *)(param_1 + 0xb8) = piVar12[2];
    *(int *)(param_1 + 0xbc) = iVar2;
    *(int *)(param_1 + 0xc0) = iVar5;
    *(int *)(param_1 + 0xc4) = iVar8;
    iVar2 = piVar12[7];
    iVar5 = piVar12[8];
    iVar8 = piVar12[9];
    *(int *)(param_1 + 200) = piVar12[6];
    *(int *)(param_1 + 0xcc) = iVar2;
    *(int *)(param_1 + 0xd0) = iVar5;
    *(int *)(param_1 + 0xd4) = iVar8;
    iVar2 = piVar12[0xb];
    *(int *)(param_1 + 0xd8) = piVar12[10];
    *(int *)(param_1 + 0xdc) = iVar2;
    *(undefined2 *)(param_1 + 0xe0) = 1;
    piVar9 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar9;
    *piVar9 = *piVar12;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    FUN_0c688864(piVar12,0x30);
    uVar6 = uVar13 + 1;
    if (*(int *)(param_1 + 0x2c) == 0) {
      if ((int)uVar6 < 2) {
        return 1;
      }
      *(uint *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + uVar13;
      return 1;
    }
  }
  if ((int)uVar13 < 2) {
LAB_0c3d97da:
    uVar14 = (uint)*(byte *)(param_1 + 0xe0);
    if (uVar4 < uVar6 || uVar6 - uVar4 < (uint)(uVar7 <= uVar1)) {
      if (uVar14 == 0) goto LAB_0c3d9808;
LAB_0c3d98dc:
      if (uVar13 != 0) {
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
      }
      goto LAB_0c3d9808;
    }
    uVar10 = uVar7 - uVar1;
    uVar4 = (uVar4 - uVar6) - (uint)(uVar7 < uVar1);
    if (uVar14 == 0) goto LAB_0c3d97f2;
LAB_0c3d978e:
    uVar7 = *(uint *)(param_1 + 0xb8);
    uVar14 = *(uint *)(param_1 + 0xbc);
    if (uVar6 < uVar14 || uVar14 - uVar6 < (uint)(uVar1 <= uVar7)) {
      if (uVar6 <= uVar14 && (uint)(uVar7 <= uVar1) <= uVar6 - uVar14) {
        uVar3 = uVar7 - uVar1;
        uVar6 = (uVar14 - uVar6) - (uint)(uVar7 < uVar1);
        goto LAB_0c3d97aa;
      }
    }
    else {
      uVar3 = uVar1 - uVar7;
      uVar6 = (uVar6 - uVar14) - (uint)(uVar1 < uVar7);
LAB_0c3d97aa:
      if (uVar4 < uVar6 || uVar6 - uVar4 < (uint)(uVar10 <= uVar3)) {
        if ((uint)(uVar10 < 0x13881) <= -uVar4) {
          return 2;
        }
        goto LAB_0c3d98dc;
      }
      if ((uint)(uVar3 < 0x13881) <= -uVar6) {
        return 2;
      }
    }
    if ((uVar13 == 0) && (*(char *)(param_1 + 0xe1) != '\0')) {
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + (uVar13 - 1);
    uVar1 = *param_2;
    uVar6 = param_2[1];
    uVar7 = piVar12[2];
    uVar4 = piVar12[3];
    if (uVar6 < uVar4 || uVar4 - uVar6 < (uint)(uVar1 <= uVar7)) goto LAB_0c3d97da;
    uVar14 = (uint)*(byte *)(param_1 + 0xe0);
    uVar10 = uVar1 - uVar7;
    uVar4 = (uVar6 - uVar4) - (uint)(uVar1 < uVar7);
    if (uVar14 != 0) goto LAB_0c3d978e;
LAB_0c3d97f2:
    if (uVar14 <= uVar4 && (uint)(uVar10 < 0x13881) <= uVar14 - uVar4) {
      return 2;
    }
LAB_0c3d9808:
    iVar2 = piVar12[3];
    iVar5 = piVar12[4];
    iVar8 = piVar12[5];
    *(int *)(param_1 + 0xb8) = piVar12[2];
    *(int *)(param_1 + 0xbc) = iVar2;
    *(int *)(param_1 + 0xc0) = iVar5;
    *(int *)(param_1 + 0xc4) = iVar8;
    iVar2 = piVar12[7];
    iVar5 = piVar12[8];
    iVar8 = piVar12[9];
    *(int *)(param_1 + 200) = piVar12[6];
    *(int *)(param_1 + 0xcc) = iVar2;
    *(int *)(param_1 + 0xd0) = iVar5;
    *(int *)(param_1 + 0xd4) = iVar8;
    iVar2 = piVar12[0xb];
    *(int *)(param_1 + 0xd8) = piVar12[10];
    *(int *)(param_1 + 0xdc) = iVar2;
    *(undefined2 *)(param_1 + 0xe0) = 1;
    piVar9 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar9;
    *piVar9 = *piVar12;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    FUN_0c688864(piVar12,0x30);
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 1;
  }
  uVar6 = 0;
  while( true ) {
    uVar13 = uVar6;
    if ((uVar6 == 0) && (*(char *)(param_1 + 0x108) != '\0')) {
      uVar13 = (uint)(*(char *)(param_1 + 0x109) == '\0');
    }
    piVar12 = *(int **)(param_1 + 0x38);
    uVar4 = *param_2;
    uVar6 = param_2[1];
    uVar7 = piVar12[2];
    uVar1 = piVar12[3];
    if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar4 <= uVar7)) break;
    iVar2 = piVar12[3];
    iVar5 = piVar12[4];
    iVar8 = piVar12[5];
    *(int *)(param_1 + 0xf0) = piVar12[2];
    *(int *)(param_1 + 0xf4) = iVar2;
    *(int *)(param_1 + 0xf8) = iVar5;
    *(int *)(param_1 + 0xfc) = iVar8;
    iVar2 = piVar12[7];
    *(int *)(param_1 + 0x100) = piVar12[6];
    *(int *)(param_1 + 0x104) = iVar2;
    *(undefined2 *)(param_1 + 0x108) = 1;
    piVar9 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar9;
    *piVar9 = *piVar12;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    FUN_0c688864(piVar12,0x20);
    uVar6 = uVar13 + 1;
    if (*(int *)(param_1 + 0x3c) == 0) {
      if (1 < (int)uVar6) {
        *(uint *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + uVar13;
      }
      return 1;
    }
  }
  if ((int)uVar13 < 2) {
LAB_0c3d996a:
    cVar11 = *(char *)(param_1 + 0x108);
    if (uVar6 <= uVar1 && (uint)(uVar7 <= uVar4) <= uVar6 - uVar1) {
      uVar14 = uVar7 - uVar4;
      uVar1 = (uVar1 - uVar6) - (uint)(uVar7 < uVar4);
      goto LAB_0c3d9920;
    }
    if (cVar11 == '\0') goto LAB_0c3d9988;
LAB_0c3d9978:
    if (uVar13 != 0) {
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + (uVar13 - 1);
    uVar4 = *param_2;
    uVar6 = param_2[1];
    uVar7 = piVar12[2];
    uVar1 = piVar12[3];
    if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar4 <= uVar7)) goto LAB_0c3d996a;
    uVar14 = uVar4 - uVar7;
    cVar11 = *(char *)(param_1 + 0x108);
    uVar1 = (uVar6 - uVar1) - (uint)(uVar4 < uVar7);
LAB_0c3d9920:
    if (cVar11 != '\0') {
      uVar7 = *(uint *)(param_1 + 0xf0);
      uVar10 = *(uint *)(param_1 + 0xf4);
      if (uVar6 < uVar10 || uVar10 - uVar6 < (uint)(uVar4 <= uVar7)) {
        if (uVar6 <= uVar10 && (uint)(uVar7 <= uVar4) <= uVar6 - uVar10) {
          uVar3 = uVar7 - uVar4;
          uVar6 = (uVar10 - uVar6) - (uint)(uVar7 < uVar4);
          goto LAB_0c3d993e;
        }
      }
      else {
        uVar3 = uVar4 - uVar7;
        uVar6 = (uVar6 - uVar10) - (uint)(uVar4 < uVar7);
LAB_0c3d993e:
        if (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(uVar14 <= uVar3)) {
          if ((uint)(uVar14 < 0x13881) <= -uVar1) {
            return 2;
          }
          goto LAB_0c3d9978;
        }
        if ((uint)(uVar3 < 0x13881) <= -uVar6) {
          return 2;
        }
      }
      if ((uVar13 == 0) && (*(char *)(param_1 + 0x109) != '\0')) {
        *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
      }
      goto LAB_0c3d99be;
    }
    if ((uint)(uVar14 < 0x13881) <= -uVar1) {
      return 2;
    }
  }
LAB_0c3d9988:
  iVar2 = piVar12[3];
  iVar5 = piVar12[4];
  iVar8 = piVar12[5];
  *(int *)(param_1 + 0xf0) = piVar12[2];
  *(int *)(param_1 + 0xf4) = iVar2;
  *(int *)(param_1 + 0xf8) = iVar5;
  *(int *)(param_1 + 0xfc) = iVar8;
  iVar2 = piVar12[7];
  *(int *)(param_1 + 0x100) = piVar12[6];
  *(int *)(param_1 + 0x104) = iVar2;
  *(undefined2 *)(param_1 + 0x108) = 1;
  piVar9 = (int *)piVar12[1];
  *(int **)(*piVar12 + 4) = piVar9;
  *piVar9 = *piVar12;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  FUN_0c688864(piVar12,0x20);
LAB_0c3d99be:
  *(undefined1 *)(param_1 + 0x109) = 1;
  *(undefined1 *)(param_1 + 0xe1) = 1;
  return 0;
}


