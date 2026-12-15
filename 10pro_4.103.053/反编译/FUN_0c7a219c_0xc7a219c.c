// FUN_0c7a219c @ 0xc7a219c  (thumb)

void FUN_0c7a219c(int *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  char cVar7;
  short sVar8;
  undefined4 uVar9;
  uint *puVar10;
  short sVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  uint *puVar18;
  char cVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined1 auStack_90 [16];
  undefined1 **ppuStack_80;
  int iStack_7c;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 *apuStack_68 [2];
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  uint uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  uint uStack_28;
  uint uStack_4;
  
  if (param_3 == 0) {
    uStack_38 = 0x2cde2c50;
    FUN_0ca4ef40(3,0,0x2cc99148,0x2cc966e4);
    return;
  }
  if (param_1 == (int *)0x0) {
    if ((param_2 == 0x4f) || (param_2 - 0x12 < 2)) {
LAB_0c7a21e8:
      uVar5 = FUN_0ca41974(0x2cc98df4);
    }
    else {
      if (param_2 == 0x1a) {
        return;
      }
LAB_0c7a269c:
      if (param_2 != 0x4c) goto LAB_0c7a21e8;
      uVar5 = FUN_0ca41974(0x2cc98de4);
    }
LAB_0c7a21f0:
    uVar9 = 0x2cbe8de4;
    goto code_r0x0ca46938;
  }
  if (param_2 == 0x4f) {
    iVar4 = FUN_0c79e7d8(param_1,0x2a);
    if (iVar4 != 0) {
FUN_0c7a224a:
      iVar4 = FUN_0c79e7d8(param_1,0x32);
      param_2 = 0x32;
joined_r0x0c7a21e6:
      if (iVar4 != 0) {
FUN_0c7a225a:
        puVar10 = (uint *)(param_1 + 2);
        iVar14 = *param_1;
        iVar4 = iVar14 << 3;
        puVar18 = puVar10;
        if (iVar14 * 0x12 == 0) {
          return;
        }
        do {
          switch(param_2) {
          case 0x4c:
            iVar4 = FUN_0c7984a8(1);
            while (iVar4 == 0) {
              puVar18 = (uint *)((int)puVar18 + 0x12);
              if (puVar18 == (uint *)((int)puVar10 + *param_1 * 0x12)) {
                return;
              }
              iVar4 = FUN_0c7984a8(1,*puVar18);
            }
            break;
          case 0x4d:
            iVar4 = FUN_0c7984a8(2);
            while (iVar4 == 0) {
              puVar18 = (uint *)((int)puVar18 + 0x12);
              if (puVar18 == (uint *)((int)puVar10 + *param_1 * 0x12)) {
                return;
              }
              iVar4 = FUN_0c7984a8(2,*puVar18);
            }
            break;
          default:
            uVar5 = param_2;
            if (param_2 == *puVar18) goto LAB_0c7a22d4;
            goto LAB_0c7a2292;
          case 0x4f:
            iVar4 = FUN_0c7984a8(4);
            if (iVar4 != 0) break;
            goto LAB_0c7a228e;
          case 0x50:
            iVar4 = FUN_0c7984a8(5);
            while (iVar4 == 0) {
              puVar18 = (uint *)((int)puVar18 + 0x12);
              if (puVar18 == (uint *)((int)puVar10 + *param_1 * 0x12)) {
                return;
              }
              iVar4 = FUN_0c7984a8(5,*puVar18);
            }
          }
          uVar5 = *puVar18;
LAB_0c7a22d4:
          if (uVar5 < 0x54) {
            iVar4 = FUN_0c7981ec();
            if (iVar4 == 0) {
              uStack_38 = 0x2cde2cdc;
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
              cVar19 = *(char *)((int)puVar18 + 5);
              if (cVar19 != '\0') goto LAB_0c7a237a;
            }
            else {
              cVar19 = *(char *)((int)puVar18 + 5);
              cVar7 = *(char *)(iVar4 + 0x16);
              if (cVar19 != '\0') {
LAB_0c7a237a:
                cVar7 = cVar19;
              }
              if (cVar7 == '\x01') goto code_r0x0c7a1b40;
            }
          }
LAB_0c7a228e:
          iVar14 = *param_1;
          iVar4 = iVar14 << 3;
LAB_0c7a2292:
          puVar18 = (uint *)((int)puVar18 + 0x12);
          if (puVar18 == (uint *)((int)puVar10 + (iVar4 + iVar14) * 2)) {
            return;
          }
        } while( true );
      }
    }
    goto LAB_0c7a21e8;
  }
  if (1 < param_2 - 0x12) {
    if (param_2 == 0x1a) {
      piVar21 = param_1 + 2;
      piVar13 = (int *)((int)piVar21 + *param_1 * 0x12);
      piVar16 = piVar21;
      if (*param_1 * 0x12 == 0) {
        piVar16 = (int *)0x0;
        piVar21 = (int *)0x0;
      }
      else {
        do {
          if (*piVar16 == 0x1b) goto LAB_0c7a2766;
          piVar16 = (int *)((int)piVar16 + 0x12);
        } while (piVar16 != piVar13);
        piVar16 = (int *)0x0;
LAB_0c7a2766:
        do {
          if (*piVar21 == 0x1c) goto LAB_0c7a276c;
          piVar21 = (int *)((int)piVar21 + 0x12);
        } while (piVar21 != piVar13);
        piVar21 = (int *)0x0;
      }
LAB_0c7a276c:
      iVar4 = FUN_0c7a0850(piVar16);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = FUN_0c7a0850(piVar21);
      if (iVar4 != 0) {
        return;
      }
      uVar9 = 0x2cc98df4;
      goto LAB_0c7a254c;
    }
    if (param_2 == 0xf) {
      iVar4 = FUN_0c901054();
      if (*(char *)(iVar4 + 0x120) != '\0') goto FUN_0c7a225a;
      iVar4 = FUN_0c79e7d8(param_1,0xf);
      goto joined_r0x0c7a21e6;
    }
    iVar4 = FUN_0c79e7d8();
    if (iVar4 == 0) goto LAB_0c7a269c;
    switch(param_2) {
    case 6:
      uVar5 = FUN_0c7a11d4(param_1);
      if (param_3 == 0) {
        return;
      }
      if (param_4 != 0) {
        if (uVar5 < 1000) {
          uStack_30._0_4_ = FUN_0ca41974(0x2cc8ff60);
          FUN_0ca46938(param_3,param_4,0x2cc98d34,uVar5);
          return;
        }
        uVar17 = uVar5 / 1000;
        if (uVar5 != uVar17 * 1000) {
          uVar23 = FUN_0ca9d318();
          uVar23 = norflash_calib_magic_word_valid_4
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x408f4000);
          uStack_28 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar17);
          uStack_30 = uVar23;
          FUN_0ca46938(param_3,param_4,0x2cc98d3c);
          return;
        }
        uStack_30._0_4_ = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar17);
        FUN_0ca46938(param_3,param_4,0x2cc98d34,uVar17);
      }
      return;
    default:
      goto FUN_0c7a225a;
    case 0xb:
