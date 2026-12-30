// FUN_0c82daa4 @ 0xc82daa4  (thumb)

void FUN_0c82daa4(undefined4 *param_1)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *extraout_r1;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  int unaff_r11;
  uint *puVar16;
  uint in_r12;
  undefined4 uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint *puStack_b8;
  undefined1 *puStack_b4;
  uint *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  uint *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint *puStack_6c;
  undefined1 *puStack_68;
  undefined1 auStack_40 [4];
  uint *puStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar12 = (uint *)*param_1;
  if (puVar12 == (uint *)0x0) {
    uVar10 = 0x2cca053c;
    FUN_0c85475c(3,0x2cc960e0,0x2cca04dc,0x3a1);
    FUN_0c124180(0x2cca0438,0x3a1,0);
  }
  else {
    uVar10 = puVar12[0x1a];
    if (uVar10 != 0) {
      puVar16 = puVar12 + 0x3d;
      fusion_center_page_control_next(puVar16);
      puVar13 = (uint *)puVar12[0x3a];
      puVar15 = (uint *)puVar12[0x3b];
      if (puVar15 != puVar13) {
        do {
          while( true ) {
            puStack_3c = puVar12;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            FUN_0c15daf8(&uStack_34,puVar13);
            uVar10 = puVar13[3];
            piVar11 = (int *)puVar13[4];
            if (piVar11 != (int *)0x0) break;
            if (-1 < (int)(uStack_34 << 0x1f)) {
              (*(code *)puStack_3c[0x1a])((int)&uStack_34 + 1,uVar10,puVar13[5],puStack_3c[0x1c]);
              goto LAB_0c82db2c;
            }
            (*(code *)puStack_3c[0x1a])(uStack_2c);
            if ((int)(uStack_34 << 0x1f) < 0) goto LAB_0c82db96;
LAB_0c82db32:
            puVar13 = puVar13 + 6;
            puVar12 = puStack_3c;
            if (puVar15 == puVar13) goto LAB_0c82db38;
          }
          piVar14 = piVar11 + 1;
          do {
            ExclusiveAccess(piVar14);
            bVar18 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar18);
          *piVar14 = *piVar14 + 1;
          if ((int)(uStack_34 << 0x1f) < 0) {
            (*(code *)puStack_3c[0x1a])(uStack_2c,uVar10,puVar13[5],puStack_3c[0x1c]);
          }
          else {
            (*(code *)puStack_3c[0x1a])((int)&uStack_34 + 1,uVar10,puVar13[5],puStack_3c[0x1c]);
          }
          iVar6 = *piVar14;
          *piVar14 = iVar6 + -1;
          if (iVar6 == 0) {
            (**(code **)(*piVar11 + 8))(piVar11);
            FUN_0c15ca60(piVar11);
          }
LAB_0c82db2c:
          if (-1 < (int)(uStack_34 << 0x1f)) goto LAB_0c82db32;
LAB_0c82db96:
          puVar13 = puVar13 + 6;
          FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
          puVar12 = puStack_3c;
        } while (puVar15 != puVar13);
LAB_0c82db38:
        puVar12 = puStack_3c;
        puVar13 = (uint *)puStack_3c[0x3a];
        puVar15 = (uint *)puStack_3c[0x3b];
        while (puVar3 = puVar15, puVar15 != puVar13) {
          while( true ) {
            puVar2 = (uint *)puVar3[-2];
            puVar15 = puVar3 + -6;
            if ((puVar2 != (uint *)0x0) && (uVar10 = puVar2[1], puVar2[1] = uVar10 - 1, uVar10 == 0)
               ) {
              puStack_3c = puVar2;
              (**(code **)(*puVar2 + 8))();
              FUN_0c15ca60(puStack_3c);
            }
            if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) break;
            puVar3 = puVar15;
            if (puVar13 == puVar15) goto LAB_0c82db6c;
          }
          FUN_0c688864(puVar3[-4],*puVar15 & 0xfffffffe);
        }
      }
LAB_0c82db6c:
      puVar12[0x3b] = (uint)puVar13;
      FUN_0c21cdc4(puVar16);
      return;
    }
  }
  uVar7 = 0x3a2;
  FUN_0c85475c(3,0x2cc960e0,0x2cca04dc);
  FUN_0c124180(0x2cca0438,0x3a2,uVar10);
  *(uint *)(uVar7 * 0x80000 + 0xc) = ~uVar7;
  uStack_70 = 0x2cca05a4;
  uStack_74 = 0;
  puVar13 = *(uint **)((int)auStack_40 * 0x200000);
  puStack_6c = puVar12;
  puStack_68 = auStack_40;
  if (puVar13 == (uint *)0x0) {
    uVar10 = 0x2cca0640;
    uStack_a0 = 0x2cb343d8;
    uStack_9c = 0x2cca0398;
    uStack_a4 = 0x2cca05f8;
    uStack_a8 = 0x2cca0640;
    FUN_0c85475c(3,0x2cc960e0,0x2cca05e0,0x3b3);
    FUN_0c124180(0x2cca0438,0x3b3,0);
  }
  else {
    uVar10 = puVar13[0x19];
    if (uVar10 != 0) {
      puStack_94 = puVar13 + 99;
      fusion_center_page_control_next(puStack_94);
      puVar12 = (uint *)puVar13[0x60];
      puVar16 = (uint *)puVar13[0x61];
      if (puVar16 != puVar12) {
        do {
          while( true ) {
            uStack_90 = 0;
            uStack_8c = 0;
            iStack_88 = 0;
            uStack_84 = 0;
            uStack_80 = 0;
            iStack_7c = 0;
            FUN_0c15daf8(&uStack_90,puVar12);
            uVar10 = puVar12[3];
            piVar11 = (int *)puVar12[4];
            if (piVar11 != (int *)0x0) {
              piVar14 = piVar11 + 1;
              do {
                ExclusiveAccess(piVar14);
                bVar18 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar18);
              *piVar14 = *piVar14 + 1;
            }
            FUN_0c15daf8(&uStack_84,puVar12 + 5);
            iVar6 = iStack_88;
            if (-1 < (int)(uStack_90 << 0x1f)) {
              iVar6 = (int)&uStack_90 + 1;
            }
            bVar18 = (int)(uStack_84 << 0x1f) < 0;
            iVar5 = uStack_90 << 0x1f;
            if (bVar18) {
              iVar5 = iStack_7c;
            }
            if (!bVar18) {
              iVar5 = (int)&uStack_84 + 1;
            }
            (*(code *)puVar13[0x19])(iVar6,uVar10,iVar5,puVar13[0x1c]);
            if ((int)(uStack_84 << 0x1f) < 0) {
              FUN_0c688864(iStack_7c,uStack_84 & 0xfffffffe);
            }
            if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)
               ) {
              (**(code **)(*piVar11 + 8))(piVar11);
              FUN_0c15ca60(piVar11);
            }
            if ((int)(uStack_90 << 0x1f) < 0) break;
            puVar12 = puVar12 + 8;
            if (puVar16 == puVar12) goto LAB_0c82dd22;
          }
          puVar12 = puVar12 + 8;
          FUN_0c688864(iStack_88,uStack_90 & 0xfffffffe);
        } while (puVar16 != puVar12);
LAB_0c82dd22:
        puVar12 = (uint *)puVar13[0x60];
        puVar16 = (uint *)puVar13[0x61];
        while (puVar16 != puVar12) {
          bVar1 = (byte)puVar16[-3];
          puVar15 = puVar16;
          while( true ) {
            puVar16 = puVar15 + -8;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar15[-1],puVar15[-3] & 0xfffffffe);
            }
            piVar11 = (int *)puVar15[-4];
            if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)
               ) {
              (**(code **)(*piVar11 + 8))(piVar11);
              FUN_0c15ca60(piVar11);
            }
            if (-1 < (int)((uint)(byte)*puVar16 << 0x1f)) break;
            FUN_0c688864(puVar15[-6],*puVar16 & 0xfffffffe);
            if (puVar12 == puVar16) goto LAB_0c82dd54;
            bVar1 = (byte)puVar15[-0xb];
            puVar15 = puVar16;
          }
        }
      }
