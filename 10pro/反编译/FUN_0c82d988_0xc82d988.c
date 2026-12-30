// FUN_0c82d988 @ 0xc82d988  (thumb)

void FUN_0c82d988(int *param_1)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *extraout_r1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  int unaff_r11;
  uint *puVar16;
  uint in_r12;
  undefined4 uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint *puStack_f8;
  undefined1 *puStack_f4;
  uint *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  uint *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint *puStack_ac;
  undefined1 *puStack_a8;
  undefined1 auStack_80 [4];
  uint *puStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar12 = *param_1;
  if (iVar12 == 0) {
    iVar9 = 0x2cca03fc;
    FUN_0c85475c(3,0x2cc960e0,0x2cca0380,0x3c4);
    FUN_0c124180(0x2cca0438,0x3c4,0);
  }
  else {
    iVar9 = *(int *)(iVar12 + 0x6c);
    if (iVar9 != 0) {
      fusion_center_page_control_next(iVar12 + 0x224);
      puVar10 = *(uint **)(iVar12 + 0x218);
      puVar13 = *(uint **)(iVar12 + 0x21c);
      if (puVar13 != puVar10) {
        do {
          while( true ) {
            uStack_2c = 0;
            uStack_28 = 0;
            iStack_24 = 0;
            FUN_0c15daf8(&uStack_2c,puVar10);
            iVar9 = iStack_24;
            if (-1 < (int)(uStack_2c << 0x1f)) {
              iVar9 = (int)&uStack_2c + 1;
            }
            (**(code **)(iVar12 + 0x6c))(puVar10[3],iVar9,*(undefined4 *)(iVar12 + 0x70));
            if ((int)(uStack_2c << 0x1f) < 0) break;
            puVar10 = puVar10 + 4;
            if (puVar13 == puVar10) goto LAB_0c82d9de;
          }
          puVar10 = puVar10 + 4;
          FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
        } while (puVar13 != puVar10);
LAB_0c82d9de:
        puVar10 = *(uint **)(iVar12 + 0x218);
        puVar13 = *(uint **)(iVar12 + 0x21c);
        while (puVar16 = puVar13, puVar13 != puVar10) {
          while (puVar13 = puVar16 + -4, (int)((uint)(byte)*puVar13 << 0x1f) < 0) {
            FUN_0c688864(puVar16[-2],*puVar13 & 0xfffffffe);
            puVar16 = puVar13;
            if (puVar10 == puVar13) goto LAB_0c82d9f2;
          }
        }
      }
LAB_0c82d9f2:
      *(uint **)(iVar12 + 0x21c) = puVar10;
      FUN_0c21cdc4(iVar12 + 0x224);
      return;
    }
  }
  uVar5 = 0x3c5;
  FUN_0c85475c(3,0x2cc960e0,0x2cca0380);
  FUN_0c124180(0x2cca0438,0x3c5,iVar9);
  iStack_64 = (int)auStack_30 * 0x8000;
  *(uint *)(iStack_64 + 0xc) = ~uVar5 << 0xe;
  puVar10 = puRam00000000;
  uStack_60 = 0x2cca04a0;
  iStack_5c = iVar12;
  puStack_58 = auStack_30;
  if (puRam00000000 == (uint *)0x0) {
    uVar5 = 0x2cca053c;
    FUN_0c85475c(3,0x2cc960e0,0x2cca04dc,0x3a1);
    FUN_0c124180(0x2cca0438,0x3a1,0);
  }
  else {
    uVar5 = puRam00000000[0x1a];
    if (uVar5 != 0) {
      puVar16 = puRam00000000 + 0x3d;
      fusion_center_page_control_next(puVar16);
      puVar13 = (uint *)puVar10[0x3a];
      puVar15 = (uint *)puVar10[0x3b];
      if (puVar15 != puVar13) {
        puStack_7c = puVar10;
        do {
          while( true ) {
            uStack_74 = 0;
            uStack_70 = 0;
            uStack_6c = 0;
            FUN_0c15daf8(&uStack_74,puVar13);
            uVar5 = puVar13[3];
            piVar11 = (int *)puVar13[4];
            if (piVar11 != (int *)0x0) break;
            if (-1 < (int)(uStack_74 << 0x1f)) {
              (*(code *)puStack_7c[0x1a])((int)&uStack_74 + 1,uVar5,puVar13[5],puStack_7c[0x1c]);
              goto LAB_0c82db2c;
            }
            (*(code *)puStack_7c[0x1a])(uStack_6c);
            if ((int)(uStack_74 << 0x1f) < 0) goto LAB_0c82db96;
LAB_0c82db32:
            puVar13 = puVar13 + 6;
            if (puVar15 == puVar13) goto LAB_0c82db38;
          }
          piVar14 = piVar11 + 1;
          do {
            ExclusiveAccess(piVar14);
            bVar18 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar18);
          *piVar14 = *piVar14 + 1;
          if ((int)(uStack_74 << 0x1f) < 0) {
            (*(code *)puStack_7c[0x1a])(uStack_6c,uVar5,puVar13[5],puStack_7c[0x1c]);
          }
          else {
            (*(code *)puStack_7c[0x1a])((int)&uStack_74 + 1,uVar5,puVar13[5],puStack_7c[0x1c]);
          }
          iVar12 = *piVar14;
          *piVar14 = iVar12 + -1;
          if (iVar12 == 0) {
            (**(code **)(*piVar11 + 8))(piVar11);
            FUN_0c15ca60(piVar11);
          }
LAB_0c82db2c:
          if (-1 < (int)(uStack_74 << 0x1f)) goto LAB_0c82db32;
LAB_0c82db96:
          puVar13 = puVar13 + 6;
          FUN_0c688864(uStack_6c,uStack_74 & 0xfffffffe);
        } while (puVar15 != puVar13);
LAB_0c82db38:
        puVar10 = puStack_7c;
        puVar13 = (uint *)puStack_7c[0x3a];
        puVar15 = (uint *)puStack_7c[0x3b];
        while (puVar3 = puVar15, puVar15 != puVar13) {
          while( true ) {
            puVar2 = (uint *)puVar3[-2];
            puVar15 = puVar3 + -6;
            if ((puVar2 != (uint *)0x0) && (uVar5 = puVar2[1], puVar2[1] = uVar5 - 1, uVar5 == 0)) {
              puStack_7c = puVar2;
              (**(code **)(*puVar2 + 8))();
              FUN_0c15ca60(puStack_7c);
            }
            if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) break;
            puVar3 = puVar15;
            if (puVar13 == puVar15) goto LAB_0c82db6c;
          }
          FUN_0c688864(puVar3[-4],*puVar15 & 0xfffffffe);
        }
      }
LAB_0c82db6c:
      puVar10[0x3b] = (uint)puVar13;
      FUN_0c21cdc4(puVar16);
      return;
    }
  }
  uVar6 = 0x3a2;
  FUN_0c85475c(3,0x2cc960e0,0x2cca04dc);
  FUN_0c124180(0x2cca0438,0x3a2,uVar5);
  *(uint *)(uVar6 * 0x80000 + 0xc) = ~uVar6;
  puStack_ac = puVar10;
  uStack_b0 = 0x2cca05a4;
  uStack_b4 = 0;
  puVar13 = *(uint **)((int)auStack_80 * 0x200000);
  puStack_a8 = auStack_80;
  if (puVar13 == (uint *)0x0) {
    uVar5 = 0x2cca0640;
    uStack_e0 = 0x2cb343d8;
    uStack_dc = 0x2cca0398;
    uStack_e4 = 0x2cca05f8;
    uStack_e8 = 0x2cca0640;
    FUN_0c85475c(3,0x2cc960e0,0x2cca05e0,0x3b3);
    FUN_0c124180(0x2cca0438,0x3b3,0);
  }
  else {
    uVar5 = puVar13[0x19];
    if (uVar5 != 0) {
      puStack_d4 = puVar13 + 99;
      fusion_center_page_control_next(puStack_d4);
      puVar10 = (uint *)puVar13[0x60];
      puVar16 = (uint *)puVar13[0x61];
      if (puVar16 != puVar10) {
        do {
          while( true ) {
            uStack_d0 = 0;
            uStack_cc = 0;
            iStack_c8 = 0;
            uStack_c4 = 0;
            uStack_c0 = 0;
            iStack_bc = 0;
            FUN_0c15daf8(&uStack_d0,puVar10);
            uVar5 = puVar10[3];
            piVar11 = (int *)puVar10[4];
            if (piVar11 != (int *)0x0) {
              piVar14 = piVar11 + 1;
              do {
                ExclusiveAccess(piVar14);
                bVar18 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar18);
              *piVar14 = *piVar14 + 1;
            }
            FUN_0c15daf8(&uStack_c4,puVar10 + 5);
            iVar12 = iStack_c8;
            if (-1 < (int)(uStack_d0 << 0x1f)) {
              iVar12 = (int)&uStack_d0 + 1;
            }
            bVar18 = (int)(uStack_c4 << 0x1f) < 0;
            iVar9 = uStack_d0 << 0x1f;
            if (bVar18) {
              iVar9 = iStack_bc;
            }
            if (!bVar18) {
              iVar9 = (int)&uStack_c4 + 1;
            }
            (*(code *)puVar13[0x19])(iVar12,uVar5,iVar9,puVar13[0x1c]);
            if ((int)(uStack_c4 << 0x1f) < 0) {
              FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
            }
            if ((piVar11 != (int *)0x0) &&
               (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)(*piVar11 + 8))(piVar11);
              FUN_0c15ca60(piVar11);
            }
            if ((int)(uStack_d0 << 0x1f) < 0) break;
            puVar10 = puVar10 + 8;
            if (puVar16 == puVar10) goto LAB_0c82dd22;
          }
          puVar10 = puVar10 + 8;
          FUN_0c688864(iStack_c8,uStack_d0 & 0xfffffffe);
        } while (puVar16 != puVar10);
LAB_0c82dd22:
        puVar10 = (uint *)puVar13[0x60];
        puVar16 = (uint *)puVar13[0x61];
        while (puVar16 != puVar10) {
          bVar1 = (byte)puVar16[-3];
          puVar15 = puVar16;
          while( true ) {
            puVar16 = puVar15 + -8;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar15[-1],puVar15[-3] & 0xfffffffe);
            }
            piVar11 = (int *)puVar15[-4];
            if ((piVar11 != (int *)0x0) &&
               (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)(*piVar11 + 8))(piVar11);
              FUN_0c15ca60(piVar11);
            }
            if (-1 < (int)((uint)(byte)*puVar16 << 0x1f)) break;
            FUN_0c688864(puVar15[-6],*puVar16 & 0xfffffffe);
            if (puVar10 == puVar16) goto LAB_0c82dd54;
            bVar1 = (byte)puVar15[-0xb];
            puVar15 = puVar16;
          }
        }
      }