FUN_0c7a1cc8:
      if (param_1 == (int *)0x0) {
        ppuStack_80 = (undefined1 **)0x2cde30ac;
        FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
        return;
      }
      puVar10 = (uint *)(param_1 + 2);
      iVar14 = *param_1;
      puVar18 = (uint *)((int)puVar10 + iVar14 * 0x12);
      iVar4 = iVar14 << 3;
      if ((iVar14 * 9 & 0x7fffffffU) == 0) {
        return;
      }
      uVar5 = 0;
      puVar6 = puVar10;
      do {
        uVar17 = *puVar6;
        puVar6 = (uint *)((int)puVar6 + 0x12);
        if (uVar17 == 0xc) {
          uVar5 = uVar5 + 1 & 0xffff;
        }
      } while (puVar6 != puVar18);
      sVar11 = 0;
      puVar6 = puVar10;
      do {
        uVar17 = *puVar6;
        puVar6 = (uint *)((int)puVar6 + 0x12);
        if (uVar17 == 0xd) {
          sVar11 = sVar11 + 1;
        }
        puVar15 = puVar10;
      } while (puVar6 != puVar18);
      do {
        if (*puVar15 != 0xb) {
          iVar4 = FUN_0c7984a8(3);
          if ((iVar4 != 0) && (*puVar15 < 0x54)) {
            iVar4 = FUN_0c7981ec();
            if (iVar4 == 0) {
              ppuStack_80 = (undefined1 **)0x2cde2cdc;
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
              cVar19 = *(char *)((int)puVar15 + 5);
              if (cVar19 == '\0') goto LAB_0c7a1d2a;
            }
            else {
              cVar19 = *(char *)((int)puVar15 + 5);
              if (cVar19 == '\0') {
                cVar19 = *(char *)(iVar4 + 0x16);
              }
            }
            if (cVar19 == '\x01') goto LAB_0c7a1d66;
          }
LAB_0c7a1d2a:
          iVar14 = *param_1;
          iVar4 = iVar14 << 3;
        }
        puVar15 = (uint *)((int)puVar15 + 0x12);
      } while (puVar15 != (uint *)((int)puVar10 + (iVar4 + iVar14) * 2));
      iVar3 = iVar14 << 3;
      if ((iVar4 + iVar14 & 0x7fffffffU) == 0) {
        return;
      }
      puVar18 = (uint *)0x0;
      cVar19 = '\0';
      puVar15 = (uint *)0x0;
      puVar6 = puVar10;
      iStack_74 = param_4;
      iStack_70 = param_3;
      uStack_6c = uVar5;
      do {
        while (*puVar6 == 0xb) {
LAB_0c7a1e54:
          puVar6 = (uint *)((int)puVar6 + 0x12);
          if (puVar6 == (uint *)((int)puVar10 + (iVar3 + iVar14) * 2)) goto LAB_0c7a1e8e;
        }
        iVar4 = FUN_0c7984a8(3);
        if (iVar4 != 0) {
          if (puVar15 == (uint *)0x0) {
            puVar15 = puVar6;
          }
          iVar14 = *param_1;
          if (*(char *)((int)puVar6 + 5) == '\0') {
            cVar19 = cVar19 + '\x01';
            puVar18 = puVar6;
          }
          iVar3 = iVar14 << 3;
          goto LAB_0c7a1e54;
        }
        iVar14 = *param_1;
        puVar6 = (uint *)((int)puVar6 + 0x12);
        iVar3 = iVar14 * 8;
      } while (puVar6 != (uint *)((int)puVar10 + iVar14 * 0x12));
