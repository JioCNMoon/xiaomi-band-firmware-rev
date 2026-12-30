// FUN_0c82dc68 @ 0xc82dc68  (thumb)

void FUN_0c82dc68(undefined4 *param_1)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *extraout_r1;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r6;
  int *piVar13;
  uint *puVar14;
  int unaff_r11;
  uint *puVar15;
  uint in_r12;
  bool bVar16;
  undefined8 uVar17;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_48 [4];
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  puVar14 = (uint *)*param_1;
  if (puVar14 == (uint *)0x0) {
    uVar11 = 0x2cca0640;
    FUN_0c85475c(3,0x2cc960e0,0x2cca05e0,0x3b3);
    FUN_0c124180(0x2cca0438,0x3b3,0);
  }
  else {
    uVar11 = puVar14[0x19];
    if (uVar11 != 0) {
      puStack_44 = puVar14 + 99;
      fusion_center_page_control_next(puStack_44);
      puVar12 = (uint *)puVar14[0x60];
      puVar15 = (uint *)puVar14[0x61];
      if (puVar15 != puVar12) {
        do {
          while( true ) {
            uStack_40 = 0;
            uStack_3c = 0;
            iStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            iStack_2c = 0;
            FUN_0c15daf8(&uStack_40,puVar12);
            uVar11 = puVar12[3];
            piVar13 = (int *)puVar12[4];
            if (piVar13 != (int *)0x0) {
              piVar7 = piVar13 + 1;
              do {
                ExclusiveAccess(piVar7);
                bVar16 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar16);
              *piVar7 = *piVar7 + 1;
            }
            FUN_0c15daf8(&uStack_34,puVar12 + 5);
            iVar5 = iStack_38;
            if (-1 < (int)(uStack_40 << 0x1f)) {
              iVar5 = (int)&uStack_40 + 1;
            }
            bVar16 = (int)(uStack_34 << 0x1f) < 0;
            iVar4 = uStack_40 << 0x1f;
            if (bVar16) {
              iVar4 = iStack_2c;
            }
            if (!bVar16) {
              iVar4 = (int)&uStack_34 + 1;
            }
            (*(code *)puVar14[0x19])(iVar5,uVar11,iVar4,puVar14[0x1c]);
            if ((int)(uStack_34 << 0x1f) < 0) {
              FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
            }
            if ((piVar13 != (int *)0x0) && (iVar5 = piVar13[1], piVar13[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)(*piVar13 + 8))(piVar13);
              FUN_0c15ca60(piVar13);
            }
            if ((int)(uStack_40 << 0x1f) < 0) break;
            puVar12 = puVar12 + 8;
            if (puVar15 == puVar12) goto LAB_0c82dd22;
          }
          puVar12 = puVar12 + 8;
          FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
        } while (puVar15 != puVar12);
LAB_0c82dd22:
        puVar12 = (uint *)puVar14[0x60];
        puVar15 = (uint *)puVar14[0x61];
        while (puVar15 != puVar12) {
          bVar1 = (byte)puVar15[-3];
          puVar2 = puVar15;
          while( true ) {
            puVar15 = puVar2 + -8;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar2[-1],puVar2[-3] & 0xfffffffe);
            }
            piVar13 = (int *)puVar2[-4];
            if ((piVar13 != (int *)0x0) && (iVar5 = piVar13[1], piVar13[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)(*piVar13 + 8))(piVar13);
              FUN_0c15ca60(piVar13);
            }
            if (-1 < (int)((uint)(byte)*puVar15 << 0x1f)) break;
            FUN_0c688864(puVar2[-6],*puVar15 & 0xfffffffe);
            if (puVar12 == puVar15) goto LAB_0c82dd54;
            bVar1 = (byte)puVar2[-0xb];
            puVar2 = puVar15;
          }
        }
      }
