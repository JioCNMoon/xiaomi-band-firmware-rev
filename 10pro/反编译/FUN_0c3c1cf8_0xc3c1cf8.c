// FUN_0c3c1cf8 @ 0xc3c1cf8  (thumb)

undefined4 FUN_0c3c1cf8(int param_1,uint *param_2)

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
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 1;
  }
  uVar6 = 0;
  while( true ) {
    uVar13 = uVar6;
    if ((uVar6 == 0) && (*(char *)(param_1 + 0x78) != '\0')) {
      uVar13 = *(byte *)(param_1 + 0x79) ^ 1;
    }
    piVar12 = *(int **)(param_1 + 0x18);
    uVar1 = *param_2;
    uVar6 = param_2[1];
    uVar7 = piVar12[2];
    uVar4 = piVar12[3];
    if (uVar6 < uVar4 || uVar4 - uVar6 < (uint)(uVar1 <= uVar7)) break;
    iVar2 = piVar12[3];
    iVar5 = piVar12[4];
    iVar8 = piVar12[5];
    *(int *)(param_1 + 0x60) = piVar12[2];
    *(int *)(param_1 + 100) = iVar2;
    *(int *)(param_1 + 0x68) = iVar5;
    *(int *)(param_1 + 0x6c) = iVar8;
    iVar2 = piVar12[7];
    *(int *)(param_1 + 0x70) = piVar12[6];
    *(int *)(param_1 + 0x74) = iVar2;
    *(undefined2 *)(param_1 + 0x78) = 1;
    piVar9 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar9;
    *piVar9 = *piVar12;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    FUN_0c688864(piVar12,0x20);
    uVar6 = uVar13 + 1;
    if (*(int *)(param_1 + 0x1c) == 0) {
      if ((int)uVar6 < 2) {
        return 1;
      }
      *(uint *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + uVar13;
      return 1;
    }
  }
  if ((int)uVar13 < 2) {
LAB_0c3c1e0e:
    uVar14 = (uint)*(byte *)(param_1 + 0x78);
    if (uVar4 < uVar6 || uVar6 - uVar4 < (uint)(uVar7 <= uVar1)) {
      if (uVar14 == 0) goto LAB_0c3c1e3c;
LAB_0c3c1f04:
      if (uVar13 != 0) {
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      }
      goto LAB_0c3c1e3c;
    }
    uVar10 = uVar7 - uVar1;
    uVar4 = (uVar4 - uVar6) - (uint)(uVar7 < uVar1);
    if (uVar14 == 0) goto LAB_0c3c1e26;
LAB_0c3c1dc2:
    uVar7 = *(uint *)(param_1 + 0x60);
    uVar14 = *(uint *)(param_1 + 100);
    if (uVar6 < uVar14 || uVar14 - uVar6 < (uint)(uVar1 <= uVar7)) {
      if (uVar6 <= uVar14 && (uint)(uVar7 <= uVar1) <= uVar6 - uVar14) {
        uVar3 = uVar7 - uVar1;
        uVar6 = (uVar14 - uVar6) - (uint)(uVar7 < uVar1);
        goto LAB_0c3c1dde;
      }
    }
    else {
      uVar3 = uVar1 - uVar7;
      uVar6 = (uVar6 - uVar14) - (uint)(uVar1 < uVar7);
LAB_0c3c1dde:
      if (uVar4 < uVar6 || uVar6 - uVar4 < (uint)(uVar10 <= uVar3)) {
        if ((uint)(uVar10 < 0x13881) <= -uVar4) {
          return 2;
        }
        goto LAB_0c3c1f04;
      }
      if ((uint)(uVar3 < 0x13881) <= -uVar6) {
        return 2;
      }
    }
    if ((uVar13 == 0) && (*(char *)(param_1 + 0x79) != '\0')) {
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + (uVar13 - 1);
    uVar1 = *param_2;
    uVar6 = param_2[1];
    uVar7 = piVar12[2];
    uVar4 = piVar12[3];
    if (uVar6 < uVar4 || uVar4 - uVar6 < (uint)(uVar1 <= uVar7)) goto LAB_0c3c1e0e;
    uVar14 = (uint)*(byte *)(param_1 + 0x78);
    uVar10 = uVar1 - uVar7;
    uVar4 = (uVar6 - uVar4) - (uint)(uVar1 < uVar7);
    if (uVar14 != 0) goto LAB_0c3c1dc2;
LAB_0c3c1e26:
    if (uVar14 <= uVar4 && (uint)(uVar10 < 0x13881) <= uVar14 - uVar4) {
      return 2;
    }
LAB_0c3c1e3c:
    iVar2 = piVar12[3];
    iVar5 = piVar12[4];
    iVar8 = piVar12[5];
    *(int *)(param_1 + 0x60) = piVar12[2];
    *(int *)(param_1 + 100) = iVar2;
    *(int *)(param_1 + 0x68) = iVar5;
    *(int *)(param_1 + 0x6c) = iVar8;
    iVar2 = piVar12[7];
    *(int *)(param_1 + 0x70) = piVar12[6];
    *(int *)(param_1 + 0x74) = iVar2;
    *(undefined2 *)(param_1 + 0x78) = 1;
    piVar9 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar9;
    *piVar9 = *piVar12;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    FUN_0c688864(piVar12,0x20);
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 1;
  }
  uVar6 = 0;
  while( true ) {
    uVar13 = uVar6;
    if ((uVar6 == 0) && (*(char *)(param_1 + 0xa8) != '\0')) {
      uVar13 = *(byte *)(param_1 + 0xa9) ^ 1;
    }
    piVar12 = *(int **)(param_1 + 0x28);
    uVar4 = *param_2;
    uVar6 = param_2[1];
    uVar7 = piVar12[2];
    uVar1 = piVar12[3];
    if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar4 <= uVar7)) break;
    iVar2 = piVar12[3];
    iVar5 = piVar12[4];
    iVar8 = piVar12[5];
    *(int *)(param_1 + 0x88) = piVar12[2];
    *(int *)(param_1 + 0x8c) = iVar2;
    *(int *)(param_1 + 0x90) = iVar5;
    *(int *)(param_1 + 0x94) = iVar8;
    iVar2 = piVar12[7];
    iVar5 = piVar12[8];
    iVar8 = piVar12[9];
    *(int *)(param_1 + 0x98) = piVar12[6];
    *(int *)(param_1 + 0x9c) = iVar2;
    *(int *)(param_1 + 0xa0) = iVar5;
    *(int *)(param_1 + 0xa4) = iVar8;
    *(undefined2 *)(param_1 + 0xa8) = 1;
    piVar9 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar9;
    *piVar9 = *piVar12;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    FUN_0c688864(piVar12,0x28);
    uVar6 = uVar13 + 1;
    if (*(int *)(param_1 + 0x2c) == 0) {
      if (1 < (int)uVar6) {
        *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + uVar13;
      }
      return 1;
    }
  }
  if ((int)uVar13 < 2) {
LAB_0c3c1f92:
    cVar11 = *(char *)(param_1 + 0xa8);
    if (uVar6 <= uVar1 && (uint)(uVar7 <= uVar4) <= uVar6 - uVar1) {
      uVar14 = uVar7 - uVar4;
      uVar1 = (uVar1 - uVar6) - (uint)(uVar7 < uVar4);
      goto LAB_0c3c1f48;
    }
    if (cVar11 == '\0') goto LAB_0c3c1fb0;
LAB_0c3c1fa0:
    if (uVar13 != 0) {
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + (uVar13 - 1);
    uVar4 = *param_2;
    uVar6 = param_2[1];
    uVar7 = piVar12[2];
    uVar1 = piVar12[3];
    if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar4 <= uVar7)) goto LAB_0c3c1f92;
    uVar14 = uVar4 - uVar7;
    cVar11 = *(char *)(param_1 + 0xa8);
    uVar1 = (uVar6 - uVar1) - (uint)(uVar4 < uVar7);