LAB_0c7a1e8e:
      if (cVar19 == '\x01') {
        puVar15 = puVar18;
      }
      param_3 = iStack_70;
      param_4 = iStack_74;
      uVar5 = uStack_6c;
      if (puVar15 == (uint *)0x0) {
        return;
      }
LAB_0c7a1d66:
      if (((uVar5 != 0) && (sVar11 != 0)) && (*puVar15 < 0x54)) {
        iVar4 = FUN_0c7981ec();
        if (iVar4 == 0) {
          ppuStack_80 = (undefined1 **)0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x1c);
          if (iVar4 != 0) {
            func_0x0c596e18(apuStack_68,0,0x40);
            FUN_0c7a1b40(param_1,puVar15,apuStack_68,0x40);
            ppuStack_80 = apuStack_68;
            FUN_0ca46938(param_3,param_4,0x2cc98e18,iVar4);
            goto LAB_0c7a1d7e;
          }
        }
      }
      FUN_0c7a1b40(param_1,puVar15,param_3,param_4);
LAB_0c7a1d7e:
      ppuStack_80 = (undefined1 **)0x2cde30ac;
      iStack_7c = param_3;
      FUN_0ca4ef40(4,0,0x2cc98e60,0x2cc966e4);
      return;
    case 0xe:
      uVar9 = 0x2cc98e00;
      break;
    case 0x10:
      uVar9 = uRam2cdc3e4c;
      break;
    case 0x12:
    case 0x13:
      goto FUN_0c7a220c;
    case 0x16:
      piVar21 = param_1 + 2;
      piVar16 = (int *)((int)piVar21 + *param_1 * 0x12);
      if (*param_1 * 0x12 != 0) {
        do {
          if (*piVar21 == 0x17) {
            iVar4 = FUN_0c7981ec();
            if (iVar4 == 0) {
              uStack_38 = 0x2cde2cdc;
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
              uVar5 = 0;
            }
            else {
              uVar5 = *(uint *)(iVar4 + 0xc);
            }
            uVar17 = *(uint *)((int)piVar21 + 6);
            if (((*(uint *)((int)piVar21 + 6) == 0) && (uVar17 = uVar5, *piVar21 == 10)) &&
               (uVar5 = FUN_0c5f480c(), uVar5 != 0)) {
              uVar17 = uVar5;
            }
            uVar2 = 0x16;
            goto code_r0x0c7a15d8;
          }
          piVar21 = (int *)((int)piVar21 + 0x12);
        } while (piVar21 != piVar16);
      }
      goto code_r0x0c7a26ae;
    case 0x17:
      piVar21 = param_1 + 2;
      piVar16 = (int *)((int)piVar21 + *param_1 * 0x12);
      if (*param_1 * 0x12 != 0) {
        do {
          if (*piVar21 == 0x17) {
            iVar4 = FUN_0c7981ec();
            if (iVar4 == 0) {
              uStack_38 = 0x2cde2cdc;
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
              uVar17 = 0;
            }
            else {
              uVar17 = *(uint *)(iVar4 + 0xc);
            }
            uVar5 = *(uint *)((int)piVar21 + 6);
            if (((*(uint *)((int)piVar21 + 6) == 0) && (uVar5 = uVar17, *piVar21 == 10)) &&
               (uVar17 = FUN_0c5f480c(), uVar17 != 0)) {
              uVar5 = uVar17;
            }
            uVar9 = FUN_0ca41990(0x2cc355d4,0x2cc355d4,uVar5);
            goto code_r0x0ca46938;
          }
          piVar21 = (int *)((int)piVar21 + 0x12);
        } while (piVar16 != piVar21);
      }
