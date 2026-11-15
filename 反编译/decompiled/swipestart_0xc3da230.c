/* swipestart @ 0xc3da230 */

void swipestart(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  char cVar10;
  uint unaff_r4;
  uint uVar11;
  uint unaff_r5;
  uint uVar12;
  undefined4 *puVar13;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar14;
  int unaff_r9;
  int unaff_r11;
  
code_r0x0c3da230:
  uVar11 = param_3 - unaff_r4;
  uVar12 = (param_1 - unaff_r5) - (uint)(param_3 < unaff_r4);
LAB_0c3d9f48:
  if (param_2 < uVar12 || uVar12 - param_2 < (uint)(param_4 <= uVar11)) {
    if ((uint)(param_4 <= uRam0c3da24c) <= -param_2) goto code_r0x0c3d9fe4;
    goto code_r0x0c3da104;
  }
  if ((uint)(uVar11 <= uRam0c3da004) <= -uVar12) goto code_r0x0c3d9fe4;
code_r0x0c3d9f5c:
  if ((unaff_r8 == 0) && (*(char *)(unaff_r11 + 0xe1) != '\0')) {
    *(int *)(unaff_r11 + 0xec) = *(int *)(unaff_r11 + 0xec) + 1;
  }
  do {
    puVar14 = (undefined4 *)(unaff_r9 + 8);
    iVar1 = func_0x0c3d970c(*(undefined4 *)(unaff_r7 + 4),puVar14);
    if (iVar1 == 0) {
      *(undefined1 *)(unaff_r11 + 0xe1) = 1;
      *(int *)(unaff_r7 + 8) = unaff_r7 + 0x98;
      *(int *)(unaff_r7 + 0xc) = unaff_r11 + 0x128;
      uVar3 = *(undefined4 *)(unaff_r11 + 0x84);
      uVar5 = *(undefined4 *)(unaff_r11 + 0x88);
      uVar7 = *(undefined4 *)(unaff_r11 + 0x8c);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r11 + 0x80);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
      uVar3 = *(undefined4 *)(unaff_r11 + 0x94);
      uVar5 = *(undefined4 *)(unaff_r11 + 0x98);
      uVar7 = *(undefined4 *)(unaff_r11 + 0x9c);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r11 + 0x90);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      uVar3 = *(undefined4 *)(unaff_r11 + 0xa4);
      *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r11 + 0xa0);
      *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
      uVar3 = *(undefined4 *)(unaff_r11 + 0xbc);
      uVar5 = *(undefined4 *)(unaff_r11 + 0xc0);
      uVar7 = *(undefined4 *)(unaff_r11 + 0xc4);
      *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r11 + 0xb8);
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x54) = uVar7;
      uVar3 = *(undefined4 *)(unaff_r11 + 0xcc);
      uVar5 = *(undefined4 *)(unaff_r11 + 0xd0);
      uVar7 = *(undefined4 *)(unaff_r11 + 0xd4);
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 200);
      *(undefined4 *)(unaff_r7 + 0x5c) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x60) = uVar5;
      *(undefined4 *)(unaff_r7 + 100) = uVar7;
      uVar3 = *(undefined4 *)(unaff_r11 + 0xdc);
      *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r11 + 0xd8);
      *(undefined4 *)(unaff_r7 + 0x6c) = uVar3;
      uVar3 = *(undefined4 *)(unaff_r11 + 0xf4);
      uVar5 = *(undefined4 *)(unaff_r11 + 0xf8);
      uVar7 = *(undefined4 *)(unaff_r11 + 0xfc);
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r11 + 0xf0);
      *(undefined4 *)(unaff_r7 + 0x74) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x78) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x7c) = uVar7;
      uVar3 = *(undefined4 *)(unaff_r11 + 0x104);
      uVar5 = *(undefined4 *)(unaff_r11 + 0x108);
      uVar7 = *(undefined4 *)(unaff_r11 + 0x10c);
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r11 + 0x100);
      *(undefined4 *)(unaff_r7 + 0x84) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x88) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x8c) = uVar7;
      uVar3 = *(undefined4 *)(unaff_r11 + 0x114);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r11 + 0x110);
      *(undefined4 *)(unaff_r7 + 0x94) = uVar3;
      puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
      uVar3 = *puVar13;
      uVar5 = puVar13[1];
      uVar7 = puVar13[2];
      uVar9 = puVar13[3];
      *(undefined4 **)(unaff_r7 + 0xc) = puVar13 + 4;
      puVar13 = *(undefined4 **)(unaff_r7 + 8);
      *puVar13 = uVar3;
      puVar13[1] = uVar5;
      puVar13[2] = uVar7;
      puVar13[3] = uVar9;
      uVar3 = (*(undefined4 **)(unaff_r7 + 0xc))[1];
      puVar13[4] = **(undefined4 **)(unaff_r7 + 0xc);
      puVar13[5] = uVar3;
      uVar3 = *(undefined4 *)(unaff_r9 + 0xc);
      uVar5 = *(undefined4 *)(unaff_r9 + 0x10);
      uVar7 = *(undefined4 *)(unaff_r9 + 0x14);
      *(undefined4 *)(unaff_r11 + 0x80) = *puVar14;
      *(undefined4 *)(unaff_r11 + 0x84) = uVar3;
      *(undefined4 *)(unaff_r11 + 0x88) = uVar5;
      *(undefined4 *)(unaff_r11 + 0x8c) = uVar7;
      uVar3 = *(undefined4 *)(unaff_r9 + 0x1c);
      uVar5 = *(undefined4 *)(unaff_r9 + 0x20);
      uVar7 = *(undefined4 *)(unaff_r9 + 0x24);
      *(undefined4 *)(unaff_r11 + 0x90) = *(undefined4 *)(unaff_r9 + 0x18);
      *(undefined4 *)(unaff_r11 + 0x94) = uVar3;
      *(undefined4 *)(unaff_r11 + 0x98) = uVar5;
      *(undefined4 *)(unaff_r11 + 0x9c) = uVar7;
      uVar3 = *(undefined4 *)(unaff_r9 + 0x2c);
      *(undefined4 *)(unaff_r11 + 0xa0) = *(undefined4 *)(unaff_r9 + 0x28);
      *(undefined4 *)(unaff_r11 + 0xa4) = uVar3;
      *(undefined2 *)(unaff_r11 + 0xa8) = 0x101;
      piVar2 = *(int **)(unaff_r11 + 0x40);
      *(int *)(unaff_r11 + 0x38) = *(int *)(unaff_r11 + 0x38) + 1;
      piVar8 = (int *)piVar2[1];
      *(int **)(*piVar2 + 4) = piVar8;
      *piVar8 = *piVar2;
      *(int *)(unaff_r11 + 0x44) = *(int *)(unaff_r11 + 0x44) + -1;
      func_0x0c6888b8(piVar2,0x30);
      if (*(char *)(unaff_r11 + 0x34) != '\0') {
        func_0x0c3d928c();
      }
      if (*(int *)(unaff_r11 + 0x44) != 0) goto code_r0x0c3d9b12;
      return;
    }
    if (iVar1 != 2) {
      return;
    }