LAB_0c82dd54:
      puVar14[0x61] = (uint)puVar12;
      FUN_0c21cdc4(puStack_44);
      return;
    }
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cca05e0,0x3b4);
  FUN_0c124180(0x2cca0438,0x3b4,uVar11);
  *(uint *)(uVar11 + 0xc) = uVar11 << 0x17;
  uStack_6c = 0x2cca06ac;
  uStack_70 = 0xb0000000;
  puVar12 = *(uint **)((int)auStack_48 * 0x10000);
  if (puVar12 != (uint *)0x0) {
    FUN_0c21b874(puVar12 + 0x1e,0);
    FUN_0c21b874(puVar12 + 0x6a,0);
    FUN_0c21b874(puVar12 + 0x44,0);
    FUN_0c21b874(puVar12 + 0x90,0);
    FUN_0c82dc68(puVar12 + 0x44);
    FUN_0c82d988(puVar12 + 0x6a);
    FUN_0c82daa4(puVar12 + 0x1e);
    *(undefined1 *)(puVar12 + 7) = 3;
    FUN_0c85475c(1,0x2cca07a4,0x2cca06e8,0x3df,0x2cca06e8);
    return;
  }
  puVar15 = (uint *)0x2cca0768;
  puVar8 = (uint *)0x3d6;
  FUN_0c85475c(3,0x2cc960e0,0x2cca06e8,0x3d6,0x2cca0768,0x2cca071c,0x2cb343d8,0x2cca0704);
  FUN_0c124180(0x2cca0438,0x3d6);
  ((uint *)((int)puVar8 * 0x10000000))[3] = 0;
  puVar2 = (uint *)((int)&uStack_70 * 0x10000);
  uVar11 = (uint)*(ushort *)((int)puVar2 + 0xe);
  if (uVar11 == 3) {
    uVar6 = *(ushort *)((int)extraout_r1 + 0xe) & 0x400;
    unaff_r6 = extraout_r1;
    puVar14 = puVar12;
    if ((*(ushort *)((int)extraout_r1 + 0xe) & 0x400) == 0) goto LAB_0c82e05c;
    uVar11 = *puVar2;
    uVar9 = puVar2[1];
    if (uVar11 < uVar9) {
      puVar15 = (uint *)puVar2[2];
      goto LAB_0c82df4e;
    }
    if (uVar9 == 0) {
      puVar2[1] = 0x10;
      puVar14 = (uint *)*puVar8;
      if (puVar14 == (uint *)0x0) {
LAB_0c82e016:
        uVar11 = puVar8[1];
        if (uVar11 < 0x200) {
          uVar11 = 0x200;
        }
        if (puVar8[3] == 0) {
          uVar6 = FUN_0c689664(1);
          puVar8[3] = uVar6;
          puVar8[4] = uVar6;
        }
        if ((uVar11 != 0xfffffff4) &&
           (puVar14 = (uint *)report_screen_on_count_power_event(), puVar14 != (uint *)0x0)) {
          uVar6 = *puVar8;
          *puVar14 = uVar11;
          uVar11 = 0x200;
          iVar5 = 0xc;
          puVar14[1] = 0;
          puVar14[2] = uVar6;
          *puVar8 = (uint)puVar14;
          goto LAB_0c82df42;
        }
        puVar15 = (uint *)0x0;
      }
      else {
        uVar11 = puVar14[1] + 0x200;
        if (*puVar14 < uVar11) goto LAB_0c82e016;
        iVar5 = puVar14[1] + 0xc;
LAB_0c82df42:
        puVar15 = (uint *)(iVar5 + (int)puVar14);
        puVar14[1] = uVar11;
      }
      uVar11 = *puVar2;
      puVar2[2] = (uint)puVar15;
      goto LAB_0c82df4e;
    }
    puVar15 = (uint *)puVar2[2];
    uVar6 = uVar9 + (uVar9 + 1 >> 1);
    puVar2[1] = uVar6;
    uVar6 = uVar6 * 0x20;
    if (puVar15 != (uint *)0x0) {
      if (uVar6 != 0) {
        unaff_r11 = uVar9 * 0x20;
        if (uVar6 < uVar9 * 0x20 || uVar6 + uVar9 * -0x20 == 0) goto LAB_0c82e012;
        puVar3 = (uint *)*puVar8;
        in_r12 = *puVar3;
        uVar11 = puVar3[1];
        uVar17 = CONCAT44(uVar11 + 0xc,puVar3);
        puVar14 = puVar15;
        if (puVar15 == (uint *)(uVar11 + 0xc + uVar9 * -0x20 + (int)puVar3)) goto LAB_0c82e066;
        goto LAB_0c82dfbc;
      }
      puVar15 = (uint *)0x0;
      goto LAB_0c82e012;
    }
    if (uVar6 == 0) goto LAB_0c82e012;
    puVar3 = (uint *)*puVar8;
    if (puVar3 != (uint *)0x0) {
      uVar11 = uVar6 + puVar3[1];
      if (*puVar3 < uVar11) goto LAB_0c82e0bc;
      iVar5 = puVar3[1] + 0xc;
      uVar6 = uVar11;
LAB_0c82e092:
      puVar3[1] = uVar6;
      uVar11 = *puVar2;
      puVar15 = (uint *)((int)puVar3 + iVar5);
      goto LAB_0c82e012;
    }
LAB_0c82e0bc:
    uVar11 = puVar8[1];
    if (puVar8[1] < uVar6) {
      uVar11 = uVar6;
    }
    if (puVar8[3] == 0) {
      uVar9 = FUN_0c689664(1);
      puVar8[3] = uVar9;
      puVar8[4] = uVar9;
    }
    if (uVar11 != 0xfffffff4) {
      puVar3 = (uint *)report_screen_on_count_power_event();
      if (puVar3 != (uint *)0x0) {
        puVar3[1] = 0;
        uVar9 = *puVar8;
        iVar5 = 0xc;
        *puVar3 = uVar11;
        *puVar8 = (uint)puVar3;
        puVar3[2] = uVar9;
        goto LAB_0c82e092;
      }
      goto LAB_0c82e0f2;
    }
LAB_0c82e010:
    uVar11 = *puVar2;
  }
  else {
    uVar6 = 0;
    FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82e05c:
    uVar17 = FUN_0c124180(0x2cc8eadc,0x4a5);
    puVar2 = (uint *)((int)puVar8 * 0x10000000);
    puVar12 = puVar14;
LAB_0c82e066:
    uVar9 = (uVar11 - unaff_r11) + uVar6;
    puVar14 = puVar15;
    if (in_r12 < uVar9) {
LAB_0c82dfbc:
      uVar9 = uVar11 + uVar6;
      if (in_r12 < uVar11 + uVar6) {
        uVar11 = puVar8[1];
        if (puVar8[1] < uVar6) {
          uVar11 = uVar6;
        }
        if (puVar8[3] == 0) {
          uVar9 = FUN_0c689664(1);
          puVar8[3] = uVar9;
          puVar8[4] = uVar9;
        }
        puVar3 = (uint *)(uVar11 + 0xc);
        if ((puVar3 == (uint *)0x0) ||
           (puVar3 = (uint *)report_screen_on_count_power_event(), puVar3 == (uint *)0x0)) {
LAB_0c82e0f2:
          uVar11 = *puVar2;
          puVar15 = puVar3;
          goto LAB_0c82e012;
        }
        *puVar3 = uVar11;
        uVar17 = CONCAT44(0xc,puVar3);
        puVar3[1] = 0;
        uVar11 = *puVar8;
        *puVar8 = (uint)puVar3;
        puVar3[2] = uVar11;
        uVar9 = uVar6;
      }
      *(uint *)((int)uVar17 + 4) = uVar9;
      puVar15 = (uint *)((int)uVar17 + (int)((ulonglong)uVar17 >> 0x20));
      if (unaff_r11 != 0) {
        puVar15 = (uint *)func_0x0c4c8db0(puVar15,puVar14,unaff_r11);
      }
      goto LAB_0c82e010;
    }
    *(uint *)((int)uVar17 + 4) = uVar9;
    uVar11 = *puVar2;
  }
LAB_0c82e012:
  puVar2[2] = (uint)puVar15;
LAB_0c82df4e:
  puVar14 = puVar15 + uVar11 * 8;
  uVar11 = unaff_r6[1];
  uVar6 = unaff_r6[2];
  uVar9 = unaff_r6[3];
  *puVar14 = *unaff_r6;
  puVar14[1] = uVar11;
  puVar14[2] = uVar6;
  puVar14[3] = uVar9;
  *(undefined2 *)((int)unaff_r6 + 0xe) = 0;
  uVar9 = *puVar2;
  uVar11 = puVar12[1];
  uVar6 = puVar12[2];
  uVar10 = puVar12[3];
  puVar15[uVar9 * 8 + 4] = *puVar12;
  puVar15[uVar9 * 8 + 5] = uVar11;
  puVar15[uVar9 * 8 + 6] = uVar6;
  puVar15[uVar9 * 8 + 7] = uVar10;
  *(undefined2 *)((int)puVar12 + 0xe) = 0;
  *puVar2 = *puVar2 + 1;
  return;
}