code_r0x0c7a26ae:
      uStack_38 = 0x2cde2c50;
      FUN_0ca4ef40(3,0,0x2cc99160,0x2cc966e4);
      return;
    case 0x18:
    case 0x19:
      puVar10 = (uint *)(param_1 + 2);
      puVar18 = (uint *)((int)puVar10 + *param_1 * 0x12);
      if ((*param_1 * 9 & 0x7fffffffU) == 0) {
        return;
      }
      while (param_2 != *puVar10) {
        puVar10 = (uint *)((int)puVar10 + 0x12);
        if (puVar10 == puVar18) {
          return;
        }
      }
      if (param_2 < 0x54) {
        iVar4 = FUN_0c7981ec(param_2);
        if (iVar4 == 0) {
          uStack_38 = 0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          uVar17 = 0;
        }
        else {
          uVar17 = *(uint *)(iVar4 + 0xc);
        }
        uVar5 = *(uint *)((int)puVar10 + 6);
        if (((*(uint *)((int)puVar10 + 6) == 0) && (uVar5 = uVar17, *puVar10 == 10)) &&
           (uStack_30._4_4_ = uVar17, uVar5 = FUN_0c5f480c(), uVar5 == 0)) {
          uVar5 = uStack_30._4_4_;
        }
      }
      else {
        uVar5 = 0;
      }
      if (param_2 == 0x19) {
        if (param_3 == 0) {
          return;
        }
        if (uVar5 == 6) {
          uVar9 = 0x2cc986dc;
        }
        else {
          if (uVar5 == 7) {
            uVar9 = FUN_0ca41974(0x2cc986dc);
            FUN_0ca41974(0x2cc986bc);
            FUN_0ca46938(param_3,param_4,0x2cc986f8,uVar9);
            return;
          }
          if (uVar5 != 5) {
            return;
          }
          uVar9 = 0x2cc986bc;
        }
        uVar5 = FUN_0ca41974(uVar9);
        uVar9 = 0x2cbe8de4;
      }
      else {
        if (param_3 == 0) {
          return;
        }
        if (((uVar5 != 2) && (uVar5 != 4)) && (uVar5 != 1)) {
          return;
        }
        uVar9 = FUN_0ca41990(uRam2cddd2dc,uRam2cddd2e0,uVar5);
      }
      goto code_r0x0ca46938;
    case 0x1c:
FUN_0c7a1970:
      if ((param_1 == (int *)0x0) || (param_3 == 0)) {
        apuStack_68[0] = (undefined1 *)0x2cde308c;
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4);
        return;
      }
      puVar18 = (uint *)FUN_0c7a1400();
      if (puVar18 == (uint *)0x0) {
        uVar5 = FUN_0ca41974(0x2cc98e00);
        uVar9 = 0x2cbe8de4;
        goto code_r0x0ca46938;
      }
      iVar4 = FUN_0c7a0850();
      if (iVar4 == 0) {
        if (*puVar18 == 0x4c) {
          uVar9 = 0x2cc98de4;
        }
        else {
          uVar9 = 0x2cc98df4;
        }
        uVar5 = FUN_0ca41974(uVar9);
LAB_0c7a1a44:
        uVar9 = 0x2cbe8de4;
        goto code_r0x0ca46938;
      }
      piVar21 = param_1 + 2;
      piVar16 = (int *)((int)piVar21 + *param_1 * 0x12);
      if ((*param_1 * 9 & 0x7fffffffU) == 0) {
        uVar2 = *puVar18;
LAB_0c7a1a70:
        if (0x53 < uVar2) goto LAB_0c7a1a76;
        uVar5 = 0;
LAB_0c7a1a92:
        iVar4 = FUN_0c7981ec();
        if (iVar4 == 0) {
          apuStack_68[0] = (undefined1 *)0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          uVar17 = 0;
        }
        else {
          uVar17 = *(uint *)(iVar4 + 0xc);
        }
        uVar2 = *puVar18;
        uVar20 = *(uint *)((int)puVar18 + 6);
        if ((*(uint *)((int)puVar18 + 6) == 0) && (uVar20 = uVar17, uVar2 == 10)) {
          uVar20 = FUN_0c5f480c();
          if (uVar20 == 0) {
            uVar2 = *puVar18;
            uVar20 = uVar17;
          }
          else {
            uVar2 = *puVar18;
          }
        }
        uVar17 = uVar20;
        if (uVar5 != 0) {
          if (uVar2 != 0x44) {
LAB_0c7a1a08:
            func_0x0c596e18(auStack_60,0,0x40);
            FUN_0c7a15d8(uVar20,*puVar18,auStack_60,0x40);
            apuStack_68[0] = auStack_60;
            FUN_0ca46938(param_3,param_4,0x2cc98e18,uVar5);
            return;
          }
          goto LAB_0c7a1a44;
        }
      }
      else {
        sVar11 = 0;
        piVar13 = piVar21;
        do {
          iVar4 = *piVar13;
          piVar13 = (int *)((int)piVar13 + 0x12);
          if (iVar4 == 0x1d) {
            sVar11 = sVar11 + 1;
          }
        } while (piVar13 != piVar16);
        sVar8 = 0;
        do {
          iVar4 = *piVar21;
          piVar21 = (int *)((int)piVar21 + 0x12);
          if (iVar4 == 0x1e) {
            sVar8 = sVar8 + 1;
          }
        } while (piVar21 != piVar16);
        uVar2 = *puVar18;
        if (sVar11 == 0 && sVar8 == 0) goto LAB_0c7a1a70;
        if (uVar2 < 0x54) {
          iVar4 = FUN_0c7981ec();
          if (iVar4 == 0) {
            apuStack_68[0] = (undefined1 *)0x2cde2cdc;
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
            uVar2 = *puVar18;
            uVar5 = 0;
            uVar17 = 0;
            if (0x53 < uVar2) goto LAB_0c7a1a7a;
            goto LAB_0c7a1a92;
          }
          uVar2 = *puVar18;
          uVar5 = *(uint *)(iVar4 + 0x1c);
          if (uVar2 < 0x54) goto LAB_0c7a1a92;
          uVar20 = 0;
          uVar17 = uVar5;
          if (uVar5 != 0) goto LAB_0c7a1a08;
          goto LAB_0c7a1a7a;
        }
LAB_0c7a1a76:
        uVar17 = 0;
      }
