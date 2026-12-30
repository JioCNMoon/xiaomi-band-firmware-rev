// userinfo_storage_string @ 0xc0c0458  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint userinfo_storage_string(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int unaff_r4;
  int unaff_r5;
  ushort unaff_r6;
  uint uVar13;
  uint uVar14;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint uVar15;
  uint unaff_r11;
  uint uVar16;
  bool bVar17;
  
  do {
    unaff_r8 = unaff_r8 + param_1;
    uVar5 = *(int *)(unaff_r7 + 4) - 4;
    while (uVar10 = *(undefined4 *)(unaff_r7 + 8), uVar5 < 4) {
      uVar5 = (3 - unaff_r11) + (unaff_r11 & 0xfffffffc);
      for (uVar15 = 3; uVar15 != uVar5; uVar15 = uVar15 - 1) {
        *(uint *)(unaff_r7 + 4) = uVar5;
        *(undefined4 *)(unaff_r7 + 8) = uVar10;
        bVar1 = FUN_0c0b6234(uVar10);
        uVar5 = *(uint *)(unaff_r7 + 4);
        uVar10 = *(undefined4 *)(unaff_r7 + 8);
        unaff_r8 = unaff_r8 + ((uint)bVar1 << ((uVar15 & 0x1f) << 3));
      }
      FUN_0c0b6dca(uVar10);
      do {
        do {
          if (*unaff_r10 == unaff_r8) {
            *unaff_r9 = *unaff_r9 + 1;
          }
          if (*unaff_r9 == 3) goto LAB_0c0c0498;
          do {
            unaff_r9 = unaff_r9 + 1;
            unaff_r10 = unaff_r10 + 6;
            if ((int *)(unaff_r7 + 0x98) == unaff_r9) {
              do {
                unaff_r6 = unaff_r6 + 1;
                if (*(ushort *)(unaff_r4 + 0x98) <= unaff_r6) {
                  iVar2 = 0;
                  iVar4 = 0x2c638750;
                  piVar9 = (int *)(unaff_r7 + 0x24);
                  goto LAB_0c0c029e;
                }
                *(uint *)(unaff_r7 + 0x1c) = (uint)unaff_r6 << 4;
                iVar2 = *(int *)(*(int *)(unaff_r4 + 0x9c) + *(int *)(unaff_r7 + 0x1c));
                if (iVar2 == 0x6670676d) {
                  iVar2 = 1;
                  *(undefined4 *)(unaff_r7 + 0x14) = 1;
                  goto LAB_0c0c0394;
                }
                if (iVar2 == 0x70726570) {
                  iVar2 = 2;
                  *(undefined4 *)(unaff_r7 + 0xc) = 1;
                  goto LAB_0c0c0394;
                }
              } while (iVar2 != 0x63767420);
              iVar2 = 0;
              *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c0c0394:
              unaff_r8 = 0;
              unaff_r9 = (int *)(unaff_r7 + 0x24);
              unaff_r10 = (int *)(iVar2 * 8 + 0x2c638750);
            }
          } while (*(int *)(*(int *)(unaff_r4 + 0x9c) + *(int *)(unaff_r7 + 0x1c) + 0xc) !=
                   unaff_r10[1]);
        } while (((unaff_r8 != 0) || (*(code **)(unaff_r4 + 0x204) == (code *)0x0)) ||
                (iVar2 = (**(code **)(unaff_r4 + 0x204))(), iVar2 != 0));
        uVar10 = *(undefined4 *)(unaff_r4 + 0x68);
        uVar5 = *(uint *)(*(int *)(unaff_r4 + 0x9c) + *(int *)(unaff_r7 + 0x1c) + 0xc);
        *(undefined4 *)(unaff_r7 + 8) = uVar10;
        iVar2 = FUN_0c0b6cf8(uVar10,uVar5);
        unaff_r11 = uVar5;
      } while (iVar2 != 0);
    }
    *(uint *)(unaff_r7 + 4) = uVar5;
    *(undefined4 *)(unaff_r7 + 8) = uVar10;
    param_1 = FUN_0c0b626c(uVar10);
  } while( true );
