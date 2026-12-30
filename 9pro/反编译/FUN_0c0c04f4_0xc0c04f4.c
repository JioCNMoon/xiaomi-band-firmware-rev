// FUN_0c0c04f4 @ 0xc0c04f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c0c04f4(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int in_r3;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r4;
  int unaff_r5;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r7;
  uint unaff_r8;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  
  if (*(int *)(in_r3 + 0x34) == 0) {
    uVar1 = (**(code **)(unaff_r4 + 0x204))();
    if ((uVar1 & 0xff) == 0x8e) {
      *(undefined4 *)(unaff_r4 + 0x2d4) = 0;
      uVar11 = 0;
LAB_0c0c05d0:
      *(undefined4 *)(unaff_r4 + 0x2d8) = uVar11;
      iVar2 = (**(code **)(unaff_r4 + 0x204))();
      if (iVar2 == 0) {
        uVar1 = *(uint *)(unaff_r7 + 0x24);
        if (*(short *)(unaff_r4 + 0xd2) == 0) {
          bVar15 = 0x1ffff < uVar1;
          if (bVar15) {
            uVar1 = 0x1ffff;
          }
          if (bVar15) {
            *(uint *)(unaff_r7 + 0x24) = uVar1;
          }
          uVar1 = *(uint *)(unaff_r7 + 0x24) >> 1;
        }
        else {
          unaff_r8 = 2;
          bVar15 = 0x3ffff < uVar1;
          if (bVar15) {
            uVar1 = 0x3ffff;
          }
          if (bVar15) {
            *(uint *)(unaff_r7 + 0x24) = uVar1;
          }
          uVar1 = *(uint *)(unaff_r7 + 0x24) >> 2;
        }
        *(uint *)(unaff_r4 + 0x2f8) = uVar1;
        uVar4 = *(uint *)(unaff_r4 + 0x10) + 1;
        if ((uVar4 != uVar1) && (uVar1 <= *(uint *)(unaff_r4 + 0x10))) {
          bVar15 = false;
          uVar10 = 0x7fffffff;
          uVar5 = *(uint *)(unaff_r4 + 0x9c);
          uVar12 = uVar4 << (unaff_r8 & 0xff);
          uVar14 = uVar5 + (uint)*(ushort *)(unaff_r4 + 0x98) * 0x10;
          for (; uVar5 < uVar14; uVar5 = uVar5 + 0x10) {
            uVar3 = *(int *)(uVar5 + 8) - *(int *)(unaff_r5 + 8);
            if ((0 < (int)uVar3) && ((int)uVar3 < (int)uVar10)) {
              bVar15 = true;
              uVar10 = uVar3;
            }
          }
          if (!bVar15) {
            uVar10 = *(int *)(unaff_r5 + 4) - *(int *)(unaff_r5 + 8);
          }
          if (uVar10 < uVar12) {
            iVar2 = 0;
            if (uVar1 != 0) {
              iVar2 = uVar1 - 1;
            }
            *(int *)(unaff_r4 + 0x10) = iVar2;
          }
          else {
            *(uint *)(unaff_r4 + 0x2f8) = uVar4;
            *(uint *)(unaff_r7 + 0x24) = uVar12;
          }
        }
        uVar1 = FUN_0c0b6d86();
      }
      else {
        uVar1 = 0x90;
      }
    }
    else if (uVar1 == 0) {
      uVar11 = 0;
      if (*(int *)(*(int *)(unaff_r4 + 0x80) + 0x34) == 0) {
        uVar11 = *(undefined4 *)(unaff_r5 + 8);
      }
      goto LAB_0c0c05d0;
    }
    if ((*(int *)(unaff_r4 + 0x2d4) != 0) && ((uVar1 & 0xff) == 0x8e)) {
      return uVar1;
    }
    if (uVar1 != 0) {
      return uVar1;
    }
  }
  uVar1 = FUN_0c0bfee0();
  if ((uVar1 != 0) && ((uVar1 & 0xff) != 0x8e)) {
    return uVar1;
  }
  iVar2 = (**(code **)(unaff_r4 + 0x204))();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r4 + 0x2ac) = *(undefined4 *)(unaff_r7 + 0x24);
    uVar1 = FUN_0c0b6d86();
    if ((uVar1 != 0) && ((uVar1 & 0xff) != 0x8e)) {
      return uVar1;
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x2ac) = 0;
    *(undefined4 *)(unaff_r4 + 0x2b0) = 0;
  }
  iVar2 = (**(code **)(unaff_r4 + 0x204))();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r4 + 0x2b4) = *(undefined4 *)(unaff_r7 + 0x24);
    uVar1 = FUN_0c0b6d86();
    if ((uVar1 != 0) && ((uVar1 & 0xff) != 0x8e)) {
      return uVar1;
    }
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(unaff_r4 + 0x2b4) = 0;
    *(undefined4 *)(unaff_r4 + 0x2b8) = 0;
  }
  iVar2 = *(int *)(unaff_r4 + 0x80);
  if (((*(int *)(iVar2 + 0x34) == 0) && (*(int *)(unaff_r4 + 0x1c) != 0)) &&
     (*(int *)(unaff_r4 + 0x2fc) != 0)) {
    bVar15 = false;
    iVar13 = 0;
    uVar4 = 0;
    while (uVar4 < *(uint *)(unaff_r4 + 0x2f8)) {
      font_utils_json_obj_create();
      if (*(int *)(unaff_r7 + 0x20) != 0) {
        if (bVar15) goto LAB_0c0c055e;
        bVar15 = true;
        iVar13 = extraout_r1;
      }
      uVar4 = extraout_r1 + 1;
    }
    iVar8 = *(int *)(unaff_r4 + 8);
    if (bVar15) {
      if (iVar13 != 0) {
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        if (((*(int *)(unaff_r4 + 0x10) <= iVar13) || (-1 < iVar8 << 0x16)) ||
           (puVar9 = *(undefined4 **)(iVar2 + 0x28), puVar9 == (undefined4 *)0xfffffffe))
        goto LAB_0c0c055e;
        if (puVar9 == (undefined4 *)0x0) {
          pcVar6 = *(code **)(**(int **)(unaff_r4 + 0x60) + 0x20);
          if (pcVar6 == (code *)0x0) {
            puVar7 = (undefined4 *)0xfffffffe;
          }
          else {
            puVar9 = (undefined4 *)(*pcVar6)(*(int **)(unaff_r4 + 0x60),0x2c636f76);
            puVar7 = puVar9;
            if (puVar9 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)0xfffffffe;
            }
          }
          *(undefined4 **)(*(int *)(unaff_r4 + 0x80) + 0x28) = puVar7;
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c0c055e;
        }
        if ((((code *)*puVar9 == (code *)0x0) || (iVar2 = (*(code *)*puVar9)(), iVar2 != 0)) ||
           ((*(char *)(unaff_r7 + 0x24) != '.' ||
            (iVar2 = FUN_0c066608(unaff_r7 + 0x24,0x2c636f81,8), iVar2 != 0)))) goto LAB_0c0c055e;
      }
      *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xfffffffe;
    }
  }
LAB_0c0c055e:
  if ((*(int *)(unaff_r4 + 8) << 0x17 < 0) && (*(uint *)(unaff_r7 + 0x18) >> 0x10 != 0)) {
    uVar1 = lv_timer_handler();
    if (uVar1 != 0) {
      return uVar1;
    }
    FUN_0c0b5428();
    uVar1 = 0;
  }
  *(undefined **)(unaff_r4 + 0x208) = &UNK_0c136d9f;
  *(undefined4 *)(unaff_r4 + 0x210) = _FUN_0c0c07dc;
  *(undefined **)(unaff_r4 + 0x214) = &UNK_0c136855;
  *(undefined **)(unaff_r4 + 0x218) = &UNK_0c136423;
  *(undefined **)(unaff_r4 + 0x20c) = &UNK_0c136f01;
  return uVar1;
}


