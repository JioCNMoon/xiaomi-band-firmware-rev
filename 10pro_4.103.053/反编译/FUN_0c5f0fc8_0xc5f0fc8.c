// FUN_0c5f0fc8 @ 0xc5f0fc8  (thumb)

int * FUN_0c5f0fc8(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  uint uVar9;
  short sVar10;
  short sVar11;
  undefined2 uVar12;
  ushort uVar13;
  undefined8 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  uint uVar17;
  ushort uVar18;
  int iVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  longlong lVar27;
  undefined8 uVar28;
  undefined8 uStack_38;
  int iStack_30;
  int iStack_2c;
  
  if ((puRam20104ec0 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    piVar5 = (int *)FUN_0ca4ef40(3,0,0x2cc424ec,0x2cc42484,0x2cc42510);
    return piVar5;
  }
  if (*(code **)(*param_1 + 0x1c) == (code *)0xc5f0dfd) {
    if (0x13 < param_1[0x27] - 10U) {
      return param_1;
    }
    iVar4 = *(int *)((param_1[0x27] - 10U) * 4 + 0x2cdc3aa4);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x1c))();
  }
  puVar3 = puRam20104ec0;
  piVar5 = (int *)(iVar4 + -4);
  switch(piVar5) {
  case (int *)0x0:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    fVar23 = (float)param_2[4];
    fVar22 = (float)param_2[3];
    fVar21 = (float)param_2[2];
    pcVar6 = (char *)*puRam20104ec0;
    if (pcVar6 == (char *)0x0) {
      return (int *)0x3;
    }
    if (*pcVar6 != '\0') {
      if (pcVar6[1] != '\0') {
        puVar14 = *(undefined8 **)(pcVar6 + 4);
        if (puVar14 == (undefined8 *)0x0) {
          piVar5 = (int *)0x4;
        }
        else {
          uVar17 = (uint)*(ushort *)((int)puVar14 + 0x12);
          puVar15 = *(undefined2 **)((int)puVar14 + 0x16);
          if (*(ushort *)(puVar14 + 2) <= uVar17) {
            FUN_0cacdac8(pcVar6,4);
            uVar17 = (uint)*(ushort *)((int)puVar14 + 0x12);
          }
          if (uVar17 == 0) {
            *puVar14 = uVar24;
            *puVar15 = 0;
          }
          else {
            uVar9 = (int)uVar24 - *(int *)(puVar14 + 1);
            iVar4 = (int)uVar9 >> 0x1f;
            if ((int)((iVar4 + 1) - (uint)(uVar9 < 0xffff8000)) < 0 !=
                (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar9 < 0xffff8000)))) {
              iVar4 = -1;
              uVar9 = 0xffff8000;
            }
            if ((int)(uint)(uVar9 < 0x8000) <= iVar4) {
              uVar9 = 0x7fff;
            }
            puVar15[uVar17 * 5] = (short)uVar9;
          }
          iVar4 = FPToFixed(fVar21 / 9.8,0x20,0x20,0x11,0,3);
          puVar14[1] = uVar24;
          if (iVar4 < 0x100000) {
            iVar16 = -0x100000;
            if (-0x100000 < iVar4) {
              iVar16 = iVar4;
            }
            if (iVar4 < 0) {
              sVar11 = (short)((uint)-iVar16 >> 0x10) + 0x2000;
              uVar8 = (undefined2)-iVar16;
            }
            else {
              uVar8 = (undefined2)iVar16;
              sVar11 = (short)((uint)iVar16 >> 0x10);
            }
          }
          else {
            sVar11 = 0xf;
            uVar8 = 0xffff;
          }
          iVar4 = FPToFixed(fVar22 / 9.8,0x20,0x20,0x11,0,3);
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 5 + 1] = uVar8;
          if (iVar4 < 0x100000) {
            iVar16 = -0x100000;
            if (-0x100000 < iVar4) {
              iVar16 = iVar4;
            }
            if (iVar4 < 0) {
              iVar16 = -iVar16;
            }
            uVar8 = (undefined2)iVar16;
            if (iVar4 < 0) {
              sVar11 = sVar11 + 0x4000;
            }
            sVar10 = (short)((iVar16 >> 0x10 & 0xfffU) << 4);
          }
          else {
            sVar10 = 0xf0;
            uVar8 = 0xffff;
          }
          iVar4 = FPToFixed(fVar23 / 9.8,0x20,0x20,0x11,0,3);
          uVar18 = sVar11 + sVar10;
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 5 + 2] = uVar8;
          if (iVar4 < 0x100000) {
            iVar16 = -0x100000;
            if (-0x100000 < iVar4) {
              iVar16 = iVar4;
            }
            if (iVar4 < 0) {
              uVar8 = (undefined2)-iVar16;
              uVar18 = uVar18 ^ 0x8000;
              uVar13 = (ushort)((uint)-iVar16 >> 8) & 0xff00;
            }
            else {
              uVar8 = (undefined2)iVar16;
              uVar13 = (ushort)((uint)iVar16 >> 8) & 0xff00;
            }
          }
          else {
            uVar13 = 0xf00;
            uVar8 = 0xffff;
          }
          piVar5 = (int *)0x0;
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 5 + 3] = uVar8;
          uVar1 = *(ushort *)((int)puVar14 + 0x12);
          *(ushort *)((int)puVar14 + 0x12) = uVar1 + 1;
          puVar15[(uint)uVar1 * 5 + 4] = uVar18 + uVar13;
        }
        return piVar5;
      }
      return (int *)0x6;
    }
    return (int *)0x5;
  case (int *)0x1:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    fVar23 = (float)param_2[4];
    fVar22 = (float)param_2[3];
    fVar21 = (float)param_2[2];
    pcVar6 = (char *)*puRam20104ec0;
    if (pcVar6 == (char *)0x0) {
      return (int *)0x3;
    }
    if (*pcVar6 != '\0') {
      if (pcVar6[1] != '\0') {
        puVar14 = *(undefined8 **)(pcVar6 + 8);
        if (puVar14 == (undefined8 *)0x0) {
          piVar5 = (int *)0x4;
        }
        else {
          uVar17 = (uint)*(ushort *)((int)puVar14 + 0x12);
          puVar15 = *(undefined2 **)((int)puVar14 + 0x16);
          if (*(ushort *)(puVar14 + 2) <= uVar17) {
            FUN_0cacdac8(pcVar6,5);
            uVar17 = (uint)*(ushort *)((int)puVar14 + 0x12);
          }
          if (uVar17 == 0) {
            *puVar14 = uVar24;
            *puVar15 = 0;
          }
          else {
            uVar9 = (int)uVar24 - *(int *)(puVar14 + 1);
            iVar4 = (int)uVar9 >> 0x1f;
            if ((int)((iVar4 + 1) - (uint)(uVar9 < 0xffff8000)) < 0 !=
                (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar9 < 0xffff8000)))) {
              iVar4 = -1;
              uVar9 = 0xffff8000;
            }
            if ((int)(uint)(uVar9 < 0x8000) <= iVar4) {
              uVar9 = 0x7fff;
            }
            puVar15[uVar17 * 8] = (short)uVar9;
          }
          puVar14[1] = uVar24;
          lVar27 = FUN_0ca9ddec((fVar21 / 1000.0) * 6.871948e+10);
          iVar4 = (int)((ulonglong)lVar27 >> 0x20);
          sVar11 = 0xf;
          if (lVar27 < 0x1000000000) {
            lVar2 = lVar27;
            if (iVar4 == -0x11 || iVar4 + 0x11 < 0 != SCARRY4(iVar4,0x11)) {
              lVar2 = -0x1000000000;
            }
            iVar4 = (int)lVar2;
            sVar11 = (short)((ulonglong)lVar2 >> 0x20);
            if (lVar27 < 0) {
              bVar20 = iVar4 != 0;
              iVar4 = -iVar4;
              sVar11 = (0x2000 - sVar11) - (ushort)bVar20;
            }
          }
          else {
            iVar4 = -1;
          }
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 8 + 2] = (short)iVar4;
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 8 + 1] = (short)((uint)iVar4 >> 0x10);
          lVar27 = FUN_0ca9ddec((fVar22 / 1000.0) * 6.871948e+10);
          iVar4 = (int)((ulonglong)lVar27 >> 0x20);
          if (lVar27 < 0x1000000000) {
            lVar2 = lVar27;
            if (iVar4 == -0x11 || iVar4 + 0x11 < 0 != SCARRY4(iVar4,0x11)) {
              lVar2 = -0x1000000000;
            }
            iVar4 = (int)lVar2;
            if (lVar27 < 0) {
              bVar20 = iVar4 != 0;
              iVar4 = -iVar4;
              sVar11 = sVar11 + 0x4000;
              sVar10 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)bVar20) * 0x10;
            }
            else {
              sVar10 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xfff) << 4);
            }
          }
          else {
            sVar10 = 0xf0;
            iVar4 = -1;
          }
          uVar18 = sVar11 + sVar10;
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 8 + 4] = (short)iVar4;
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 8 + 3] = (short)((uint)iVar4 >> 0x10);
          lVar27 = FUN_0ca9ddec((fVar23 / 1000.0) * 6.871948e+10);
          iVar4 = (int)((ulonglong)lVar27 >> 0x20);
          if (lVar27 < 0x1000000000) {
            lVar2 = lVar27;
            if (iVar4 == -0x11 || iVar4 + 0x11 < 0 != SCARRY4(iVar4,0x11)) {
              lVar2 = -0x1000000000;
            }
            if (lVar27 < 0) {
              iVar4 = -(int)lVar2;
              sVar11 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x100;
              uVar8 = (undefined2)iVar4;
              uVar18 = uVar18 ^ 0x8000;
              uVar12 = (undefined2)((uint)iVar4 >> 0x10);
            }
            else {
              sVar11 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xff) << 8);
              uVar8 = (undefined2)lVar2;
              uVar12 = (undefined2)((ulonglong)lVar2 >> 0x10);
            }
          }
          else {
            uVar12 = 0xffff;
            sVar11 = 0xf00;
            uVar8 = 0xffff;
          }
          piVar5 = (int *)0x0;
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 8 + 6] = uVar8;
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 8 + 5] = uVar12;
          uVar13 = *(ushort *)((int)puVar14 + 0x12);
          *(ushort *)((int)puVar14 + 0x12) = uVar13 + 1;
          puVar15[(uint)uVar13 * 8 + 7] = uVar18 + sVar11;
        }
        return piVar5;
      }
      return (int *)0x6;
    }
    return (int *)0x5;
  case (int *)0x5:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    piVar5 = (int *)FUN_0cace004(*puRam20104ec0,param_2[6],(int)uVar24,
                                 (int)((ulonglong)uVar24 >> 0x20),param_2[6],param_2 + 2);
    break;
  case (int *)0x6:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    piVar5 = (int *)FUN_0cace088(*puRam20104ec0,param_2[6],(int)uVar24,
                                 (int)((ulonglong)uVar24 >> 0x20),param_2[6],param_2 + 2);
    break;
  case (int *)0x8:
    uStack_38 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar17 = iStack_30 / 1000000;
    iVar4 = (uint)uStack_38 * 1000 + uVar17;
    iVar16 = ((uStack_38._4_4_ +
              ((((uStack_38._4_4_ << 5 | (uint)uStack_38 >> 0x1b) - uStack_38._4_4_) -
               (uint)((uint)uStack_38 * 0x20 < (uint)uStack_38)) * 4 |
              (uint)uStack_38 * 0x1f >> 0x1e) + (uint)CARRY4((uint)uStack_38 * 0x7c,(uint)uStack_38)
              ) * 8 | (uint)uStack_38 * 0x7d >> 0x1d) +
             ((int)uVar17 >> 0x1f) + (uint)CARRY4((uint)uStack_38 * 1000,uVar17);
    uVar24 = FUN_0ca9d35c(param_2[6]);
    uVar25 = FUN_0ca9d35c(param_2[5]);
    uVar26 = FUN_0ca9d35c(param_2[4]);
    pcVar6 = (char *)*puVar3;
    uVar28 = 0;
    uStack_38 = 0;
    if (pcVar6 == (char *)0x0) {
      return (int *)0x3;
    }
    if (*pcVar6 == '\0') {
      return (int *)0x5;
    }
    if (pcVar6[1] == '\0') {
      return (int *)0x6;
    }
    piVar5 = *(int **)(pcVar6 + 0x1c);
    if (piVar5 == (int *)0x0) {
      return (int *)0x4;
    }
    uVar17 = (uint)*(ushort *)((int)piVar5 + 0x12);
    puVar15 = *(undefined2 **)((int)piVar5 + 0x16);
    if (*(ushort *)(piVar5 + 4) <= uVar17) {
      iStack_30 = iVar4;
      iStack_2c = iVar16;
      FUN_0cacdac8(pcVar6,0xc);
      uVar17 = (uint)*(ushort *)((int)piVar5 + 0x12);
      iVar4 = iStack_30;
      iVar16 = iStack_2c;
    }
    if (uVar17 == 0) {
      *piVar5 = iVar4;
      piVar5[1] = iVar16;
      *puVar15 = 0;
    }
    else {
      uVar9 = iVar4 - piVar5[2];
      iVar19 = (int)uVar9 >> 0x1f;
      if ((int)(iVar19 + (uint)(0xffff7fff < uVar9)) < 0 !=
          (SCARRY4(iVar19,0) != SCARRY4(iVar19,(uint)(0xffff7fff < uVar9)))) {
        iVar19 = -1;
        uVar9 = 0xffff8000;
      }
      if ((int)(uint)(uVar9 < 0x8000) <= iVar19) {
        uVar9 = 0x7fff;
      }
      puVar15[uVar17 * 0xe] = (short)uVar9;
    }
    piVar5[2] = iVar4;
    piVar5[3] = iVar16;
    uVar26 = norflash_calib_magic_word_valid_4
                       ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40568000);
    FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x42400000);
    lVar27 = FUN_0ca9de14();
    iVar4 = (int)((ulonglong)lVar27 >> 0x20);
    sVar11 = 0x1f;
    if (iVar4 < 0x20) {
      lVar2 = lVar27;
      if (iVar4 == -0x21 || iVar4 + 0x21 < 0 != SCARRY4(iVar4,0x21)) {
        lVar2 = -0x2000000000;
      }
      sVar11 = (short)((ulonglong)lVar2 >> 0x20);
      if (lVar27 < 0) {
        iVar4 = -(int)lVar2;
        sVar11 = (0x2000 - sVar11) - (ushort)((int)lVar2 != 0);
        uVar12 = (undefined2)iVar4;
        uVar8 = (undefined2)((uint)iVar4 >> 0x10);
      }
      else {
        uVar12 = (undefined2)lVar2;
        uVar8 = (undefined2)((ulonglong)lVar2 >> 0x10);
      }
    }
    else {
      uVar8 = 0xffff;
      uVar12 = 0xffff;
    }
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 2] = uVar12;
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 1] = uVar8;
    uVar25 = norflash_calib_magic_word_valid_4
                       ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40668000);
    FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x42500000);
    lVar27 = FUN_0ca9de14();
    iVar4 = (int)((ulonglong)lVar27 >> 0x20);
    if (iVar4 < 0x40) {
      lVar2 = lVar27;
      if (iVar4 == -0x41 || iVar4 + 0x41 < 0 != SCARRY4(iVar4,0x41)) {
        lVar2 = -0x4000000000;
      }
      if (lVar27 < 0) {
        iVar4 = -(int)lVar2;
        sVar11 = sVar11 + 0x4000;
        sVar10 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x20;
        uVar12 = (undefined2)iVar4;
        uVar8 = (undefined2)((uint)iVar4 >> 0x10);
      }
      else {
        sVar10 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0x7ff) << 5);
        uVar12 = (undefined2)lVar2;
        uVar8 = (undefined2)((ulonglong)lVar2 >> 0x10);
      }
    }
    else {
      uVar8 = 0xffff;
      sVar10 = 0x7e0;
      uVar12 = 0xffff;
    }
    uVar18 = sVar11 + sVar10;
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 4] = uVar12;
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 3] = uVar8;
    uVar24 = norflash_calib_magic_word_valid_4
                       ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40c38800);
    FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x41f00000);
    lVar27 = FUN_0ca9de14();
    iVar4 = (int)lVar27;
    if (lVar27 < 0x100000000) {
      if (lVar27 < -0x100000000) {
        iVar4 = 0;
      }
      if (lVar27 < 0) {
        iVar4 = -iVar4;
        uVar18 = uVar18 ^ 0x8000;
      }
      uVar12 = (undefined2)iVar4;
      uVar8 = (short)((uint)iVar4 >> 0x10);
    }
    else {
      uVar12 = 0xffff;
      uVar8 = uVar12;
    }
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 6] = uVar12;
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 5] = uVar8;
    uVar24 = norflash_calib_magic_word_valid_4(0,0,0,0x408f4000);
    FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x41100000);
    uVar24 = FUN_0ca9de14();
    iVar4 = (int)((ulonglong)uVar24 >> 0x20);
    uVar17 = (uint)uVar24;
    if (iVar4 < (int)(uint)(uVar17 < 0x40000)) {
      if (iVar4 < (int)(uint)(uVar17 == 0)) {
        puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 9] = 0;
        goto LAB_0cace69c;
      }
      uVar13 = (ushort)(uVar17 >> 5) & 0xf800;
      uVar8 = (undefined2)uVar24;
    }
    else {
      uVar13 = 0x1800;
      uVar8 = 0xffff;
    }
    uVar18 = uVar13 + uVar18;
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 9] = uVar8;
LAB_0cace69c:
    uVar24 = norflash_calib_magic_word_valid_4(0,0,0,0x40590000);
    FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40f00000);
    uVar24 = FUN_0ca9de14();
    iVar4 = (int)((ulonglong)uVar24 >> 0x20);
    if (iVar4 < (int)(uint)((uint)uVar24 < 0x10000)) {
      if (iVar4 < (int)(uint)((uint)uVar24 == 0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = (undefined2)uVar24;
      }
    }
    else {
      uVar8 = 0xffff;
    }
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 7] = uVar8;
    uVar24 = norflash_calib_magic_word_valid_4(0,0,0,0x40590000);
    FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40f00000);
    uVar24 = FUN_0ca9de14();
    iVar4 = (int)((ulonglong)uVar24 >> 0x20);
    if (iVar4 < (int)(uint)((uint)uVar24 < 0x10000)) {
      if (iVar4 < (int)(uint)((uint)uVar24 == 0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = (undefined2)uVar24;
      }
    }
    else {
      uVar8 = 0xffff;
    }
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 8] = uVar8;
    uVar24 = norflash_calib_magic_word_valid_4
                       ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x40590000);
    FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40f00000);
    lVar27 = FUN_0ca9de14();
    if ((int)((ulonglong)lVar27 >> 0x20) < (int)(uint)((uint)lVar27 < 0x10000)) {
      if (lVar27 < 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (undefined2)lVar27;
      }
    }
    else {
      uVar8 = 0xffff;
    }
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 10] = uVar8;
    uVar24 = norflash_calib_magic_word_valid_4((uint)uStack_38,uStack_38._4_4_,0,0x412e8480);
    FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x41f00000);
    lVar27 = FUN_0ca9de14();
    if ((int)((ulonglong)lVar27 >> 0x20) < -1) {
      lVar27 = -0x100000000;
    }
    uVar7 = (undefined4)lVar27;
    if (0xffffffff < lVar27) {
      uVar7 = 0xffffffff;
    }
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 0xc] = (short)uVar7;
    puVar15[(uint)*(ushort *)((int)piVar5 + 0x12) * 0xe + 0xb] = (short)((uint)uVar7 >> 0x10);
    uVar13 = *(ushort *)((int)piVar5 + 0x12);
    *(ushort *)((int)piVar5 + 0x12) = uVar13 + 1;
    puVar15[(uint)uVar13 * 0xe + 0xd] = uVar18;
    return (int *)0x0;
  case (int *)0xb:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    fVar21 = (float)param_2[2];
    pcVar6 = (char *)*puRam20104ec0;
    if (pcVar6 == (char *)0x0) {
      return (int *)0x3;
    }
    if (*pcVar6 != '\0') {
      if (pcVar6[1] != '\0') {
        puVar14 = *(undefined8 **)(pcVar6 + 0x20);
        if (puVar14 == (undefined8 *)0x0) {
          piVar5 = (int *)0x4;
        }
        else {
          uVar17 = (uint)*(ushort *)((int)puVar14 + 0x12);
          puVar15 = *(undefined2 **)((int)puVar14 + 0x16);
          if (*(ushort *)(puVar14 + 2) <= uVar17) {
            FUN_0cacdac8(pcVar6,0xf);
            uVar17 = (uint)*(ushort *)((int)puVar14 + 0x12);
          }
          if (uVar17 == 0) {
            *puVar14 = uVar24;
            *puVar15 = 0;
          }
          else {
            uVar9 = (int)uVar24 - *(int *)(puVar14 + 1);
            iVar4 = (int)uVar9 >> 0x1f;
            if ((int)((iVar4 + 1) - (uint)(uVar9 < 0xffff8000)) < 0 !=
                (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar9 < 0xffff8000)))) {
              iVar4 = -1;
              uVar9 = 0xffff8000;
            }
            if ((int)(uint)(uVar9 < 0x8000) <= iVar4) {
              uVar9 = 0x7fff;
            }
            puVar15[uVar17 * 4] = (short)uVar9;
          }
          puVar14[1] = uVar24;
          lVar27 = FUN_0ca9ddec((fVar21 / 1e+08) * 1.4073749e+14);
          iVar4 = (int)((ulonglong)lVar27 >> 0x20);
          if (iVar4 < 0x8000) {
            lVar2 = lVar27;
            if (iVar4 < -0x8000) {
              lVar2 = -0x800000000000;
            }
            if (lVar27 < 0) {
              iVar4 = -(int)lVar2;
              uVar18 = (ushort)((-(int)((ulonglong)lVar2 >> 0x20) - (uint)((int)lVar2 != 0)) *
                                0x20000 >> 0x11);
              puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 4 + 3] = 0x8000;
              uVar12 = (undefined2)iVar4;
              uVar8 = (undefined2)((uint)iVar4 >> 0x10);
            }
            else {
              uVar12 = (undefined2)lVar2;
              uVar18 = (ushort)((ulonglong)lVar2 >> 0x20);
              uVar8 = (undefined2)((ulonglong)lVar2 >> 0x10);
            }
          }
          else {
            uVar8 = 0xffff;
            uVar18 = 0x7fff;
            uVar12 = 0xffff;
          }
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 4 + 2] = uVar12;
          puVar15[(uint)*(ushort *)((int)puVar14 + 0x12) * 4 + 1] = uVar8;
          piVar5 = (int *)0x0;
          uVar13 = *(ushort *)((int)puVar14 + 0x12);
          *(ushort *)((int)puVar14 + 0x12) = uVar13 + 1;
          puVar15[(uint)uVar13 * 4 + 3] = puVar15[(uint)uVar13 * 4 + 3] + uVar18;
        }
        return piVar5;
      }
      return (int *)0x6;
    }
    return (int *)0x5;
  case (int *)0xd:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    piVar5 = (int *)FUN_0cace10c(*puRam20104ec0,param_2[6],(int)uVar24,
                                 (int)((ulonglong)uVar24 >> 0x20),param_2[6],param_2 + 2);
    break;
  case (int *)0xe:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    piVar5 = (int *)FUN_0cace190(*puRam20104ec0,puRam20104ec0,(int)uVar24,
                                 (int)((ulonglong)uVar24 >> 0x20),param_2 + 2);
    break;
  case (int *)0xf:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    piVar5 = (int *)FUN_0cace21c(*puRam20104ec0,param_2[6],(int)uVar24,
                                 (int)((ulonglong)uVar24 >> 0x20),param_2[6],param_2 + 2);
    break;
  case (int *)0x10:
    uVar24 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    piVar5 = (int *)FUN_0cace9b8(*puRam20104ec0,puRam20104ec0,(int)uVar24,
                                 (int)((ulonglong)uVar24 >> 0x20),
                                 (uint)(0.0 < (float)param_2[2]) * (int)(float)param_2[2]);
  }
  return piVar5;
}