LAB_0c0c0498:
  *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 0x2000;
  goto LAB_0c0c02dc;
  while( true ) {
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0x18;
    piVar9 = piVar9 + 1;
    if (iVar2 == 0x1d) break;
LAB_0c0c029e:
    if ((*(int *)(unaff_r7 + 0x10) == 0) && (*(int *)(iVar4 + 4) == 0)) {
      *piVar9 = *piVar9 + 1;
    }
    if ((*(int *)(unaff_r7 + 0x14) == 0) && (*(int *)(iVar4 + 0xc) == 0)) {
      *piVar9 = *piVar9 + 1;
    }
    if ((*(int *)(unaff_r7 + 0xc) == 0) && (*(int *)(iVar4 + 0x14) == 0)) {
      *piVar9 = *piVar9 + 1;
    }
    if (*piVar9 == 3) goto LAB_0c0c0498;
  }
LAB_0c0c02dc:
  uVar10 = *(undefined4 *)(unaff_r5 + 0x1c);
  iVar2 = (**(code **)(unaff_r4 + 0x204))();
  *(int *)(unaff_r7 + 0x20) = iVar2;
  if ((iVar2 == 0) && (7 < *(uint *)(unaff_r7 + 0x24))) {
    iVar2 = FUN_0c0b6d86();
    *(int *)(unaff_r7 + 0x20) = iVar2;
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r4 + 0x300);
      iVar4 = *(int *)(unaff_r7 + 0x24);
      uVar13 = *(uint *)(iVar2 + 4);
      uVar15 = (*(ushort *)(iVar2 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 2) >> 8);
      uVar5 = (uVar13 >> 0x10 & 0xff) << 8;
      uVar14 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | uVar5 | uVar13 >> 0x18;
      if (0xfffeffff < uVar14) {
        uVar14 = uVar5 | uVar13 >> 0x18;
      }
      if ((uVar15 < 0x100) && ((uVar15 == 0 || (uVar14 - 4 < 0xfffe)))) {
        *(uint *)(unaff_r7 + 0x1c) = uVar15;
        uVar10 = FUN_0c0b6396(uVar10,1);
        iVar11 = *(int *)(unaff_r7 + 0x20);
        *(undefined4 *)(unaff_r4 + 0x310) = uVar10;
        if (iVar11 == 0) {
          uVar15 = *(uint *)(unaff_r7 + 0x1c);
          uVar13 = iVar2 + 8;
          uVar5 = 0;
          while ((uVar5 < uVar15 && (uVar13 = uVar13 + uVar14, uVar13 <= (uint)(iVar4 + iVar2)))) {
            *(undefined1 *)(*(int *)(unaff_r4 + 0x310) + uVar5) = *(undefined1 *)(uVar13 - uVar14);
            uVar5 = uVar5 + 1;
          }
          uVar10 = *(undefined4 *)(unaff_r7 + 0x24);
          *(uint *)(unaff_r4 + 0x308) = uVar5;
          *(undefined4 *)(unaff_r4 + 0x304) = uVar10;
          *(uint *)(unaff_r4 + 0x30c) = uVar14;
          goto LAB_0c0c04de;
        }
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = 3;
      }
      FUN_0c0b6cde();
      *(undefined4 *)(unaff_r4 + 0x304) = 0;
    }
