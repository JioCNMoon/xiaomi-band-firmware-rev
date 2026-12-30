// FUN_0c852414 @ 0xc852414  (thumb)

void FUN_0c852414(int param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_r4;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *unaff_r9;
  uint uVar10;
  
  puVar9 = *(uint **)(param_1 + 0x10);
  if (puVar9 == (uint *)0x0) {
    FUN_0c124180(0x2cc8eadc,0x906,0);
LAB_0c8524ec:
    FUN_0c124180(0x2cc8eadc,0x607,0);
    param_2 = unaff_r4;
    param_3 = unaff_r9;
LAB_0c8524f8:
    uVar5 = 0x100;
    uVar10 = 0x10;
LAB_0c852500:
    puVar2 = (uint *)*puVar9;
    if (puVar2 == (uint *)0x0) {
LAB_0c852510:
      uVar8 = puVar9[1];
      if (puVar9[1] < uVar5) {
        uVar8 = uVar5;
      }
      if (puVar9[3] == 0) {
        uVar6 = FUN_0c689664(1);
        puVar9[3] = uVar6;
        puVar9[4] = uVar6;
      }
      puVar2 = (uint *)(uVar8 + 0xc);
      if (((uint *)(uVar8 + 0xc) == (uint *)0x0) ||
         (puVar2 = (uint *)report_screen_on_count_power_event(), puVar2 == (uint *)0x0)) {
LAB_0c8524b2:
        puVar7 = puVar2;
        uVar6 = *param_2;
        goto LAB_0c852552;
      }
      *puVar2 = uVar8;
      puVar2[1] = 0;
      puVar2[2] = *puVar9;
      *puVar9 = (uint)puVar2;
      uVar3 = puVar2[1];
      uVar8 = uVar5 + uVar3;
    }
    else {
      uVar3 = puVar2[1];
      uVar8 = uVar3 + uVar5;
      if (*puVar2 < uVar8) goto LAB_0c852510;
    }
    puVar2[1] = uVar8;
    uVar6 = *param_2;
    puVar7 = (uint *)((int)puVar2 + uVar3 + 0xc);
  }
  else {
    unaff_r4 = param_2;
    if (*(short *)((int)param_2 + 0xe) != 4) goto LAB_0c8524ec;
    uVar6 = *param_2;
    uVar8 = param_2[1];
    puVar7 = (uint *)param_2[2];
    if (uVar6 < uVar8) goto LAB_0c8524c2;
    if (uVar8 == 0) {
      if (puVar7 == (uint *)0x0) goto LAB_0c8524f8;
      uVar10 = 0x10;
      uVar5 = 0x100;
      uVar8 = 0;
LAB_0c85244a:
      puVar1 = (uint *)*puVar9;
      uVar6 = puVar1[1];
      iVar4 = uVar6 + 0xc;
      if ((puVar7 == (uint *)((iVar4 - uVar8) + (int)puVar1)) &&
         (uVar3 = (uVar6 + uVar5) - uVar8, uVar3 <= *puVar1)) {
        puVar1[1] = uVar3;
        uVar6 = *param_2;
        goto LAB_0c852552;
      }
      uVar6 = uVar6 + uVar5;
      if (*puVar1 < uVar6) {
        uVar6 = puVar9[1];
        if (puVar9[1] < uVar5) {
          uVar6 = uVar5;
        }
        if (puVar9[3] == 0) {
          uVar3 = FUN_0c689664(1);
          puVar9[3] = uVar3;
          puVar9[4] = uVar3;
        }
        puVar2 = (uint *)(uVar6 + 0xc);
        if (((uint *)(uVar6 + 0xc) != (uint *)0x0) &&
           (puVar1 = (uint *)report_screen_on_count_power_event(), puVar2 = puVar1,
           puVar1 != (uint *)0x0)) {
          *puVar1 = uVar6;
          puVar1[1] = 0;
          puVar1[2] = *puVar9;
          *puVar9 = (uint)puVar1;
          uVar6 = uVar5 + puVar1[1];
          iVar4 = puVar1[1] + 0xc;
          goto LAB_0c8524a8;
        }
      }
      else {
LAB_0c8524a8:
        puVar1[1] = uVar6;
        puVar2 = (uint *)((int)puVar1 + iVar4);
        if (uVar8 != 0) {
          puVar2 = (uint *)func_0x0c4c8db0((uint *)((int)puVar1 + iVar4),puVar7,uVar8);
        }
      }
      goto LAB_0c8524b2;
    }
    uVar10 = uVar8 + (uVar8 + 1 >> 1);
    if (uVar10 <= uVar8) goto LAB_0c8524c2;
    uVar8 = uVar8 << 4;
    uVar5 = uVar10 * 0x10;
    if (puVar7 == (uint *)0x0) {
      if (uVar5 == 0) goto LAB_0c852552;
      goto LAB_0c852500;
    }
    if (uVar5 == 0) {
      puVar7 = (uint *)0x0;
    }
    else if (uVar8 < uVar5) goto LAB_0c85244a;
  }
LAB_0c852552:
  param_2[1] = uVar10;
  param_2[2] = (uint)puVar7;
LAB_0c8524c2:
  *param_2 = uVar6 + 1;
  puVar7 = puVar7 + uVar6 * 4;
  uVar8 = param_3[1];
  uVar6 = param_3[2];
  uVar5 = param_3[3];
  *puVar7 = *param_3;
  puVar7[1] = uVar8;
  puVar7[2] = uVar6;
  puVar7[3] = uVar5;
  *(undefined2 *)((int)param_3 + 0xe) = 0;
  return;
}


