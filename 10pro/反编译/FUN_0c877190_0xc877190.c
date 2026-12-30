// FUN_0c877190 @ 0xc877190  (thumb)

void FUN_0c877190(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,uint *param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int unaff_r7;
  undefined4 *puVar11;
  uint uVar12;
  char in_ZR;
  
  puVar9 = *(uint **)(unaff_r7 + 8);
  iVar10 = *(int *)(unaff_r7 + 4);
  if (in_ZR == '\0') {
LAB_0c877198:
    iVar3 = *(int *)(iVar10 + 0xc0);
    if (iVar3 == *(int *)(iVar10 + 0xc4)) {
LAB_0c8771e2:
      if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c8771e6;
    }
    else {
LAB_0c8771a0:
      puVar1 = *(undefined4 **)(unaff_r7 + 0x10);
      uVar12 = 0;
      iVar7 = (int)param_3 - (int)puVar1;
      do {
        while (uVar12 < (uint)(iVar7 >> 5)) {
          iVar3 = *(int *)(iVar3 + uVar12 * 4);
          uVar12 = uVar12 + 1;
          uVar4 = puVar1[1];
          uVar5 = puVar1[2];
          uVar6 = puVar1[3];
          *(undefined4 *)(iVar3 + 0x18) = *puVar1;
          *(undefined4 *)(iVar3 + 0x1c) = uVar4;
          *(undefined4 *)(iVar3 + 0x20) = uVar5;
          *(undefined4 *)(iVar3 + 0x24) = uVar6;
          uVar4 = puVar1[5];
          uVar5 = puVar1[6];
          uVar6 = puVar1[7];
          *(undefined4 *)(iVar3 + 0x28) = puVar1[4];
          *(undefined4 *)(iVar3 + 0x2c) = uVar4;
          *(undefined4 *)(iVar3 + 0x30) = uVar5;
          *(undefined4 *)(iVar3 + 0x34) = uVar6;
          iVar3 = *(int *)(iVar10 + 0xc0);
          puVar1 = puVar1 + 8;
          if ((uint)(*(int *)(iVar10 + 0xc4) - iVar3 >> 2) <= uVar12) goto LAB_0c8771e2;
        }
        iVar3 = *(int *)(iVar3 + uVar12 * 4);
        puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar4 = puVar11[1];
        uVar5 = puVar11[2];
        uVar6 = puVar11[3];
        *(undefined4 *)(iVar3 + 0x18) = *puVar11;
        *(undefined4 *)(iVar3 + 0x1c) = uVar4;
        *(undefined4 *)(iVar3 + 0x20) = uVar5;
        *(undefined4 *)(iVar3 + 0x24) = uVar6;
        uVar4 = puVar11[5];
        uVar5 = puVar11[6];
        uVar6 = puVar11[7];
        *(undefined4 *)(iVar3 + 0x28) = puVar11[4];
        *(undefined4 *)(iVar3 + 0x2c) = uVar4;
        *(undefined4 *)(iVar3 + 0x30) = uVar5;
        *(undefined4 *)(iVar3 + 0x34) = uVar6;
        uVar12 = uVar12 + 1;
        iVar3 = *(int *)(iVar10 + 0xc0);
        puVar1 = puVar1 + 8;
      } while (uVar12 < (uint)(*(int *)(iVar10 + 0xc4) - iVar3 >> 2));
    }
  }
  else {
    if (*(undefined1 **)(unaff_r7 + 0x14) <= param_2) {
      uVar12 = (int)*(undefined1 **)(unaff_r7 + 0x14) - (int)param_2;
      if (uVar12 < 0x7fffffc1) {
        uVar12 = 0;
        iVar3 = 0x20;
      }
      else {
        iVar3 = -0x20;
      }
      *(uint **)(unaff_r7 + 0x14) = param_4;
      puVar2 = (undefined1 *)FUN_0c689664(iVar3);
      param_4 = *(uint **)(unaff_r7 + 0x14);
      *(undefined1 **)(unaff_r7 + 0x10) = puVar2;
      if (puVar2 != (undefined1 *)0x0) {
        *(undefined4 *)(puVar2 + 4) = 0;
        *(undefined4 *)(puVar2 + 8) = 0;
        *(undefined4 *)(puVar2 + 0xc) = 0;
        *(undefined4 *)(puVar2 + 0x10) = 0;
        *puVar2 = 1;
        *(undefined4 *)(puVar2 + 0x18) = 1;
        *(undefined2 *)(puVar2 + 0x14) = 0;
        puVar2[0x1c] = 0;
      }
      if (param_2 != (undefined1 *)0x0) {
        *(uint **)(unaff_r7 + 0x14) = param_4;
        FUN_0c688864(param_2,uVar12);
        param_4 = *(uint **)(unaff_r7 + 0x14);
      }
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x10) + iVar3;
      param_3 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + 0x20);
      goto LAB_0c877198;
    }
    if (param_2 == (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x20;
      goto LAB_0c877198;
    }
    param_3 = param_2 + 0x20;
    *param_2 = 1;
    *(undefined4 *)(param_2 + 0x18) = 1;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined2 *)(param_2 + 0x14) = 0;
    param_2[0x1c] = 0;
    iVar3 = *(int *)(iVar10 + 0xc0);
    if (iVar3 != *(int *)(iVar10 + 0xc4)) goto LAB_0c8771a0;
  }
  *(uint **)(unaff_r7 + 0xc) = param_4;
  FUN_0c688864(*(int *)(unaff_r7 + 0x10),*(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x10));
  param_4 = *(uint **)(unaff_r7 + 0xc);
LAB_0c8771e6:
  if (puVar9 != (uint *)0x0) {
    while (puVar8 = param_4, param_4 != puVar9) {
      while (param_4 = puVar8 + -3, (int)((uint)(byte)*param_4 << 0x1f) < 0) {
        FUN_0c688864(puVar8[-1],*param_4 & 0xfffffffe);
        puVar8 = param_4;
        if (puVar9 == param_4) goto LAB_0c8771fc;
      }
    }
LAB_0c8771fc:
    FUN_0c688864(puVar9,*(int *)(unaff_r7 + 0x20) - (int)puVar9);
  }
  return;
}


