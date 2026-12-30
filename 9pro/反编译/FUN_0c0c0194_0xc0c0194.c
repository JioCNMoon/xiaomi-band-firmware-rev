// FUN_0c0c0194 @ 0xc0c0194  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c0c0194(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int extraout_r1;
  uint uVar9;
  code *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uStack_a0;
  uint auStack_9c [29];
  uint uStack_28;
  
  piVar5 = (int *)FUN_0c0b5b3e(*(undefined4 *)(*(int *)(param_2 + 0x60) + 4),0x2c6361c0);
  if ((piVar5 == (int *)0x0) || (iVar20 = *(int *)(*piVar5 + 0x14), iVar20 == 0)) {
    return 0xb;
  }
  uVar6 = FUN_0c0b61a8(param_1,0);
  if (uVar6 != 0) {
    return uVar6;
  }
  uVar6 = (**(code **)(iVar20 + 4))(param_1,param_2,param_3,param_4,param_5);
  if (uVar6 != 0) {
    return uVar6;
  }
  iVar12 = *(int *)(param_2 + 0x94);
  if ((((iVar12 != 0x10000) && (iVar12 != 0x20000)) && (iVar12 != 0x74727565)) &&
     ((iVar12 != -0x5a949d9c && (iVar12 != -0x5a938c8c)))) {
    return 2;
  }
  iVar12 = *(int *)(param_2 + 0x68);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
  if ((int)param_3 < 0) {
    return 0;
  }
  uVar6 = (**(code **)(iVar20 + 8))(iVar12,param_2,param_3,param_4,param_5);
  if (uVar6 != 0) {
    return uVar6;
  }
  iVar20 = *(int *)(param_2 + 0x14);
  if (iVar20 != 0) {
    iVar21 = 0x2c638a68;
    iVar17 = 0;
    do {
      iVar7 = FUN_0c06683a(iVar20,iVar21);
      if (iVar7 != 0) goto LAB_0c0c0498;
      iVar17 = iVar17 + 1;
      iVar21 = iVar21 + 0x14;
    } while (iVar17 != 0x1a);
  }
  func_0x0c4349c0(auStack_9c,0,0x74);
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  for (uVar16 = 0; uVar16 < *(ushort *)(param_2 + 0x98); uVar16 = uVar16 + 1) {
    iVar20 = (uint)uVar16 * 0x10;
    iVar17 = *(int *)(*(int *)(param_2 + 0x9c) + iVar20);
    if (iVar17 == 0x6670676d) {
      iVar17 = 1;
      bVar2 = true;
LAB_0c0c0394:
      iVar21 = 0;
      puVar13 = auStack_9c;
      piVar5 = (int *)(iVar17 * 8 + 0x2c638750);
      do {
        if (*(int *)(*(int *)(param_2 + 0x9c) + iVar20 + 0xc) == piVar5[1]) {
          if (((iVar21 == 0) && (*(code **)(param_2 + 0x204) != (code *)0x0)) &&
             (iVar17 = (**(code **)(param_2 + 0x204))
                                 (param_2,*(undefined4 *)(*(int *)(param_2 + 0x9c) + iVar20),
                                  *(undefined4 *)(param_2 + 0x68),0), iVar17 == 0)) {
            uVar22 = *(undefined4 *)(param_2 + 0x68);
            uVar9 = *(uint *)(*(int *)(param_2 + 0x9c) + iVar20 + 0xc);
            iVar17 = FUN_0c0b6cf8(uVar22,uVar9);
            uVar6 = uVar9;
            if (iVar17 == 0) {
              for (; 3 < uVar6; uVar6 = uVar6 - 4) {
                iVar17 = FUN_0c0b626c(uVar22);
                iVar21 = iVar21 + iVar17;
              }
              for (uVar6 = 3; uVar6 != (3 - uVar9) + (uVar9 & 0xfffffffc); uVar6 = uVar6 - 1) {
                bVar4 = FUN_0c0b6234(uVar22);
                iVar21 = iVar21 + ((uint)bVar4 << ((uVar6 & 0x1f) << 3));
              }
              FUN_0c0b6dca(uVar22);
            }
          }
          if (*piVar5 == iVar21) {
            *puVar13 = *puVar13 + 1;
          }
          if (*puVar13 == 3) goto LAB_0c0c0498;
        }
        puVar13 = puVar13 + 1;
        piVar5 = piVar5 + 6;
      } while (&uStack_28 != puVar13);
    }
    else {
      if (iVar17 == 0x70726570) {
        iVar17 = 2;
        bVar3 = true;
        goto LAB_0c0c0394;
      }
      if (iVar17 == 0x63767420) {
        iVar17 = 0;
        bVar1 = true;
        goto LAB_0c0c0394;
      }
    }
  }
  iVar20 = 0;
  iVar17 = 0x2c638750;
  puVar13 = auStack_9c;
  do {
    if ((!bVar1) && (*(int *)(iVar17 + 4) == 0)) {
      *puVar13 = *puVar13 + 1;
    }
    if ((!bVar2) && (*(int *)(iVar17 + 0xc) == 0)) {
      *puVar13 = *puVar13 + 1;
    }
    if ((!bVar3) && (*(int *)(iVar17 + 0x14) == 0)) {
      *puVar13 = *puVar13 + 1;
    }
    if (*puVar13 == 3) goto LAB_0c0c0498;
    iVar20 = iVar20 + 1;
    iVar17 = iVar17 + 0x18;
    puVar13 = puVar13 + 1;
  } while (iVar20 != 0x1d);