LAB_0c82dd54:
      puVar13[0x61] = (uint)puVar12;
      FUN_0c21cdc4(puStack_94);
      return;
    }
  }
  uStack_a0 = 0x2cb343d8;
  uStack_9c = 0x2cca067c;
  uStack_a4 = 0x2cca05f8;
  uStack_a8 = 0x2cca06ac;
  FUN_0c85475c(3,0x2cc960e0,0x2cca05e0,0x3b4);
  uVar17 = 0xc82de27;
  FUN_0c124180(0x2cca0438,0x3b4,uVar10);
  *(uint *)(uVar10 + 0xc) = uVar10 << 0x17;
  uStack_bc = 0x2cca06ac;
  uStack_c0 = 0xb0000000;
  puVar16 = *(uint **)((int)auStack_98 * 0x10000);
  puStack_b8 = puVar12;
  puStack_b4 = auStack_98;
  puStack_b0 = puVar13;
  uStack_ac = uVar17;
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
  puVar3 = (uint *)((int)&uStack_c0 * 0x10000);
  uVar10 = (uint)*(ushort *)((int)puVar3 + 0xe);
  if (uVar10 == 3) {
    uVar7 = *(ushort *)((int)extraout_r1 + 0xe) & 0x400;
    puVar12 = extraout_r1;
    puVar13 = puVar16;
    if ((*(ushort *)((int)extraout_r1 + 0xe) & 0x400) == 0) goto LAB_0c82e05c;
    uVar10 = *puVar3;
    uVar8 = puVar3[1];
    if (uVar10 < uVar8) {
      puVar15 = (uint *)puVar3[2];
      goto LAB_0c82df4e;
    }
    if (uVar8 == 0) {
      puVar3[1] = 0x10;
      puVar13 = (uint *)*puVar2;
      if (puVar13 == (uint *)0x0) {
LAB_0c82e016:
        uVar10 = puVar2[1];
        if (uVar10 < 0x200) {
          uVar10 = 0x200;
        }
        if (puVar2[3] == 0) {
          uVar7 = FUN_0c689664(1);
          puVar2[3] = uVar7;
          puVar2[4] = uVar7;
        }
        if ((uVar10 != 0xfffffff4) &&
           (puVar13 = (uint *)report_screen_on_count_power_event(), puVar13 != (uint *)0x0)) {
          uVar7 = *puVar2;
          *puVar13 = uVar10;
          uVar10 = 0x200;
          iVar6 = 0xc;
          puVar13[1] = 0;
          puVar13[2] = uVar7;
          *puVar2 = (uint)puVar13;
          goto LAB_0c82df42;
        }
        puVar15 = (uint *)0x0;
      }
      else {
        uVar10 = puVar13[1] + 0x200;
        if (*puVar13 < uVar10) goto LAB_0c82e016;
        iVar6 = puVar13[1] + 0xc;
LAB_0c82df42:
        puVar15 = (uint *)(iVar6 + (int)puVar13);
        puVar13[1] = uVar10;
      }
      uVar10 = *puVar3;
      puVar3[2] = (uint)puVar15;
      goto LAB_0c82df4e;
    }
    puVar15 = (uint *)puVar3[2];
    uVar7 = uVar8 + (uVar8 + 1 >> 1);
    puVar3[1] = uVar7;
    uVar7 = uVar7 * 0x20;
    if (puVar15 != (uint *)0x0) {
      if (uVar7 != 0) {
        unaff_r11 = uVar8 * 0x20;
        if (uVar7 < uVar8 * 0x20 || uVar7 + uVar8 * -0x20 == 0) goto LAB_0c82e012;
        puVar4 = (uint *)*puVar2;
        in_r12 = *puVar4;
        uVar10 = puVar4[1];
        uVar19 = CONCAT44(uVar10 + 0xc,puVar4);
        puVar13 = puVar15;
        if (puVar15 == (uint *)(uVar10 + 0xc + uVar8 * -0x20 + (int)puVar4)) goto LAB_0c82e066;
        goto LAB_0c82dfbc;
      }
      puVar15 = (uint *)0x0;
      goto LAB_0c82e012;
    }
    if (uVar7 == 0) goto LAB_0c82e012;
    puVar4 = (uint *)*puVar2;
    if (puVar4 != (uint *)0x0) {
      uVar10 = uVar7 + puVar4[1];
      if (*puVar4 < uVar10) goto LAB_0c82e0bc;
      iVar6 = puVar4[1] + 0xc;
      uVar7 = uVar10;
LAB_0c82e092:
      puVar4[1] = uVar7;
      uVar10 = *puVar3;
      puVar15 = (uint *)((int)puVar4 + iVar6);
      goto LAB_0c82e012;
    }
LAB_0c82e0bc:
    uVar10 = puVar2[1];
    if (puVar2[1] < uVar7) {
      uVar10 = uVar7;
    }
    if (puVar2[3] == 0) {
      uVar8 = FUN_0c689664(1);
      puVar2[3] = uVar8;
      puVar2[4] = uVar8;
    }
    if (uVar10 != 0xfffffff4) {
      puVar4 = (uint *)report_screen_on_count_power_event();
      if (puVar4 != (uint *)0x0) {
        puVar4[1] = 0;
        uVar8 = *puVar2;
        iVar6 = 0xc;
        *puVar4 = uVar10;
        *puVar2 = (uint)puVar4;
        puVar4[2] = uVar8;
        goto LAB_0c82e092;
      }
      goto LAB_0c82e0f2;
    }
LAB_0c82e010:
    uVar10 = *puVar3;
  }
  else {
    uVar7 = 0;
    FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82e05c:
    uVar19 = FUN_0c124180(0x2cc8eadc,0x4a5);
    puVar3 = (uint *)((int)puVar2 * 0x10000000);
    puVar16 = puVar13;
LAB_0c82e066:
    uVar8 = (uVar10 - unaff_r11) + uVar7;
    puVar13 = puVar15;
    if (in_r12 < uVar8) {
LAB_0c82dfbc:
      uVar8 = uVar10 + uVar7;
      if (in_r12 < uVar10 + uVar7) {
        uVar10 = puVar2[1];
        if (puVar2[1] < uVar7) {
          uVar10 = uVar7;
        }
        if (puVar2[3] == 0) {
          uVar8 = FUN_0c689664(1);
          puVar2[3] = uVar8;
          puVar2[4] = uVar8;
        }
        puVar4 = (uint *)(uVar10 + 0xc);
        if ((puVar4 == (uint *)0x0) ||
           (puVar4 = (uint *)report_screen_on_count_power_event(), puVar4 == (uint *)0x0)) {
LAB_0c82e0f2:
          uVar10 = *puVar3;
          puVar15 = puVar4;
          goto LAB_0c82e012;
        }
        *puVar4 = uVar10;
        uVar19 = CONCAT44(0xc,puVar4);
        puVar4[1] = 0;
        uVar10 = *puVar2;
        *puVar2 = (uint)puVar4;
        puVar4[2] = uVar10;
        uVar8 = uVar7;
      }
      *(uint *)((int)uVar19 + 4) = uVar8;
      puVar15 = (uint *)((int)uVar19 + (int)((ulonglong)uVar19 >> 0x20));
      if (unaff_r11 != 0) {
        puVar15 = (uint *)func_0x0c4c8db0(puVar15,puVar13,unaff_r11);
      }
      goto LAB_0c82e010;
    }
    *(uint *)((int)uVar19 + 4) = uVar8;
    uVar10 = *puVar3;
  }
LAB_0c82e012:
  puVar3[2] = (uint)puVar15;
LAB_0c82df4e:
  puVar13 = puVar15 + uVar10 * 8;
  uVar10 = puVar12[1];
  uVar7 = puVar12[2];
  uVar8 = puVar12[3];
  *puVar13 = *puVar12;
  puVar13[1] = uVar10;
  puVar13[2] = uVar7;
  puVar13[3] = uVar8;
  *(undefined2 *)((int)puVar12 + 0xe) = 0;
  uVar8 = *puVar3;
  uVar10 = puVar16[1];
  uVar7 = puVar16[2];
  uVar9 = puVar16[3];
  puVar15[uVar8 * 8 + 4] = *puVar16;
  puVar15[uVar8 * 8 + 5] = uVar10;
  puVar15[uVar8 * 8 + 6] = uVar7;
  puVar15[uVar8 * 8 + 7] = uVar9;
  *(undefined2 *)((int)puVar16 + 0xe) = 0;
  *puVar3 = *puVar3 + 1;
  return;
}