code_r0x0c3d9f88:
    uVar3 = puVar14[1];
    uVar5 = puVar14[2];
    uVar7 = puVar14[3];
    *(undefined4 *)(unaff_r11 + 0x80) = *puVar14;
    *(undefined4 *)(unaff_r11 + 0x84) = uVar3;
    *(undefined4 *)(unaff_r11 + 0x88) = uVar5;
    *(undefined4 *)(unaff_r11 + 0x8c) = uVar7;
    uVar3 = puVar14[5];
    uVar5 = puVar14[6];
    uVar7 = puVar14[7];
    *(undefined4 *)(unaff_r11 + 0x90) = puVar14[4];
    *(undefined4 *)(unaff_r11 + 0x94) = uVar3;
    *(undefined4 *)(unaff_r11 + 0x98) = uVar5;
    *(undefined4 *)(unaff_r11 + 0x9c) = uVar7;
    uVar3 = puVar14[9];
    *(undefined4 *)(unaff_r11 + 0xa0) = puVar14[8];
    *(undefined4 *)(unaff_r11 + 0xa4) = uVar3;
    piVar2 = *(int **)(unaff_r11 + 0x40);
    *(undefined2 *)(unaff_r11 + 0xa8) = 1;
    piVar8 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar8;
    *piVar8 = *piVar2;
    *(int *)(unaff_r11 + 0x44) = *(int *)(unaff_r11 + 0x44) + -1;
    func_0x0c6888b8(piVar2,0x30);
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
    uVar11 = 0;
    unaff_r9 = *(int *)(unaff_r11 + 0x40);
    while( true ) {
      unaff_r8 = uVar11;
      if ((uVar11 == 0) && (*(char *)(unaff_r11 + 0xe0) != '\0')) {
        unaff_r8 = (uint)(*(char *)(unaff_r11 + 0xe1) == '\0');
      }
      unaff_r6 = *(int **)(unaff_r11 + 0x50);
      param_3 = *(uint *)(unaff_r9 + 8);
      param_1 = *(uint *)(unaff_r9 + 0xc);
      uVar12 = unaff_r6[2];
      uVar11 = unaff_r6[3];
      if (param_1 < uVar11 || uVar11 - param_1 < (uint)(param_3 <= uVar12)) break;
      iVar1 = unaff_r6[3];
      iVar4 = unaff_r6[4];
      iVar6 = unaff_r6[5];
      *(int *)(unaff_r11 + 0xb8) = unaff_r6[2];
      *(int *)(unaff_r11 + 0xbc) = iVar1;
      *(int *)(unaff_r11 + 0xc0) = iVar4;
      *(int *)(unaff_r11 + 0xc4) = iVar6;
      iVar1 = unaff_r6[7];
      iVar4 = unaff_r6[8];
      iVar6 = unaff_r6[9];
      *(int *)(unaff_r11 + 200) = unaff_r6[6];
      *(int *)(unaff_r11 + 0xcc) = iVar1;
      *(int *)(unaff_r11 + 0xd0) = iVar4;
      *(int *)(unaff_r11 + 0xd4) = iVar6;
      iVar1 = unaff_r6[0xb];
      *(int *)(unaff_r11 + 0xd8) = unaff_r6[10];
      *(int *)(unaff_r11 + 0xdc) = iVar1;
      *(undefined2 *)(unaff_r11 + 0xe0) = 1;
      piVar2 = (int *)unaff_r6[1];
      *(int **)(*unaff_r6 + 4) = piVar2;
      *piVar2 = *unaff_r6;
      *(int *)(unaff_r11 + 0x54) = *(int *)(unaff_r11 + 0x54) + -1;
      func_0x0c6888b8(unaff_r6,0x30);
      uVar11 = unaff_r8 + 1;
      if (*(int *)(unaff_r11 + 0x54) == 0) {
        if ((int)uVar11 < 2) {
          return;
        }
        *(uint *)(unaff_r11 + 0xe8) = *(int *)(unaff_r11 + 0xe8) + unaff_r8;
        return;
      }
    }
    if (1 < (int)unaff_r8) {
      *(uint *)(unaff_r11 + 0xe8) = *(int *)(unaff_r11 + 0xe8) + (unaff_r8 - 1);
      param_3 = *(uint *)(unaff_r9 + 8);
      uVar12 = unaff_r6[2];
      param_1 = *(uint *)(unaff_r9 + 0xc);
      uVar11 = unaff_r6[3];
      if (param_1 < uVar11 || uVar11 - param_1 < (uint)(param_3 <= uVar12)) goto code_r0x0c3da0f6;
      param_4 = param_3 - uVar12;
      cVar10 = *(char *)(unaff_r11 + 0xe0);
      param_2 = (param_1 - uVar11) - (uint)(param_3 < uVar12);
code_r0x0c3d9f28:
      if (cVar10 != '\0') {
        unaff_r4 = *(uint *)(unaff_r11 + 0xb8);
        unaff_r5 = *(uint *)(unaff_r11 + 0xbc);
        if (unaff_r5 <= param_1 && (uint)(param_3 <= unaff_r4) <= unaff_r5 - param_1)
        goto code_r0x0c3da230;
        if (unaff_r5 < param_1 || param_1 - unaff_r5 < (uint)(unaff_r4 <= param_3))
        goto code_r0x0c3d9f5c;
        uVar11 = unaff_r4 - param_3;
        uVar12 = (unaff_r5 - param_1) - (uint)(unaff_r4 < param_3);
        goto LAB_0c3d9f48;
      }
      if (-param_2 < (uint)(param_4 <= uRam0c3da004)) goto code_r0x0c3da114;
code_r0x0c3d9fe4:
      puVar14 = (undefined4 *)(unaff_r9 + 8);
      goto code_r0x0c3d9f88;
    }