LAB_0c0c02dc:
  uVar22 = *(undefined4 *)(iVar12 + 0x1c);
  uStack_a0 = (**(code **)(param_2 + 0x204))(param_2,0x68646d78,iVar12,auStack_9c);
  if ((uStack_a0 == 0) && (7 < auStack_9c[0])) {
    uStack_a0 = FUN_0c0b6d86(iVar12,auStack_9c[0],param_2 + 0x300);
    uVar6 = auStack_9c[0];
    if (uStack_a0 == 0) {
      iVar20 = *(int *)(param_2 + 0x300);
      uVar18 = *(uint *)(iVar20 + 4);
      uVar14 = (*(ushort *)(iVar20 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar20 + 2) >> 8);
      uVar9 = (uVar18 >> 0x10 & 0xff) << 8;
      uVar19 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | uVar9 | uVar18 >> 0x18;
      if (0xfffeffff < uVar19) {
        uVar19 = uVar9 | uVar18 >> 0x18;
      }
      if ((uVar14 < 0x100) && ((uVar14 == 0 || (uVar19 - 4 < 0xfffe)))) {
        uVar22 = FUN_0c0b6396(uVar22,1,0,uVar14,0,&uStack_a0);
        *(undefined4 *)(param_2 + 0x310) = uVar22;
        if (uStack_a0 == 0) {
          uVar18 = iVar20 + 8;
          uVar9 = 0;
          while ((uVar9 < uVar14 && (uVar18 = uVar18 + uVar19, uVar18 <= uVar6 + iVar20))) {
            *(undefined1 *)(*(int *)(param_2 + 0x310) + uVar9) = *(undefined1 *)(uVar18 - uVar19);
            uVar9 = uVar9 + 1;
          }
          *(uint *)(param_2 + 0x308) = uVar9;
          *(uint *)(param_2 + 0x304) = auStack_9c[0];
          *(uint *)(param_2 + 0x30c) = uVar19;
          goto LAB_0c0c04de;
        }
      }
      else {
        uStack_a0 = 3;
      }
      FUN_0c0b6cde(iVar12,param_2 + 0x300);
      *(undefined4 *)(param_2 + 0x304) = 0;
    }
LAB_0c0c04de:
    if (uStack_a0 != 0) {
      return uStack_a0;
    }
  }
  uVar6 = *(uint *)(param_2 + 8) & 1;
  if (uVar6 == 0) {
    uVar6 = 0;
    goto LAB_0c0c055e;
  }
  if (*(int *)(*(int *)(param_2 + 0x80) + 0x34) == 0) {
    uVar9 = (**(code **)(param_2 + 0x204))(param_2,0x676c7966,iVar12,param_2 + 0x2d4);
    if ((uVar9 & 0xff) == 0x8e) {
      *(undefined4 *)(param_2 + 0x2d4) = 0;
      uVar22 = 0;
LAB_0c0c05d0:
      *(undefined4 *)(param_2 + 0x2d8) = uVar22;
      iVar20 = (**(code **)(param_2 + 0x204))(param_2,0x6c6f6361,iVar12,auStack_9c);
      if (iVar20 == 0) {
        if (*(short *)(param_2 + 0xd2) == 0) {
          if (0x1ffff < auStack_9c[0]) {
            auStack_9c[0] = 0x1ffff;
          }
          uVar9 = auStack_9c[0] >> 1;
        }
        else {
          uVar6 = 2;
          if (0x3ffff < auStack_9c[0]) {
            auStack_9c[0] = 0x3ffff;
          }
          uVar9 = auStack_9c[0] >> 2;
        }
        *(uint *)(param_2 + 0x2f8) = uVar9;
        uVar14 = *(uint *)(param_2 + 0x10) + 1;
        if ((uVar14 != uVar9) && (uVar9 <= *(uint *)(param_2 + 0x10))) {
          bVar1 = false;
          uVar18 = 0x7fffffff;
          uVar19 = *(uint *)(param_2 + 0x9c);
          uVar23 = uVar19 + (uint)*(ushort *)(param_2 + 0x98) * 0x10;
          for (; uVar19 < uVar23; uVar19 = uVar19 + 0x10) {
            uVar8 = *(int *)(uVar19 + 8) - *(int *)(iVar12 + 8);
            if ((0 < (int)uVar8) && ((int)uVar8 < (int)uVar18)) {
              bVar1 = true;
              uVar18 = uVar8;
            }
          }
          if (!bVar1) {
            uVar18 = *(int *)(iVar12 + 4) - *(int *)(iVar12 + 8);
          }
          if (uVar18 < uVar14 << uVar6) {
            iVar20 = 0;
            if (uVar9 != 0) {
              iVar20 = uVar9 - 1;
            }
            *(int *)(param_2 + 0x10) = iVar20;
          }
          else {
            *(uint *)(param_2 + 0x2f8) = uVar14;
            auStack_9c[0] = uVar14 << uVar6;
          }
        }
        uVar9 = FUN_0c0b6d86(iVar12,auStack_9c[0],param_2 + 0x2fc);
      }
      else {
        uVar9 = 0x90;
      }
    }
    else if (uVar9 == 0) {
      uVar22 = 0;
      if (*(int *)(*(int *)(param_2 + 0x80) + 0x34) == 0) {
        uVar22 = *(undefined4 *)(iVar12 + 8);
      }
      goto LAB_0c0c05d0;
    }
    if ((*(int *)(param_2 + 0x2d4) != 0) && ((uVar9 & 0xff) == 0x8e)) {
      return uVar9;
    }
    if (uVar9 != 0) {
      return uVar9;
    }
  }
  uVar6 = FUN_0c0bfee0(param_2,iVar12);
  if ((uVar6 != 0) && ((uVar6 & 0xff) != 0x8e)) {
    return uVar6;
  }
  iVar20 = (**(code **)(param_2 + 0x204))(param_2,0x6670676d,iVar12,auStack_9c);
  if (iVar20 == 0) {
    *(uint *)(param_2 + 0x2ac) = auStack_9c[0];
    uVar6 = FUN_0c0b6d86(iVar12,auStack_9c[0],param_2 + 0x2b0);
    if ((uVar6 != 0) && ((uVar6 & 0xff) != 0x8e)) {
      return uVar6;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x2ac) = 0;
    *(undefined4 *)(param_2 + 0x2b0) = 0;
  }
  iVar20 = (**(code **)(param_2 + 0x204))(param_2,0x70726570,iVar12,auStack_9c);
  if (iVar20 == 0) {
    *(uint *)(param_2 + 0x2b4) = auStack_9c[0];
    uVar6 = FUN_0c0b6d86(iVar12,auStack_9c[0],param_2 + 0x2b8);
    if ((uVar6 != 0) && ((uVar6 & 0xff) != 0x8e)) {
      return uVar6;
    }
  }
  else {
    uVar6 = 0;
    *(undefined4 *)(param_2 + 0x2b4) = 0;
    *(undefined4 *)(param_2 + 0x2b8) = 0;
  }
  iVar20 = *(int *)(param_2 + 0x80);
  if (((*(int *)(iVar20 + 0x34) == 0) && (*(int *)(param_2 + 0x1c) != 0)) &&
     (*(int *)(param_2 + 0x2fc) != 0)) {
    bVar1 = false;
    iVar12 = 0;
    uVar9 = 0;
    while (uVar9 < *(uint *)(param_2 + 0x2f8)) {
      font_utils_json_obj_create(param_2,uVar9,&uStack_a0);
      if (uStack_a0 != 0) {
        if (bVar1) goto LAB_0c0c055e;
        bVar1 = true;
        iVar12 = extraout_r1;
      }
      uVar9 = extraout_r1 + 1;
    }
    if (bVar1) {
      if (iVar12 != 0) {
        auStack_9c[0] = auStack_9c[0] & 0xffffff00;
        if (((*(int *)(param_2 + 0x10) <= iVar12) || (-1 < *(int *)(param_2 + 8) << 0x16)) ||
           (puVar15 = *(undefined4 **)(iVar20 + 0x28), puVar15 == (undefined4 *)0xfffffffe))
        goto LAB_0c0c055e;
        if (puVar15 == (undefined4 *)0x0) {
          pcVar10 = *(code **)(**(int **)(param_2 + 0x60) + 0x20);
          if (pcVar10 == (code *)0x0) {
            puVar11 = (undefined4 *)0xfffffffe;
          }
          else {
            puVar15 = (undefined4 *)(*pcVar10)(*(int **)(param_2 + 0x60),0x2c636f76);
            puVar11 = puVar15;
            if (puVar15 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0xfffffffe;
            }
          }
          *(undefined4 **)(*(int *)(param_2 + 0x80) + 0x28) = puVar11;
          if (puVar15 == (undefined4 *)0x0) goto LAB_0c0c055e;
        }
        if ((((code *)*puVar15 == (code *)0x0) ||
            (iVar20 = (*(code *)*puVar15)(param_2,iVar12,auStack_9c,8), iVar20 != 0)) ||
           (((auStack_9c[0] & 0xff) != 0x2e ||
            (iVar20 = FUN_0c066608(auStack_9c,0x2c636f81,8), iVar20 != 0)))) goto LAB_0c0c055e;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffffe;
    }
  }
LAB_0c0c055e:
  if ((*(int *)(param_2 + 8) << 0x17 < 0) && (param_3 >> 0x10 != 0)) {
    uVar6 = lv_timer_handler(param_2);
    if (uVar6 != 0) {
      return uVar6;
    }
    FUN_0c0b5428(param_2);
    uVar6 = 0;
  }
  *(undefined **)(param_2 + 0x208) = &UNK_0c136d9f;
  *(undefined4 *)(param_2 + 0x210) = _FUN_0c0c07dc;
  *(undefined **)(param_2 + 0x214) = &UNK_0c136855;
  *(undefined **)(param_2 + 0x218) = &UNK_0c136423;
  *(undefined **)(param_2 + 0x20c) = &UNK_0c136f01;
  return uVar6;
LAB_0c0c0498:
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
  goto LAB_0c0c02dc;
}