LAB_0c0c04de:
    if (*(uint *)(unaff_r7 + 0x20) != 0) {
      return *(uint *)(unaff_r7 + 0x20);
    }
  }
  uVar5 = *(uint *)(unaff_r4 + 8) & 1;
  if (uVar5 == 0) {
    uVar5 = 0;
    goto LAB_0c0c055e;
  }
  if (*(int *)(*(int *)(unaff_r4 + 0x80) + 0x34) == 0) {
    uVar15 = (**(code **)(unaff_r4 + 0x204))();
    if ((uVar15 & 0xff) == 0x8e) {
      *(undefined4 *)(unaff_r4 + 0x2d4) = 0;
      uVar10 = 0;
LAB_0c0c05d0:
      *(undefined4 *)(unaff_r4 + 0x2d8) = uVar10;
      iVar2 = (**(code **)(unaff_r4 + 0x204))();
      if (iVar2 == 0) {
        uVar15 = *(uint *)(unaff_r7 + 0x24);
        if (*(short *)(unaff_r4 + 0xd2) == 0) {
          bVar17 = 0x1ffff < uVar15;
          if (bVar17) {
            uVar15 = 0x1ffff;
          }
          if (bVar17) {
            *(uint *)(unaff_r7 + 0x24) = uVar15;
          }
          uVar15 = *(uint *)(unaff_r7 + 0x24) >> 1;
        }
        else {
          uVar5 = 2;
          bVar17 = 0x3ffff < uVar15;
          if (bVar17) {
            uVar15 = 0x3ffff;
          }
          if (bVar17) {
            *(uint *)(unaff_r7 + 0x24) = uVar15;
          }
          uVar15 = *(uint *)(unaff_r7 + 0x24) >> 2;
        }
        *(uint *)(unaff_r4 + 0x2f8) = uVar15;
        uVar13 = *(uint *)(unaff_r4 + 0x10) + 1;
        if ((uVar13 != uVar15) && (uVar15 <= *(uint *)(unaff_r4 + 0x10))) {
          bVar17 = false;
          uVar14 = 0x7fffffff;
          uVar6 = *(uint *)(unaff_r4 + 0x9c);
          uVar16 = uVar6 + (uint)*(ushort *)(unaff_r4 + 0x98) * 0x10;
          for (; uVar6 < uVar16; uVar6 = uVar6 + 0x10) {
            uVar3 = *(int *)(uVar6 + 8) - *(int *)(unaff_r5 + 8);
            if ((0 < (int)uVar3) && ((int)uVar3 < (int)uVar14)) {
              bVar17 = true;
              uVar14 = uVar3;
            }
          }
          if (!bVar17) {
            uVar14 = *(int *)(unaff_r5 + 4) - *(int *)(unaff_r5 + 8);
          }
          if (uVar14 < uVar13 << uVar5) {
            iVar2 = 0;
            if (uVar15 != 0) {
              iVar2 = uVar15 - 1;
            }
            *(int *)(unaff_r4 + 0x10) = iVar2;
          }
          else {
            *(uint *)(unaff_r4 + 0x2f8) = uVar13;
            *(uint *)(unaff_r7 + 0x24) = uVar13 << uVar5;
          }
        }
        uVar15 = FUN_0c0b6d86();
      }
      else {
        uVar15 = 0x90;
      }
    }
    else if (uVar15 == 0) {
      uVar10 = 0;
      if (*(int *)(*(int *)(unaff_r4 + 0x80) + 0x34) == 0) {
        uVar10 = *(undefined4 *)(unaff_r5 + 8);
      }
      goto LAB_0c0c05d0;
    }
    if ((*(int *)(unaff_r4 + 0x2d4) != 0) && ((uVar15 & 0xff) == 0x8e)) {
      return uVar15;
    }
    if (uVar15 != 0) {
      return uVar15;
    }
  }
  uVar5 = FUN_0c0bfee0();
  if ((uVar5 != 0) && ((uVar5 & 0xff) != 0x8e)) {
    return uVar5;
  }
  iVar2 = (**(code **)(unaff_r4 + 0x204))();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r4 + 0x2ac) = *(undefined4 *)(unaff_r7 + 0x24);
    uVar5 = FUN_0c0b6d86();
    if ((uVar5 != 0) && ((uVar5 & 0xff) != 0x8e)) {
      return uVar5;
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x2ac) = 0;
    *(undefined4 *)(unaff_r4 + 0x2b0) = 0;
  }
  iVar2 = (**(code **)(unaff_r4 + 0x204))();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r4 + 0x2b4) = *(undefined4 *)(unaff_r7 + 0x24);
    uVar5 = FUN_0c0b6d86();
    if ((uVar5 != 0) && ((uVar5 & 0xff) != 0x8e)) {
      return uVar5;
    }
  }
  else {
    uVar5 = 0;
    *(undefined4 *)(unaff_r4 + 0x2b4) = 0;
    *(undefined4 *)(unaff_r4 + 0x2b8) = 0;
  }
  iVar2 = *(int *)(unaff_r4 + 0x80);
  if (((*(int *)(iVar2 + 0x34) == 0) && (*(int *)(unaff_r4 + 0x1c) != 0)) &&
     (*(int *)(unaff_r4 + 0x2fc) != 0)) {
    bVar17 = false;
    iVar4 = 0;
    uVar15 = 0;
    while (uVar15 < *(uint *)(unaff_r4 + 0x2f8)) {
      font_utils_json_obj_create();
      if (*(int *)(unaff_r7 + 0x20) != 0) {
        if (bVar17) goto LAB_0c0c055e;
        bVar17 = true;
        iVar4 = extraout_r1;
      }
      uVar15 = extraout_r1 + 1;
    }
    iVar11 = *(int *)(unaff_r4 + 8);
    if (bVar17) {
      if (iVar4 != 0) {
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        if (((*(int *)(unaff_r4 + 0x10) <= iVar4) || (-1 < iVar11 << 0x16)) ||
           (puVar12 = *(undefined4 **)(iVar2 + 0x28), puVar12 == (undefined4 *)0xfffffffe))
        goto LAB_0c0c055e;
        if (puVar12 == (undefined4 *)0x0) {
          pcVar7 = *(code **)(**(int **)(unaff_r4 + 0x60) + 0x20);
          if (pcVar7 == (code *)0x0) {
            puVar8 = (undefined4 *)0xfffffffe;
          }
          else {
            puVar12 = (undefined4 *)(*pcVar7)(*(int **)(unaff_r4 + 0x60),0x2c636f76);
            puVar8 = puVar12;
            if (puVar12 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0xfffffffe;
            }
          }
          *(undefined4 **)(*(int *)(unaff_r4 + 0x80) + 0x28) = puVar8;
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c0c055e;
        }
        if ((((code *)*puVar12 == (code *)0x0) || (iVar2 = (*(code *)*puVar12)(), iVar2 != 0)) ||
           ((*(char *)(unaff_r7 + 0x24) != '.' ||
            (iVar2 = FUN_0c066608(unaff_r7 + 0x24,0x2c636f81,8), iVar2 != 0)))) goto LAB_0c0c055e;
      }
      *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xfffffffe;
    }
  }
LAB_0c0c055e:
  if ((*(int *)(unaff_r4 + 8) << 0x17 < 0) && (*(uint *)(unaff_r7 + 0x18) >> 0x10 != 0)) {
    uVar5 = lv_timer_handler();
    if (uVar5 != 0) {
      return uVar5;
    }
    FUN_0c0b5428();
    uVar5 = 0;
  }
  *(undefined **)(unaff_r4 + 0x208) = &UNK_0c136d9f;
  *(undefined4 *)(unaff_r4 + 0x210) = _FUN_0c0c07dc;
  *(undefined **)(unaff_r4 + 0x214) = &UNK_0c136855;
  *(undefined **)(unaff_r4 + 0x218) = &UNK_0c136423;
  *(undefined **)(unaff_r4 + 0x20c) = &UNK_0c136f01;
  return uVar5;
}