code_r0x0c3da0f6:
    cVar10 = *(char *)(unaff_r11 + 0xe0);
    if (param_1 <= uVar11 && (uint)(uVar12 <= param_3) <= param_1 - uVar11) {
      param_4 = uVar12 - param_3;
      param_2 = (uVar11 - param_1) - (uint)(uVar12 < param_3);
      goto code_r0x0c3d9f28;
    }
    if (cVar10 != '\0') {
code_r0x0c3da104:
      if (unaff_r8 != 0) {
        *(int *)(unaff_r11 + 0xe8) = *(int *)(unaff_r11 + 0xe8) + 1;
      }
    }
code_r0x0c3da114:
    iVar1 = unaff_r6[3];
    iVar4 = unaff_r6[4];
    iVar6 = unaff_r6[5];
    *(int *)(unaff_r11 + 0xb8) = unaff_r6[2];
    *(int *)(unaff_r11 + 0xbc) = iVar1;
    *(int *)(unaff_r11 + 0xc0) = iVar4;
    *(int *)(unaff_r11 + 0xc4) = iVar6;
    iVar1 = unaff_r6[7];
    iVar4 = unaff_r6[8];
    iVar6 = unaff_r6[9];
    *(int *)(unaff_r11 + 200) = unaff_r6[6];
    *(int *)(unaff_r11 + 0xcc) = iVar1;
    *(int *)(unaff_r11 + 0xd0) = iVar4;
    *(int *)(unaff_r11 + 0xd4) = iVar6;
    iVar1 = unaff_r6[0xb];
    *(int *)(unaff_r11 + 0xd8) = unaff_r6[10];
    *(int *)(unaff_r11 + 0xdc) = iVar1;
    *(undefined2 *)(unaff_r11 + 0xe0) = 1;
    piVar2 = (int *)unaff_r6[1];
    *(int **)(*unaff_r6 + 4) = piVar2;
    *piVar2 = *unaff_r6;
    *(int *)(unaff_r11 + 0x54) = *(int *)(unaff_r11 + 0x54) + -1;
    func_0x0c6888b8(unaff_r6,0x30);
  } while( true );
}

