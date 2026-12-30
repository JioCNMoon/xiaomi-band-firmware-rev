// FUN_0c82de4c @ 0xc82de4c  (thumb)

void FUN_0c82de4c(undefined4 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *extraout_r1;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint *unaff_r6;
  uint *unaff_r8;
  int unaff_r11;
  uint in_r12;
  undefined8 uVar12;
  
  puVar9 = (uint *)*param_1;
  if (puVar9 != (uint *)0x0) {
    FUN_0c21b874(puVar9 + 0x1e,0);
    FUN_0c21b874(puVar9 + 0x6a,0);
    FUN_0c21b874(puVar9 + 0x44,0);
    FUN_0c21b874(puVar9 + 0x90,0);
    FUN_0c82dc68(puVar9 + 0x44);
    FUN_0c82d988(puVar9 + 0x6a);
    FUN_0c82daa4(puVar9 + 0x1e);
    *(undefined1 *)(puVar9 + 7) = 3;
    FUN_0c85475c(1,0x2cca07a4,0x2cca06e8,0x3df,0x2cca06e8);
    return;
  }
  puVar10 = (uint *)0x2cca0768;
  puVar5 = (uint *)0x3d6;
  FUN_0c85475c(3,0x2cc960e0,0x2cca06e8,0x3d6,0x2cca0768,0x2cca071c,0x2cb343d8,0x2cca0704);
  FUN_0c124180(0x2cca0438,0x3d6);
  ((uint *)((int)puVar5 * 0x10000000))[3] = 0;
  puVar1 = (uint *)((int)&stack0xffffffe8 * 0x10000);
  uVar6 = (uint)*(ushort *)((int)puVar1 + 0xe);
  if (uVar6 == 3) {
    uVar4 = *(ushort *)((int)extraout_r1 + 0xe) & 0x400;
    unaff_r6 = extraout_r1;
    unaff_r8 = puVar9;
    if ((*(ushort *)((int)extraout_r1 + 0xe) & 0x400) == 0) goto LAB_0c82e05c;
    uVar6 = *puVar1;
    uVar7 = puVar1[1];
    if (uVar6 < uVar7) {
      puVar10 = (uint *)puVar1[2];
      goto LAB_0c82df4e;
    }
    if (uVar7 == 0) {
      puVar1[1] = 0x10;
      puVar2 = (uint *)*puVar5;
      if (puVar2 == (uint *)0x0) {
LAB_0c82e016:
        uVar6 = puVar5[1];
        if (uVar6 < 0x200) {
          uVar6 = 0x200;
        }
        if (puVar5[3] == 0) {
          uVar4 = FUN_0c689664(1);
          puVar5[3] = uVar4;
          puVar5[4] = uVar4;
        }
        if ((uVar6 != 0xfffffff4) &&
           (puVar2 = (uint *)report_screen_on_count_power_event(), puVar2 != (uint *)0x0)) {
          uVar4 = *puVar5;
          *puVar2 = uVar6;
          uVar6 = 0x200;
          iVar11 = 0xc;
          puVar2[1] = 0;
          puVar2[2] = uVar4;
          *puVar5 = (uint)puVar2;
          goto LAB_0c82df42;
        }
        puVar10 = (uint *)0x0;
      }
      else {
        uVar6 = puVar2[1] + 0x200;
        if (*puVar2 < uVar6) goto LAB_0c82e016;
        iVar11 = puVar2[1] + 0xc;
LAB_0c82df42:
        puVar10 = (uint *)(iVar11 + (int)puVar2);
        puVar2[1] = uVar6;
      }
      uVar6 = *puVar1;
      puVar1[2] = (uint)puVar10;
      goto LAB_0c82df4e;
    }
    puVar10 = (uint *)puVar1[2];
    uVar4 = uVar7 + (uVar7 + 1 >> 1);
    puVar1[1] = uVar4;
    uVar4 = uVar4 * 0x20;
    if (puVar10 != (uint *)0x0) {
      if (uVar4 != 0) {
        unaff_r11 = uVar7 * 0x20;
        if (uVar4 < uVar7 * 0x20 || uVar4 + uVar7 * -0x20 == 0) goto LAB_0c82e012;
        puVar3 = (uint *)*puVar5;
        in_r12 = *puVar3;
        uVar6 = puVar3[1];
        uVar12 = CONCAT44(uVar6 + 0xc,puVar3);
        puVar2 = puVar10;
        if (puVar10 == (uint *)(uVar6 + 0xc + uVar7 * -0x20 + (int)puVar3)) goto LAB_0c82e066;
        goto LAB_0c82dfbc;
      }
      puVar10 = (uint *)0x0;
      goto LAB_0c82e012;
    }
    if (uVar4 == 0) goto LAB_0c82e012;
    puVar3 = (uint *)*puVar5;
    if (puVar3 != (uint *)0x0) {
      uVar6 = uVar4 + puVar3[1];
      if (*puVar3 < uVar6) goto LAB_0c82e0bc;
      iVar11 = puVar3[1] + 0xc;
      uVar4 = uVar6;
LAB_0c82e092:
      puVar3[1] = uVar4;
      uVar6 = *puVar1;
      puVar10 = (uint *)((int)puVar3 + iVar11);
      goto LAB_0c82e012;
    }
LAB_0c82e0bc:
    uVar6 = puVar5[1];
    if (puVar5[1] < uVar4) {
      uVar6 = uVar4;
    }
    if (puVar5[3] == 0) {
      uVar7 = FUN_0c689664(1);
      puVar5[3] = uVar7;
      puVar5[4] = uVar7;
    }
    if (uVar6 != 0xfffffff4) {
      puVar3 = (uint *)report_screen_on_count_power_event();
      if (puVar3 != (uint *)0x0) {
        puVar3[1] = 0;
        uVar7 = *puVar5;
        iVar11 = 0xc;
        *puVar3 = uVar6;
        *puVar5 = (uint)puVar3;
        puVar3[2] = uVar7;
        goto LAB_0c82e092;
      }
      goto LAB_0c82e0f2;
    }
LAB_0c82e010:
    uVar6 = *puVar1;
  }
  else {
    uVar4 = 0;
    FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82e05c:
    uVar12 = FUN_0c124180(0x2cc8eadc,0x4a5);
    puVar1 = (uint *)((int)puVar5 * 0x10000000);
    puVar9 = unaff_r8;
LAB_0c82e066:
    uVar7 = (uVar6 - unaff_r11) + uVar4;
    puVar2 = puVar10;
    if (in_r12 < uVar7) {
LAB_0c82dfbc:
      uVar7 = uVar6 + uVar4;
      if (in_r12 < uVar6 + uVar4) {
        uVar6 = puVar5[1];
        if (puVar5[1] < uVar4) {
          uVar6 = uVar4;
        }
        if (puVar5[3] == 0) {
          uVar7 = FUN_0c689664(1);
          puVar5[3] = uVar7;
          puVar5[4] = uVar7;
        }
        puVar3 = (uint *)(uVar6 + 0xc);
        if ((puVar3 == (uint *)0x0) ||
           (puVar3 = (uint *)report_screen_on_count_power_event(), puVar3 == (uint *)0x0)) {
LAB_0c82e0f2:
          uVar6 = *puVar1;
          puVar10 = puVar3;
          goto LAB_0c82e012;
        }
        *puVar3 = uVar6;
        uVar12 = CONCAT44(0xc,puVar3);
        puVar3[1] = 0;
        uVar6 = *puVar5;
        *puVar5 = (uint)puVar3;
        puVar3[2] = uVar6;
        uVar7 = uVar4;
      }
      *(uint *)((int)uVar12 + 4) = uVar7;
      puVar10 = (uint *)((int)uVar12 + (int)((ulonglong)uVar12 >> 0x20));
      if (unaff_r11 != 0) {
        puVar10 = (uint *)func_0x0c4c8db0(puVar10,puVar2,unaff_r11);
      }
      goto LAB_0c82e010;
    }
    *(uint *)((int)uVar12 + 4) = uVar7;
    uVar6 = *puVar1;
  }
LAB_0c82e012:
  puVar1[2] = (uint)puVar10;
LAB_0c82df4e:
  puVar5 = puVar10 + uVar6 * 8;
  uVar6 = unaff_r6[1];
  uVar4 = unaff_r6[2];
  uVar7 = unaff_r6[3];
  *puVar5 = *unaff_r6;
  puVar5[1] = uVar6;
  puVar5[2] = uVar4;
  puVar5[3] = uVar7;
  *(undefined2 *)((int)unaff_r6 + 0xe) = 0;
  uVar7 = *puVar1;
  uVar6 = puVar9[1];
  uVar4 = puVar9[2];
  uVar8 = puVar9[3];
  puVar10[uVar7 * 8 + 4] = *puVar9;
  puVar10[uVar7 * 8 + 5] = uVar6;
  puVar10[uVar7 * 8 + 6] = uVar4;
  puVar10[uVar7 * 8 + 7] = uVar8;
  *(undefined2 *)((int)puVar9 + 0xe) = 0;
  *puVar1 = *puVar1 + 1;
  return;
}


