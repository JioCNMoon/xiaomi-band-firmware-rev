// FUN_0c0c0324 @ 0xc0c0324  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c0c0324(void)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  uint uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  uint in_r3;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r7;
  int unaff_r8;
  uint uVar12;
  int iVar13;
  int unaff_r9;
  uint uVar14;
  bool bVar15;
  
  uVar6 = (in_r3 & 0xff) << 8 | in_r3 >> 8 & 0xff;
  uVar12 = (unaff_r6 >> 0x10 & 0xff) << 8;
  uVar9 = unaff_r6 << 0x18 | (unaff_r6 >> 8 & 0xff) << 0x10 | uVar12 | unaff_r6 >> 0x18;
  if (0xfffeffff < uVar9) {
    uVar9 = uVar12 | unaff_r6 >> 0x18;
  }
  if ((uVar6 < 0x100) && ((uVar6 == 0 || (uVar9 - 4 < 0xfffe)))) {
    *(uint *)(unaff_r7 + 0x1c) = uVar6;
    uVar11 = FUN_0c0b6396();
    iVar1 = *(int *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r4 + 0x310) = uVar11;
    if (iVar1 != 0) goto LAB_0c0c034c;
    uVar6 = *(uint *)(unaff_r7 + 0x1c);
    uVar10 = unaff_r8 + 8;
    uVar12 = 0;
    while ((uVar12 < uVar6 && (uVar10 = uVar10 + uVar9, uVar10 <= (uint)(unaff_r9 + unaff_r8)))) {
      *(undefined1 *)(*(int *)(unaff_r4 + 0x310) + uVar12) = *(undefined1 *)(uVar10 - uVar9);
      uVar12 = uVar12 + 1;
    }
    uVar11 = *(undefined4 *)(unaff_r7 + 0x24);
    *(uint *)(unaff_r4 + 0x308) = uVar12;
    *(undefined4 *)(unaff_r4 + 0x304) = uVar11;
    *(uint *)(unaff_r4 + 0x30c) = uVar9;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x20) = 3;