LAB_0c7a1a7a:
      goto code_r0x0c7a15d8;
    case 0x4a:
      piVar21 = param_1 + 2;
      piVar16 = (int *)((int)piVar21 + *param_1 * 0x12);
      if ((*param_1 * 9 & 0x7fffffffU) != 0) {
        do {
          if (*piVar21 == 0x4a) {
            if (*(int *)((int)piVar21 + 6) == 1) {
              uVar9 = 0x2cc991ac;
            }
            else {
              uVar9 = 0x2cc991c0;
            }
            goto LAB_0c7a254c;
          }
          piVar21 = (int *)((int)piVar21 + 0x12);
        } while (piVar21 != piVar16);
      }
      uStack_38 = 0x2cde2c50;
      uStack_34 = 0x4a;
      FUN_0ca4ef40(3,0,0x2cc99180,0x2cc966e4);
      return;
    case 0x4f:
      goto FUN_0c7a224a;
    }
LAB_0c7a254c:
    uVar5 = FUN_0ca41974(uVar9);
    uVar9 = 0x2cbe8de4;
code_r0x0ca46938:
    uStack_4 = uVar5;
    if (param_4 == 0) {
      FUN_0ca49f88(&uStack_38,0,0);
    }
    else {
      FUN_0ca49bf8(&uStack_38,param_3);
    }
    puStack_3c = &uStack_4;
    FUN_0ca4bfd4(&uStack_38,uVar9);
    return;
  }
  iVar4 = FUN_0c79e7d8(param_1,0x12);
  if (iVar4 == 0) goto LAB_0c7a21e8;
FUN_0c7a220c:
  iVar4 = FUN_0c79e7d8(param_1,0x15);
  if (iVar4 != 0) {
    iVar4 = FUN_0c7981ec(0x15);
    if (iVar4 == 0) {
      uStack_38 = 0x2cde2cdc;
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(iVar4 + 0x1c);
    }
    goto LAB_0c7a21f0;
  }
  puVar18 = (uint *)(param_1 + 2);
  puVar10 = (uint *)((int)puVar18 + *param_1 * 0x12);
  if ((*param_1 * 9 & 0x7fffffffU) == 0) {
    return;
  }
  while (*puVar18 != 0x14) {
    puVar18 = (uint *)((int)puVar18 + 0x12);
    if (puVar10 == puVar18) {
      return;
    }
  }