LAB_0c82dd54:
      puVar13[0x61] = (uint)puVar10;
      FUN_0c21cdc4(puStack_d4);
      return;
    }
  }
  uStack_e0 = 0x2cb343d8;
  uStack_dc = 0x2cca067c;
  uStack_e4 = 0x2cca05f8;
  uStack_e8 = 0x2cca06ac;
  FUN_0c85475c(3,0x2cc960e0,0x2cca05e0,0x3b4);
  uVar17 = 0xc82de27;
  FUN_0c124180(0x2cca0438,0x3b4,uVar5);
  *(uint *)(uVar5 + 0xc) = uVar5 << 0x17;
  puStack_f8 = puVar10;
  uStack_fc = 0x2cca06ac;
  uStack_100 = 0xb0000000;
  puVar16 = *(uint **)((int)auStack_d8 * 0x10000);
  puStack_f4 = auStack_d8;
  puStack_f0 = puVar13;
  uStack_ec = uVar17;
  if (puVar16 != (uint *)0x0) {
    FUN_0c21b874(puVar16 + 0x1e,0);
    FUN_0c21b874(puVar16 + 0x6a,0);
    FUN_0c21b874(puVar16 + 0x44,0);
    FUN_0c21b874(puVar16 + 0x90,0);
    FUN_0c82dc68(puVar16 + 0x44);
    FUN_0c82d988(puVar16 + 0x6a);
    FUN_0c82daa4(puVar16 + 0x1e);
    *(undefined1 *)(puVar16 + 7) = 3;
    FUN_0c85475c(1,0x2cca07a4,0x2cca06e8,0x3df,0x2cca06e8);
    return;
  }
  puVar15 = (uint *)0x2cca0768;
  puVar2 = (uint *)0x3d6;
  FUN_0c85475c(3,0x2cc960e0,0x2cca06e8,0x3d6,0x2cca0768,0x2cca071c,0x2cb343d8,0x2cca0704);
  FUN_0c124180(0x2cca0438,0x3d6);
  ((uint *)((int)puVar2 * 0x10000000))[3] = 0;
  puVar3 = (uint *)((int)&uStack_100 * 0x10000);
  uVar5 = (uint)*(ushort *)((int)puVar3 + 0xe);
  if (uVar5 == 3) {
    uVar6 = *(ushort *)((int)extraout_r1 + 0xe) & 0x400;
    puVar10 = extraout_r1;
    puVar13 = puVar16;
    if ((*(ushort *)((int)extraout_r1 + 0xe) & 0x400) == 0) goto LAB_0c82e05c;
    uVar5 = *puVar3;
    uVar7 = puVar3[1];
    if (uVar5 < uVar7) {
      puVar15 = (uint *)puVar3[2];
      goto LAB_0c82df4e;
    }
    if (uVar7 == 0) {
      puVar3[1] = 0x10;
      puVar13 = (uint *)*puVar2;
      if (puVar13 == (uint *)0x0) {
LAB_0c82e016:
        uVar5 = puVar2[1];
        if (uVar5 < 0x200) {
          uVar5 = 0x200;
        }
        if (puVar2[3] == 0) {
          uVar6 = FUN_0c689664(1);
          puVar2[3] = uVar6;
          puVar2[4] = uVar6;
        }
        if ((uVar5 != 0xfffffff4) &&
           (puVar13 = (uint *)report_screen_on_count_power_event(), puVar13 != (uint *)0x0)) {
          uVar6 = *puVar2;
          *puVar13 = uVar5;
          uVar5 = 0x200;
          iVar12 = 0xc;
          puVar13[1] = 0;
          puVar13[2] = uVar6;
          *puVar2 = (uint)puVar13;
          goto LAB_0c82df42;
        }
        puVar15 = (uint *)0x0;
      }
      else {
        uVar5 = puVar13[1] + 0x200;
        if (*puVar13 < uVar5) goto LAB_0c82e016;
        iVar12 = puVar13[1] + 0xc;
LAB_0c82df42:
        puVar15 = (uint *)(iVar12 + (int)puVar13);
        puVar13[1] = uVar5;
      }
      uVar5 = *puVar3;
      puVar3[2] = (uint)puVar15;
      goto LAB_0c82df4e;
    }
    puVar15 = (uint *)puVar3[2];
    uVar6 = uVar7 + (uVar7 + 1 >> 1);
    puVar3[1] = uVar6;
    uVar6 = uVar6 * 0x20;
    if (puVar15 != (uint *)0x0) {
      if (uVar6 != 0) {
        unaff_r11 = uVar7 * 0x20;
        if (uVar6 < uVar7 * 0x20 || uVar6 + uVar7 * -0x20 == 0) goto LAB_0c82e012;
        puVar4 = (uint *)*puVar2;
        in_r12 = *puVar4;
        uVar5 = puVar4[1];
        uVar19 = CONCAT44(uVar5 + 0xc,puVar4);
        puVar13 = puVar15;
        if (puVar15 == (uint *)(uVar5 + 0xc + uVar7 * -0x20 + (int)puVar4)) goto LAB_0c82e066;
        goto LAB_0c82dfbc;
      }
      puVar15 = (uint *)0x0;
      goto LAB_0c82e012;
    }
    if (uVar6 == 0) goto LAB_0c82e012;
    puVar4 = (uint *)*puVar2;
    if (puVar4 != (uint *)0x0) {
      uVar5 = uVar6 + puVar4[1];
      if (*puVar4 < uVar5) goto LAB_0c82e0bc;
      iVar12 = puVar4[1] + 0xc;
      uVar6 = uVar5;
LAB_0c82e092:
      puVar4[1] = uVar6;
      uVar5 = *puVar3;
      puVar15 = (uint *)((int)puVar4 + iVar12);
      goto LAB_0c82e012;
    }
LAB_0c82e0bc:
    uVar5 = puVar2[1];
    if (puVar2[1] < uVar6) {
      uVar5 = uVar6;
    }
    if (puVar2[3] == 0) {
      uVar7 = FUN_0c689664(1);
      puVar2[3] = uVar7;
      puVar2[4] = uVar7;
    }
    if (uVar5 != 0xfffffff4) {
      puVar4 = (uint *)report_screen_on_count_power_event();
      if (puVar4 != (uint *)0x0) {
        puVar4[1] = 0;
        uVar7 = *puVar2;
        iVar12 = 0xc;
        *puVar4 = uVar5;
        *puVar2 = (uint)puVar4;
        puVar4[2] = uVar7;
        goto LAB_0c82e092;
      }
      goto LAB_0c82e0f2;
    }
LAB_0c82e010:
    uVar5 = *puVar3;
  }
  else {
    uVar6 = 0;
    FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82e05c:
    uVar19 = FUN_0c124180(0x2cc8eadc,0x4a5);
    puVar3 = (uint *)((int)puVar2 * 0x10000000);
    puVar16 = puVar13;
LAB_0c82e066:
    uVar7 = (uVar5 - unaff_r11) + uVar6;
    puVar13 = puVar15;
    if (in_r12 < uVar7) {
LAB_0c82dfbc:
      uVar7 = uVar5 + uVar6;
      if (in_r12 < uVar5 + uVar6) {
        uVar5 = puVar2[1];
        if (puVar2[1] < uVar6) {
          uVar5 = uVar6;
        }
        if (puVar2[3] == 0) {
          uVar7 = FUN_0c689664(1);
          puVar2[3] = uVar7;
          puVar2[4] = uVar7;
        }
        puVar4 = (uint *)(uVar5 + 0xc);
        if ((puVar4 == (uint *)0x0) ||
           (puVar4 = (uint *)report_screen_on_count_power_event(), puVar4 == (uint *)0x0)) {
LAB_0c82e0f2:
          uVar5 = *puVar3;
          puVar15 = puVar4;
          goto LAB_0c82e012;
        }
        *puVar4 = uVar5;
        uVar19 = CONCAT44(0xc,puVar4);
        puVar4[1] = 0;
        uVar5 = *puVar2;
        *puVar2 = (uint)puVar4;
        puVar4[2] = uVar5;
        uVar7 = uVar6;
      }
      *(uint *)((int)uVar19 + 4) = uVar7;
      puVar15 = (uint *)((int)uVar19 + (int)((ulonglong)uVar19 >> 0x20));
      if (unaff_r11 != 0) {
        puVar15 = (uint *)func_0x0c4c8db0(puVar15,puVar13,unaff_r11);
      }
      goto LAB_0c82e010;
    }
    *(uint *)((int)uVar19 + 4) = uVar7;
    uVar5 = *puVar3;
  }
LAB_0c82e012:
  puVar3[2] = (uint)puVar15;
LAB_0c82df4e:
  puVar13 = puVar15 + uVar5 * 8;
  uVar5 = puVar10[1];
  uVar6 = puVar10[2];
  uVar7 = puVar10[3];
  *puVar13 = *puVar10;
  puVar13[1] = uVar5;
  puVar13[2] = uVar6;
  puVar13[3] = uVar7;
  *(undefined2 *)((int)puVar10 + 0xe) = 0;
  uVar7 = *puVar3;
  uVar5 = puVar16[1];
  uVar6 = puVar16[2];
  uVar8 = puVar16[3];
  puVar15[uVar7 * 8 + 4] = *puVar16;
  puVar15[uVar7 * 8 + 5] = uVar5;
  puVar15[uVar7 * 8 + 6] = uVar6;
  puVar15[uVar7 * 8 + 7] = uVar8;
  *(undefined2 *)((int)puVar16 + 0xe) = 0;
  *puVar3 = *puVar3 + 1;
  return;
}