LAB_0c0c034c:
    FUN_0c0b6cde();
    *(undefined4 *)(unaff_r4 + 0x304) = 0;
  }
  if (*(uint *)(unaff_r7 + 0x20) != 0) {
    return *(uint *)(unaff_r7 + 0x20);
  }
  uVar12 = *(uint *)(unaff_r4 + 8) & 1;
  if (uVar12 == 0) {
    uVar12 = 0;
    goto LAB_0c0c055e;
  }
  if (*(int *)(*(int *)(unaff_r4 + 0x80) + 0x34) == 0) {
    uVar6 = (**(code **)(unaff_r4 + 0x204))();
    if ((uVar6 & 0xff) == 0x8e) {
      *(undefined4 *)(unaff_r4 + 0x2d4) = 0;
      uVar11 = 0;
LAB_0c0c05d0:
      *(undefined4 *)(unaff_r4 + 0x2d8) = uVar11;
      iVar1 = (**(code **)(unaff_r4 + 0x204))();
      if (iVar1 == 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x24);
        if (*(short *)(unaff_r4 + 0xd2) == 0) {
          bVar15 = 0x1ffff < uVar6;
          if (bVar15) {
            uVar6 = 0x1ffff;
          }
          if (bVar15) {
            *(uint *)(unaff_r7 + 0x24) = uVar6;
          }
          uVar6 = *(uint *)(unaff_r7 + 0x24) >> 1;
        }
        else {
          uVar12 = 2;
          bVar15 = 0x3ffff < uVar6;
          if (bVar15) {
            uVar6 = 0x3ffff;
          }
          if (bVar15) {
            *(uint *)(unaff_r7 + 0x24) = uVar6;
          }
          uVar6 = *(uint *)(unaff_r7 + 0x24) >> 2;
        }
        *(uint *)(unaff_r4 + 0x2f8) = uVar6;
        uVar9 = *(uint *)(unaff_r4 + 0x10) + 1;
        if ((uVar9 != uVar6) && (uVar6 <= *(uint *)(unaff_r4 + 0x10))) {
          bVar15 = false;
          uVar10 = 0x7fffffff;
          uVar3 = *(uint *)(unaff_r4 + 0x9c);
          uVar14 = uVar3 + (uint)*(ushort *)(unaff_r4 + 0x98) * 0x10;
          for (; uVar3 < uVar14; uVar3 = uVar3 + 0x10) {
            uVar2 = *(int *)(uVar3 + 8) - *(int *)(unaff_r5 + 8);
            if ((0 < (int)uVar2) && ((int)uVar2 < (int)uVar10)) {
              bVar15 = true;
              uVar10 = uVar2;
            }
          }
          if (!bVar15) {
            uVar10 = *(int *)(unaff_r5 + 4) - *(int *)(unaff_r5 + 8);
          }
          if (uVar10 < uVar9 << uVar12) {
            iVar1 = 0;
            if (uVar6 != 0) {
              iVar1 = uVar6 - 1;
            }
            *(int *)(unaff_r4 + 0x10) = iVar1;
          }
          else {
            *(uint *)(unaff_r4 + 0x2f8) = uVar9;
            *(uint *)(unaff_r7 + 0x24) = uVar9 << uVar12;
          }
        }
        uVar6 = FUN_0c0b6d86();
      }
      else {
        uVar6 = 0x90;
      }
    }
    else if (uVar6 == 0) {
      uVar11 = 0;
      if (*(int *)(*(int *)(unaff_r4 + 0x80) + 0x34) == 0) {
        uVar11 = *(undefined4 *)(unaff_r5 + 8);
      }
      goto LAB_0c0c05d0;
    }
    if ((*(int *)(unaff_r4 + 0x2d4) != 0) && ((uVar6 & 0xff) == 0x8e)) {
      return uVar6;
    }
    if (uVar6 != 0) {
      return uVar6;
    }
  }
  uVar12 = FUN_0c0bfee0();
  if ((uVar12 != 0) && ((uVar12 & 0xff) != 0x8e)) {
    return uVar12;
  }
  iVar1 = (**(code **)(unaff_r4 + 0x204))();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0x2ac) = *(undefined4 *)(unaff_r7 + 0x24);
    uVar12 = FUN_0c0b6d86();
    if ((uVar12 != 0) && ((uVar12 & 0xff) != 0x8e)) {
      return uVar12;
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x2ac) = 0;
    *(undefined4 *)(unaff_r4 + 0x2b0) = 0;
  }
  iVar1 = (**(code **)(unaff_r4 + 0x204))();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0x2b4) = *(undefined4 *)(unaff_r7 + 0x24);
    uVar12 = FUN_0c0b6d86();
    if ((uVar12 != 0) && ((uVar12 & 0xff) != 0x8e)) {
      return uVar12;
    }
  }
  else {
    uVar12 = 0;
    *(undefined4 *)(unaff_r4 + 0x2b4) = 0;
    *(undefined4 *)(unaff_r4 + 0x2b8) = 0;
  }
  iVar1 = *(int *)(unaff_r4 + 0x80);
  if (((*(int *)(iVar1 + 0x34) == 0) && (*(int *)(unaff_r4 + 0x1c) != 0)) &&
     (*(int *)(unaff_r4 + 0x2fc) != 0)) {
    bVar15 = false;
    iVar13 = 0;
    uVar6 = 0;
    while (uVar6 < *(uint *)(unaff_r4 + 0x2f8)) {
      font_utils_json_obj_create();
      if (*(int *)(unaff_r7 + 0x20) != 0) {
        if (bVar15) goto LAB_0c0c055e;
        bVar15 = true;
        iVar13 = extraout_r1;
      }
      uVar6 = extraout_r1 + 1;
    }
    iVar7 = *(int *)(unaff_r4 + 8);
    if (bVar15) {
      if (iVar13 != 0) {
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        if (((*(int *)(unaff_r4 + 0x10) <= iVar13) || (-1 < iVar7 << 0x16)) ||
           (puVar8 = *(undefined4 **)(iVar1 + 0x28), puVar8 == (undefined4 *)0xfffffffe))
        goto LAB_0c0c055e;
        if (puVar8 == (undefined4 *)0x0) {
          pcVar4 = *(code **)(**(int **)(unaff_r4 + 0x60) + 0x20);
          if (pcVar4 == (code *)0x0) {
            puVar5 = (undefined4 *)0xfffffffe;
          }
          else {
            puVar8 = (undefined4 *)(*pcVar4)(*(int **)(unaff_r4 + 0x60),0x2c636f76);
            puVar5 = puVar8;
            if (puVar8 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0xfffffffe;
            }
          }
          *(undefined4 **)(*(int *)(unaff_r4 + 0x80) + 0x28) = puVar5;
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c0c055e;
        }
        if ((((code *)*puVar8 == (code *)0x0) || (iVar1 = (*(code *)*puVar8)(), iVar1 != 0)) ||
           ((*(char *)(unaff_r7 + 0x24) != '.' ||
            (iVar1 = FUN_0c066608(unaff_r7 + 0x24,0x2c636f81,8), iVar1 != 0)))) goto LAB_0c0c055e;
      }
      *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xfffffffe;
    }
  }
LAB_0c0c055e:
  if ((*(int *)(unaff_r4 + 8) << 0x17 < 0) && (*(uint *)(unaff_r7 + 0x18) >> 0x10 != 0)) {
    uVar12 = lv_timer_handler();
    if (uVar12 != 0) {
      return uVar12;
    }
    FUN_0c0b5428();
    uVar12 = 0;
  }
  *(undefined **)(unaff_r4 + 0x208) = &UNK_0c136d9f;
  *(undefined4 *)(unaff_r4 + 0x210) = _FUN_0c0c07dc;
  *(undefined **)(unaff_r4 + 0x214) = &UNK_0c136855;
  *(undefined **)(unaff_r4 + 0x218) = &UNK_0c136423;
  *(undefined **)(unaff_r4 + 0x20c) = &UNK_0c136f01;
  return uVar12;
}


