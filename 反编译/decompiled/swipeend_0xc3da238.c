/* swipeend @ 0xc3da238 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swipeend(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  char cVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar17;
  int unaff_r9;
  int unaff_r11;
  
code_r0x0c3da238:
  if ((uint)(param_4 <= _DAT_0c3da24c) <= -param_2) goto LAB_0c3d9fe4;
LAB_0c3da104:
  if (unaff_r8 != 0) {
    *(int *)(unaff_r11 + 0xe8) = *(int *)(unaff_r11 + 0xe8) + 1;
  }
code_r0x0c3da114:
  iVar3 = unaff_r6[3];
  iVar6 = unaff_r6[4];
  iVar12 = unaff_r6[5];
  *(int *)(unaff_r11 + 0xb8) = unaff_r6[2];
  *(int *)(unaff_r11 + 0xbc) = iVar3;
  *(int *)(unaff_r11 + 0xc0) = iVar6;
  *(int *)(unaff_r11 + 0xc4) = iVar12;
  iVar3 = unaff_r6[7];
  iVar6 = unaff_r6[8];
  iVar12 = unaff_r6[9];
  *(int *)(unaff_r11 + 200) = unaff_r6[6];
  *(int *)(unaff_r11 + 0xcc) = iVar3;
  *(int *)(unaff_r11 + 0xd0) = iVar6;
  *(int *)(unaff_r11 + 0xd4) = iVar12;
  iVar3 = unaff_r6[0xb];
  *(int *)(unaff_r11 + 0xd8) = unaff_r6[10];
  *(int *)(unaff_r11 + 0xdc) = iVar3;
  *(undefined2 *)(unaff_r11 + 0xe0) = 1;
  piVar13 = (int *)unaff_r6[1];
  *(int **)(*unaff_r6 + 4) = piVar13;
  *piVar13 = *unaff_r6;
  *(int *)(unaff_r11 + 0x54) = *(int *)(unaff_r11 + 0x54) + -1;
  func_0x0c6888b8(unaff_r6,0x30);
code_r0x0c3d9f72:
  puVar17 = (undefined4 *)(unaff_r9 + 8);
  iVar3 = func_0x0c3d970c(*(undefined4 *)(unaff_r7 + 4),puVar17);
  if (iVar3 == 0) {
    *(undefined1 *)(unaff_r11 + 0xe1) = 1;
    *(int *)(unaff_r7 + 8) = unaff_r7 + 0x98;
    *(int *)(unaff_r7 + 0xc) = unaff_r11 + 0x128;
    uVar2 = *(undefined4 *)(unaff_r11 + 0x84);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x88);
    uVar9 = *(undefined4 *)(unaff_r11 + 0x8c);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r11 + 0x80);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r11 + 0x94);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x98);
    uVar9 = *(undefined4 *)(unaff_r11 + 0x9c);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r11 + 0x90);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r11 + 0xa4);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r11 + 0xa0);
    *(undefined4 *)(unaff_r7 + 0x44) = uVar2;
    uVar2 = *(undefined4 *)(unaff_r11 + 0xbc);
    uVar5 = *(undefined4 *)(unaff_r11 + 0xc0);
    uVar9 = *(undefined4 *)(unaff_r11 + 0xc4);
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r11 + 0xb8);
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x54) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r11 + 0xcc);
    uVar5 = *(undefined4 *)(unaff_r11 + 0xd0);
    uVar9 = *(undefined4 *)(unaff_r11 + 0xd4);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 200);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x60) = uVar5;
    *(undefined4 *)(unaff_r7 + 100) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r11 + 0xdc);
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r11 + 0xd8);
    *(undefined4 *)(unaff_r7 + 0x6c) = uVar2;
    uVar2 = *(undefined4 *)(unaff_r11 + 0xf4);
    uVar5 = *(undefined4 *)(unaff_r11 + 0xf8);
    uVar9 = *(undefined4 *)(unaff_r11 + 0xfc);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r11 + 0xf0);
    *(undefined4 *)(unaff_r7 + 0x74) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x78) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r11 + 0x104);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x108);
    uVar9 = *(undefined4 *)(unaff_r11 + 0x10c);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r11 + 0x100);
    *(undefined4 *)(unaff_r7 + 0x84) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x88) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x8c) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r11 + 0x114);
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r11 + 0x110);
    *(undefined4 *)(unaff_r7 + 0x94) = uVar2;
    puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
    uVar2 = *puVar16;
    uVar5 = puVar16[1];
    uVar9 = puVar16[2];
    uVar11 = puVar16[3];
    *(undefined4 **)(unaff_r7 + 0xc) = puVar16 + 4;
    puVar16 = *(undefined4 **)(unaff_r7 + 8);
    *puVar16 = uVar2;
    puVar16[1] = uVar5;
    puVar16[2] = uVar9;
    puVar16[3] = uVar11;
    uVar2 = (*(undefined4 **)(unaff_r7 + 0xc))[1];
    puVar16[4] = **(undefined4 **)(unaff_r7 + 0xc);
    puVar16[5] = uVar2;
    uVar2 = *(undefined4 *)(unaff_r9 + 0xc);
    uVar5 = *(undefined4 *)(unaff_r9 + 0x10);
    uVar9 = *(undefined4 *)(unaff_r9 + 0x14);
    *(undefined4 *)(unaff_r11 + 0x80) = *puVar17;
    *(undefined4 *)(unaff_r11 + 0x84) = uVar2;
    *(undefined4 *)(unaff_r11 + 0x88) = uVar5;
    *(undefined4 *)(unaff_r11 + 0x8c) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r9 + 0x1c);
    uVar5 = *(undefined4 *)(unaff_r9 + 0x20);
    uVar9 = *(undefined4 *)(unaff_r9 + 0x24);
    *(undefined4 *)(unaff_r11 + 0x90) = *(undefined4 *)(unaff_r9 + 0x18);
    *(undefined4 *)(unaff_r11 + 0x94) = uVar2;
    *(undefined4 *)(unaff_r11 + 0x98) = uVar5;
    *(undefined4 *)(unaff_r11 + 0x9c) = uVar9;
    uVar2 = *(undefined4 *)(unaff_r9 + 0x2c);
    *(undefined4 *)(unaff_r11 + 0xa0) = *(undefined4 *)(unaff_r9 + 0x28);
    *(undefined4 *)(unaff_r11 + 0xa4) = uVar2;
    *(undefined2 *)(unaff_r11 + 0xa8) = 0x101;
    piVar13 = *(int **)(unaff_r11 + 0x40);
    *(int *)(unaff_r11 + 0x38) = *(int *)(unaff_r11 + 0x38) + 1;
    piVar10 = (int *)piVar13[1];
    *(int **)(*piVar13 + 4) = piVar10;
    *piVar10 = *piVar13;
    *(int *)(unaff_r11 + 0x44) = *(int *)(unaff_r11 + 0x44) + -1;
    func_0x0c6888b8(piVar13,0x30);
    if (*(char *)(unaff_r11 + 0x34) != '\0') {
      func_0x0c3d928c();
    }
    if (*(int *)(unaff_r11 + 0x44) != 0) goto code_r0x0c3d9b12;
  }
  else if (iVar3 == 2) {
    do {
      uVar2 = puVar17[1];
      uVar5 = puVar17[2];
      uVar9 = puVar17[3];
      *(undefined4 *)(unaff_r11 + 0x80) = *puVar17;
      *(undefined4 *)(unaff_r11 + 0x84) = uVar2;
      *(undefined4 *)(unaff_r11 + 0x88) = uVar5;
      *(undefined4 *)(unaff_r11 + 0x8c) = uVar9;
      uVar2 = puVar17[5];
      uVar5 = puVar17[6];
      uVar9 = puVar17[7];
      *(undefined4 *)(unaff_r11 + 0x90) = puVar17[4];
      *(undefined4 *)(unaff_r11 + 0x94) = uVar2;
      *(undefined4 *)(unaff_r11 + 0x98) = uVar5;
      *(undefined4 *)(unaff_r11 + 0x9c) = uVar9;
      uVar2 = puVar17[9];
      *(undefined4 *)(unaff_r11 + 0xa0) = puVar17[8];
      *(undefined4 *)(unaff_r11 + 0xa4) = uVar2;
      piVar13 = *(int **)(unaff_r11 + 0x40);
      *(undefined2 *)(unaff_r11 + 0xa8) = 1;
      piVar10 = (int *)piVar13[1];
      *(int **)(*piVar13 + 4) = piVar10;
      *piVar10 = *piVar13;
      *(int *)(unaff_r11 + 0x44) = *(int *)(unaff_r11 + 0x44) + -1;
      func_0x0c6888b8(piVar13,0x30);
      *(int *)(unaff_r11 + 0xb0) = *(int *)(unaff_r11 + 0xb0) + 1;
      if (*(int *)(unaff_r11 + 0x44) == 0) {
        return;
      }
code_r0x0c3d9b12:
      if (*(int *)(unaff_r11 + 0x54) == 0) {
        return;
      }
      if (*(int *)(unaff_r11 + 100) == 0) {
        return;
      }
      if (*(int *)(unaff_r11 + 0x74) == 0) {
        return;
      }
      uVar7 = 0;
      unaff_r9 = *(int *)(unaff_r11 + 0x40);
      while( true ) {
        unaff_r8 = uVar7;
        if ((uVar7 == 0) && (*(char *)(unaff_r11 + 0xe0) != '\0')) {
          unaff_r8 = (uint)(*(char *)(unaff_r11 + 0xe1) == '\0');
        }
        unaff_r6 = *(int **)(unaff_r11 + 0x50);
        uVar4 = *(uint *)(unaff_r9 + 8);
        uVar7 = *(uint *)(unaff_r9 + 0xc);
        uVar8 = unaff_r6[2];
        uVar1 = unaff_r6[3];
        if (uVar7 < uVar1 || uVar1 - uVar7 < (uint)(uVar4 <= uVar8)) break;
        iVar3 = unaff_r6[3];
        iVar6 = unaff_r6[4];
        iVar12 = unaff_r6[5];
        *(int *)(unaff_r11 + 0xb8) = unaff_r6[2];
        *(int *)(unaff_r11 + 0xbc) = iVar3;
        *(int *)(unaff_r11 + 0xc0) = iVar6;
        *(int *)(unaff_r11 + 0xc4) = iVar12;
        iVar3 = unaff_r6[7];
        iVar6 = unaff_r6[8];
        iVar12 = unaff_r6[9];
        *(int *)(unaff_r11 + 200) = unaff_r6[6];
        *(int *)(unaff_r11 + 0xcc) = iVar3;
        *(int *)(unaff_r11 + 0xd0) = iVar6;
        *(int *)(unaff_r11 + 0xd4) = iVar12;
        iVar3 = unaff_r6[0xb];
        *(int *)(unaff_r11 + 0xd8) = unaff_r6[10];
        *(int *)(unaff_r11 + 0xdc) = iVar3;
        *(undefined2 *)(unaff_r11 + 0xe0) = 1;
        piVar13 = (int *)unaff_r6[1];
        *(int **)(*unaff_r6 + 4) = piVar13;
        *piVar13 = *unaff_r6;
        *(int *)(unaff_r11 + 0x54) = *(int *)(unaff_r11 + 0x54) + -1;
        func_0x0c6888b8(unaff_r6,0x30);
        uVar7 = unaff_r8 + 1;
        if (*(int *)(unaff_r11 + 0x54) == 0) {
          if ((int)uVar7 < 2) {
            return;
          }
          *(uint *)(unaff_r11 + 0xe8) = *(int *)(unaff_r11 + 0xe8) + unaff_r8;
          return;
        }
      }
      if ((int)unaff_r8 < 2) {
code_r0x0c3da0f6:
        cVar14 = *(char *)(unaff_r11 + 0xe0);
        if (uVar1 < uVar7 || uVar7 - uVar1 < (uint)(uVar8 <= uVar4)) {
          if (cVar14 != '\0') goto LAB_0c3da104;
          goto code_r0x0c3da114;
        }
        param_4 = uVar8 - uVar4;
        param_2 = (uVar1 - uVar7) - (uint)(uVar8 < uVar4);
      }
      else {
        *(uint *)(unaff_r11 + 0xe8) = *(int *)(unaff_r11 + 0xe8) + (unaff_r8 - 1);
        uVar4 = *(uint *)(unaff_r9 + 8);
        uVar8 = unaff_r6[2];
        uVar7 = *(uint *)(unaff_r9 + 0xc);
        uVar1 = unaff_r6[3];
        if (uVar7 < uVar1 || uVar1 - uVar7 < (uint)(uVar4 <= uVar8)) goto code_r0x0c3da0f6;
        param_4 = uVar4 - uVar8;
        cVar14 = *(char *)(unaff_r11 + 0xe0);
        param_2 = (uVar7 - uVar1) - (uint)(uVar4 < uVar8);
      }
      if (cVar14 == '\0') {
        if (-param_2 < (uint)(param_4 <= uRam0c3da004)) goto code_r0x0c3da114;
      }
      else {
        uVar1 = *(uint *)(unaff_r11 + 0xb8);
        uVar8 = *(uint *)(unaff_r11 + 0xbc);
        if (uVar7 < uVar8 || uVar8 - uVar7 < (uint)(uVar4 <= uVar1)) {
          if (uVar8 < uVar7 || uVar7 - uVar8 < (uint)(uVar1 <= uVar4)) goto code_r0x0c3d9f5c;
          uVar15 = uVar1 - uVar4;
          uVar7 = (uVar8 - uVar7) - (uint)(uVar1 < uVar4);
        }
        else {
          uVar15 = uVar4 - uVar1;
          uVar7 = (uVar7 - uVar8) - (uint)(uVar4 < uVar1);
        }
        if (param_2 < uVar7 || uVar7 - param_2 < (uint)(param_4 <= uVar15)) goto code_r0x0c3da238;
        if (-uVar7 < (uint)(uVar15 <= uRam0c3da004)) goto code_r0x0c3d9f5c;
      }
LAB_0c3d9fe4:
      puVar17 = (undefined4 *)(unaff_r9 + 8);
    } while( true );
  }
  return;
code_r0x0c3d9f5c:
  if ((unaff_r8 == 0) && (*(char *)(unaff_r11 + 0xe1) != '\0')) {
    *(int *)(unaff_r11 + 0xec) = *(int *)(unaff_r11 + 0xec) + 1;
  }
  goto code_r0x0c3d9f72;
}