code_r0x0c7a1b40:
  if (puVar18 == (uint *)0x0) {
    uStack_28 = 0x2cde30d0;
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
FUN_0c7a1c00:
    return;
  }
  uVar2 = *puVar18;
  if (uVar2 < 0x54) {
    iVar4 = FUN_0c7981ec();
    if (iVar4 == 0) {
      uStack_28 = 0x2cde2cdc;
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
      uVar17 = 0;
    }
    else {
      uVar17 = *(uint *)(iVar4 + 0xc);
    }
    uVar2 = *puVar18;
    uVar5 = *(uint *)((int)puVar18 + 6);
    if ((*(uint *)((int)puVar18 + 6) == 0) && (uVar5 = uVar17, uVar2 == 10)) {
      uVar5 = FUN_0c5f480c();
      if (uVar5 == 0) {
        uVar2 = *puVar18;
        uVar5 = uVar17;
      }
      else {
        uVar2 = *puVar18;
      }
    }
    uVar17 = uVar5;
    if (uVar2 < 0x1d) {
      if (10 < uVar2) {
        switch(uVar2) {
        case 0xb:
          goto FUN_0c7a1cc8;
        case 0x15:
          goto FUN_0c7a1c00;
        case 0x17:
          uVar9 = 0x2cc355d4;
          goto code_r0x0ca46938;
        case 0x1c:
          goto FUN_0c7a1970;
        }
      }
    }
    else if (uVar2 < 0x45) {
      if (0x42 < uVar2) {
        if (param_1 == (int *)0x0) {
          return;
        }
        if (param_3 != 0) {
          piVar16 = param_1 + 2;
          piVar21 = (int *)((int)piVar16 + *param_1 * 0x12);
          if ((*param_1 * 9 & 0x7fffffffU) != 0) {
            sVar11 = 0;
            piVar13 = piVar16;
            do {
              iVar4 = *piVar13;
              piVar13 = (int *)((int)piVar13 + 0x12);
              if (iVar4 == 0x44) {
                sVar11 = sVar11 + 1;
              }
            } while (piVar21 != piVar13);
            if (sVar11 == 0) {
              sVar11 = 0;
              piVar13 = piVar16;
              do {
                iVar4 = *piVar13;
                piVar13 = (int *)((int)piVar13 + 0x12);
                if (iVar4 == 0x43) {
                  sVar11 = sVar11 + 1;
                }
              } while (piVar21 != piVar13);
              if (sVar11 == 0) {
                return;
              }
            }
            func_0x0c596e18(auStack_60,0,0x40);
            do {
              if (*piVar16 == 0x45) goto LAB_0c7a1f30;
              piVar16 = (int *)((int)piVar16 + 0x12);
            } while (piVar21 != piVar16);
            piVar16 = (int *)0x0;
LAB_0c7a1f30:
            FUN_0c7a1b40(param_1,piVar16,auStack_60,0x40);
            FUN_0ca4ee20(param_3,auStack_60,param_4);
          }
        }
        return;
      }
    }
    else if (uVar2 == 0x45) {
      uVar9 = FUN_0ca41990(0x2cc98e40,0x2cc98e20,uVar5);
      if (uVar5 - 1 < 8) {
        uStack_28 = (uint)*(ushort *)((uVar5 - 1) * 2 + 0x2cde31c4);
      }
      else {
        uStack_28 = 0;
      }
      FUN_0ca46938(param_3,param_4,uVar9,uVar5);
      return;
    }
  }
  else {
    uVar17 = 0;
  }