LAB_0c3c1f48:
    if (cVar11 != '\0') {
      uVar7 = *(uint *)(param_1 + 0x88);
      uVar10 = *(uint *)(param_1 + 0x8c);
      if (uVar6 < uVar10 || uVar10 - uVar6 < (uint)(uVar4 <= uVar7)) {
        if (uVar6 <= uVar10 && (uint)(uVar7 <= uVar4) <= uVar6 - uVar10) {
          uVar3 = uVar7 - uVar4;
          uVar6 = (uVar10 - uVar6) - (uint)(uVar7 < uVar4);
          goto LAB_0c3c1f66;
        }
      }
      else {
        uVar3 = uVar4 - uVar7;
        uVar6 = (uVar6 - uVar10) - (uint)(uVar4 < uVar7);
LAB_0c3c1f66:
        if (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(uVar14 <= uVar3)) {
          if ((uint)(uVar14 < 0x13881) <= -uVar1) {
            return 2;
          }
          goto LAB_0c3c1fa0;
        }
        if ((uint)(uVar3 < 0x13881) <= -uVar6) {
          return 2;
        }
      }
      if ((uVar13 == 0) && (*(char *)(param_1 + 0xa9) != '\0')) {
        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
      }
      goto LAB_0c3c1fe6;
    }
    if ((uint)(uVar14 < 0x13881) <= -uVar1) {
      return 2;
    }
  }
LAB_0c3c1fb0:
  iVar2 = piVar12[3];
  iVar5 = piVar12[4];
  iVar8 = piVar12[5];
  *(int *)(param_1 + 0x88) = piVar12[2];
  *(int *)(param_1 + 0x8c) = iVar2;
  *(int *)(param_1 + 0x90) = iVar5;
  *(int *)(param_1 + 0x94) = iVar8;
  iVar2 = piVar12[7];
  iVar5 = piVar12[8];
  iVar8 = piVar12[9];
  *(int *)(param_1 + 0x98) = piVar12[6];
  *(int *)(param_1 + 0x9c) = iVar2;
  *(int *)(param_1 + 0xa0) = iVar5;
  *(int *)(param_1 + 0xa4) = iVar8;
  *(undefined2 *)(param_1 + 0xa8) = 1;
  piVar9 = (int *)piVar12[1];
  *(int **)(*piVar12 + 4) = piVar9;
  *piVar9 = *piVar12;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  FUN_0c688864(piVar12,0x28);
LAB_0c3c1fe6:
  *(undefined1 *)(param_1 + 0xa9) = 1;
  *(undefined1 *)(param_1 + 0x79) = 1;
  return 0;
}


