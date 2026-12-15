// FUN_0c4fd1e4 @ 0xc4fd1e4  (thumb)

undefined4 * FUN_0c4fd1e4(undefined4 *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 *puVar13;
  uint *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  bool bVar17;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  
  puVar13 = auStack_48;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar10 = *(int **)(param_2 + 0x28);
  piStack_3c = (int *)(param_2 + 0x2c);
  if (piStack_3c != piVar10) {
    do {
      uVar11 = uRam20103f1c & 1;
      if ((uVar11 == 0) && (iVar4 = FUN_0c9ca63c(0x20103f1c), iVar4 != 0)) {
        uRam20103f20 = 0x20103f24;
        uRam20103f24 = uVar11;
        uRam20103f28 = uVar11;
        uRam20103f2c = uVar11;
        uRam20103f30 = uVar11;
        uRam20103f34 = uVar11;
        FUN_0ca41f00(0x20103f20,&UNK_0c4fd8f9,0x200ee6fc);
        FUN_0c9ca6a0(0x20103f1c);
      }
      if ((piVar10[4] < 0x168) ||
         (iVar4 = (int)(uRam20103f30 - uRam20103f2c) >> 2, iVar6 = piVar10[4] + -0x168,
         iVar6 + iVar4 * 0x55555555 < 0 == SBORROW4(iVar6,iVar4 * -0x55555555))) {
        iVar4 = 0;
        uVar11 = func_0x0c5975d8(0);
        if (uVar11 < 0xb) goto LAB_0c4fd25c;
LAB_0c4fd3e8:
        uVar2 = uVar11 + 0x10 & 0xfffffff0;
        puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar2);
        *(uint *)(puVar13 + 0x14) = uVar2 | 1;
        *(uint *)(puVar13 + 0x18) = uVar11;
        *(undefined1 **)(puVar13 + 0x1c) = puVar15;
LAB_0c4fd402:
        func_0x0c595c58(puVar15,iVar4,uVar11);
      }
      else {
        iVar4 = uRam20103f2c + iVar6 * 0xc;
        if ((int)((uint)*(byte *)(uRam20103f2c + iVar6 * 0xc) << 0x1f) < 0) {
          iVar4 = *(int *)(iVar4 + 8);
        }
        else {
          iVar4 = iVar4 + 1;
        }
        uVar11 = func_0x0c5975d8(iVar4);
        if (10 < uVar11) goto LAB_0c4fd3e8;
LAB_0c4fd25c:
        puVar13[0x14] = (char)(uVar11 << 1);
        puVar15 = puVar13 + 0x15;
        if (uVar11 != 0) goto LAB_0c4fd402;
      }
      puVar12 = (uint *)param_1[1];
      puVar7 = (uint *)param_1[2];
      puVar15[uVar11] = 0;
      if (puVar12 < puVar7) {
        if (puVar12 == (uint *)0x0) {
          bVar1 = puVar13[0x14];
          param_1[1] = 0xc;
          goto LAB_0c4fd3b2;
        }
        puVar7 = puVar12 + 3;
        puVar15 = *(undefined1 **)(puVar13 + 0x1c);
        uVar11 = *(uint *)(puVar13 + 0x18);
        uVar2 = *(uint *)(puVar13 + 0x14);
LAB_0c4fd288:
        *puVar12 = uVar2;
        puVar12[1] = uVar11;
        puVar12[2] = (uint)puVar15;
        param_1[1] = puVar7;
      }
      else {
        puVar14 = (uint *)*param_1;
        iVar4 = (int)puVar12 - (int)puVar14;
        uVar11 = (iVar4 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar11) {
          FUN_0ca47fd4();
          puVar13 = puVar13 + -0x3c;
          uVar2 = 0x10;
          (&stack0x00000260)[(int)puVar12] = (char)puVar12;
          puVar12 = (uint *)((int)&stack0x00000260 >> 0x15);
          puVar15 = &stack0x00000264;
          uVar11 = extraout_r1;
          goto LAB_0c4fd288;
        }
        iVar6 = (int)puVar7 - (int)puVar14 >> 2;
        if ((uint)((int)puVar7 - (int)puVar14) < 0x7fffffed) {
          if ((uint)(iVar6 * 0x55555556) < uVar11) {
            iVar6 = iVar4 + 0xc;
            goto LAB_0c4fd302;
          }
          if (iVar6 * 0x55555556 != 0) {
            iVar6 = iVar6 << 3;
            goto LAB_0c4fd302;
          }
          iVar3 = 0;
          iVar6 = 0;
        }
        else {
          iVar6 = -4;
LAB_0c4fd302:
          iVar3 = FUN_0c9c1e5c(iVar6);
          puVar14 = (uint *)*param_1;
          puVar12 = (uint *)param_1[1];
          iVar6 = iVar6 + iVar3;
        }
        puVar7 = (uint *)(iVar3 + iVar4);
        if (puVar7 != (uint *)0x0) {
          uVar11 = *(uint *)(puVar13 + 0x18);
          uVar2 = *(uint *)(puVar13 + 0x1c);
          *puVar7 = *(uint *)(puVar13 + 0x14);
          puVar7[1] = uVar11;
          puVar7[2] = uVar2;
          *(undefined4 *)(puVar13 + 0x14) = 0;
          *(undefined4 *)(puVar13 + 0x18) = 0;
          *(undefined4 *)(puVar13 + 0x1c) = 0;
        }
        if (puVar12 == puVar14) {
          *param_1 = puVar7;
          param_1[1] = puVar7 + 3;
          iVar4 = param_1[2];
          param_1[2] = iVar6;
LAB_0c4fd462:
          if (puVar14 != (uint *)0x0) goto LAB_0c4fd3a2;
        }
        else {
          *(uint **)(puVar13 + 4) = puVar12;
          *(int **)(puVar13 + 8) = piVar10;
          puVar16 = puVar7;
          do {
            puVar9 = puVar12 + -3;
            uVar11 = *puVar9;
            uVar2 = puVar12[-2];
            uVar5 = puVar12[-1];
            puVar12[-3] = 0;
            puVar16[-3] = uVar11;
            puVar16[-2] = uVar2;
            puVar16[-1] = uVar5;
            puVar12[-2] = 0;
            puVar12[-1] = 0;
            puVar12 = puVar9;
            puVar16 = puVar16 + -3;
          } while (puVar14 != puVar9);
          uVar11 = (*(int *)(puVar13 + 4) + -0xc) - (int)puVar14;
          puVar14 = (uint *)*param_1;
          puVar12 = (uint *)param_1[1];
          iVar4 = param_1[2];
          piVar10 = *(int **)(puVar13 + 8);
          param_1[1] = puVar7 + 3;
          *param_1 = puVar7 + (((uVar11 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
          param_1[2] = iVar6;
          if (puVar14 == puVar12) goto LAB_0c4fd462;
          do {
            while (puVar7 = puVar12 + -3, (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
              FUN_0c9c1eac(puVar12[-1],*puVar7 & 0xfffffffe);
              puVar12 = puVar7;
              if (puVar7 == puVar14) goto LAB_0c4fd3a2;
            }
            puVar12 = puVar7;
          } while (puVar7 != puVar14);
LAB_0c4fd3a2:
          FUN_0c9c1eac(puVar14,iVar4 - (int)puVar14);
        }
        bVar1 = puVar13[0x14];
LAB_0c4fd3b2:
        if ((bVar1 & 1) != 0) {
          FUN_0c9c1eac(*(undefined4 *)(puVar13 + 0x1c),*(uint *)(puVar13 + 0x14) & 0xfffffffe);
        }
      }
      piVar8 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar8 = (int *)piVar10[2];
          bVar17 = piVar10 == (int *)*piVar8;
          piVar10 = piVar8;
          if (bVar17) break;
          piVar10 = (int *)piVar8[2];
        } while (piVar8 != (int *)*piVar10);
      }
      else {
        do {
          piVar10 = piVar8;
          piVar8 = (int *)*piVar10;
        } while (piVar8 != (int *)0x0);
      }
    } while (*(int **)(puVar13 + 0xc) != piVar10);
  }
  return param_1;
}