code_r0x0c7a15d8:
  if (param_3 == 0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  if (0x53 < uVar2) {
    return;
  }
  iVar4 = FUN_0c7981ec(uVar2);
  if (iVar4 == 0) {
    uStack_58 = CONCAT44(uStack_58._4_4_,0x2cde2bf8);
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    return;
  }
  uStack_40 = 0;
  puStack_3c = (uint *)0x0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30._0_4_ = 0;
  uStack_30._4_4_ = (uint)uStack_30._7_1_ << 0x18;
  iVar14 = FUN_0c7981ec(uVar2);
  if (iVar14 == 0) {
    uStack_58 = CONCAT44(uStack_58._4_4_,0x2cde2c14);
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    uStack_48 = 0;
    uVar12 = (uint)*(byte *)(iVar4 + 0x15);
    puVar1 = *(undefined4 **)(iVar4 + 0x24);
    uVar5 = 0;
    uVar20 = 0;
    goto LAB_0c7a16fc;
  }
  uVar22 = *(uint *)(iVar14 + 0x10);
  uStack_48 = FUN_0ca9d35c((float)uVar17 / (float)uVar22);
  uVar5 = uVar17 / uVar22;
  puVar1 = *(undefined4 **)(iVar4 + 0x24);
  uVar12 = (uint)*(byte *)(iVar4 + 0x15);
  switch(*(undefined1 *)(iVar14 + 0x14)) {
  case 1:
  case 3:
    uVar20 = uVar17 % 0x3c;
    uStack_40 = CONCAT22((short)((uVar17 % 0xe10) / 0x3c),(short)(uVar17 / 0xe10));
    break;
  case 2:
    uStack_40 = uVar17 / 1000;
    uVar20 = uVar17 % 1000;
    if (puVar1 != (undefined4 *)0x0) {
LAB_0c7a1682:
      uStack_50 = uVar12;
      uStack_4c = uVar5;
      puVar1 = (undefined4 *)FUN_0ca41990(*puVar1,puVar1[1]);
      uVar5 = uStack_4c;
      uVar12 = uStack_50;
    }
    goto LAB_0c7a1694;
  default:
    if (puVar1 != (undefined4 *)0x0) {
      uVar20 = 0;
      goto LAB_0c7a1682;
    }
    uVar20 = 0;
LAB_0c7a1694:
    if ((uVar17 - uVar22 * uVar5 & 0xffff) == 0) {
      if (puVar1 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,param_4,puVar1,*(char *)(iVar4 + 0x14) == '\x02' && uVar2 == 0);
        return;
      }
      uStack_58 = CONCAT44(uVar2,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
      return;
    }
    goto LAB_0c7a1712;
  case 10:
    uVar20 = 0;
  }
LAB_0c7a16fc:
  if (puVar1 != (undefined4 *)0x0) {
    uStack_4c = uVar12;
    puVar1 = (undefined4 *)FUN_0ca41990(*puVar1,puVar1[1],uVar5);
    uVar12 = uStack_4c;
LAB_0c7a1712:
    switch(uVar12) {
    case 1:
      if (puVar1 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,param_4,puVar1,1);
        return;
      }
      break;
    case 2:
      if (puVar1 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,param_4,puVar1,2);
        return;
      }
img_recolor:
      uStack_58 = CONCAT44(uVar2,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
      return;
    case 3:
img_recolor_opa:
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar20);
      FUN_0ca46938(param_3,param_4,0x2cc98dbc,
                   (uStack_40 >> 0x10) + (uStack_40 & 0xffff) * 0x3c & 0xffff);
      return;
    case 4:
line_width:
      uVar5 = uStack_40 & 0xffff;
      sVar11 = uStack_40._2_2_;
      uVar9 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,uVar5);
      FUN_0ca46938(&iStack_70,0x20,uVar9,uVar5);
      uVar9 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar11);
      FUN_0ca46938(auStack_90,0x20,uVar9,sVar11);
      uStack_48 = CONCAT44(uStack_48._4_4_,uRam2cdc3ec4);
      if (uVar5 == 0) {
        FUN_0ca46938(param_3,param_4,0x2cbe8de4,auStack_90);
        return;
      }
      if (sVar11 != 0) {
        uVar9 = FUN_0ca41974(uRam2cdc3ec4);
        FUN_0ca46938(param_3,param_4,uVar9,&iStack_70,auStack_90);
        return;
      }
      FUN_0ca46938(param_3,param_4,0x2cbe8de4,&iStack_70);
      return;
    case 5:
line_dash_width:
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar20) & 0xffffffff000000ff;
      FUN_0ca46938(param_3,param_4,0x2cc8fe48,uStack_40._2_1_);
      return;
    case 6:
line_dash_gap:
      uVar9 = FUN_0c7782f4(uVar17 & 0xff);
      FUN_0ca46938(param_3,param_4,0x2cbe8de4,uVar9);
      return;
    default:
      if (puVar1 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,param_4,puVar1,0);
        return;
      }
LAB_0c7a18f4:
      uStack_58 = CONCAT44(uVar2,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
      return;
    }
shadow_opa:
    uStack_58 = CONCAT44(uVar2,0x2cde2bf8);
    FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
    return;
  }
  switch(uVar12) {
  case 1:
    goto shadow_opa;
  case 2:
    goto img_recolor;
  case 3:
    goto img_recolor_opa;
  case 4:
    goto line_width;
  case 5:
    goto line_dash_width;
  case 6:
    goto line_dash_gap;
  default:
    goto LAB_0c7a18f4;
  }
}


