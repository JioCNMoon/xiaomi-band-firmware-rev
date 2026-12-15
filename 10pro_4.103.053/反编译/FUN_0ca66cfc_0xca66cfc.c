// FUN_0ca66cfc @ 0xca66cfc  (thumb)

undefined4 FUN_0ca66cfc(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *extraout_r1;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte bVar10;
  undefined4 uVar11;
  
  iVar3 = iRam200b8060;
  if (0xfe < param_2 - 1U) {
    return 0xffffffea;
  }
  bVar10 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar11 = getBasePriority();
    bVar10 = (byte)uVar11;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar7 = (uint)*(byte *)(param_1 + 0x12);
  if (uVar7 == 2) {
    iVar4 = FUN_0ca6739c();
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar3);
    }
  }
  else {
    if (uVar7 == 3) {
      puVar9 = (undefined4 *)*param_1;
      if ((puVar9 != (undefined4 *)0x0) && (param_2 <= (int)puVar9[0xe])) {
        piVar8 = (int *)(int)*(short *)(iRam200b8060 + 0x50);
        if ((int)piVar8 < 1) {
          iVar4 = FUN_0ca6739c();
          if (iVar4 != 0) {
            FUN_0ca67360(iRam200b8060,iVar3);
          }
          goto LAB_0ca66d88;
        }
        do {
          iVar3 = FUN_0ca666b8(puVar9);
          if (iVar3 != 0) {
            uVar11 = FUN_0ca3dfe4(0x2ccff18c,0x8c,0);
LAB_0ca66e3c:
            FUN_0ca3dfe4(0x2ccfef30,0x1f0,uVar11);
            piVar5 = extraout_r1;
LAB_0ca66e48:
            *param_1 = (int)piVar8;
            *(int **)((int)piVar8 + 4) = param_1;
            *piVar5 = (int)param_1;
            goto LAB_0ca66d88;
          }
          uVar11 = 0;
          puVar2 = puRam200b927c;
          if ((int)puVar9[0xe] < 1) goto LAB_0ca66e3c;
          for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
            if ((int)puVar2[0xe] < (int)puVar9[0xe]) {
              puVar6 = (undefined4 *)puVar2[1];
              if (puVar6 == (undefined4 *)0x0) {
                *puVar9 = puVar2;
                puVar9[1] = 0;
                puVar2[1] = puVar9;
                puRam200b927c = puVar9;
              }
              else {
                *puVar9 = puVar2;
                puVar9[1] = puVar6;
                *puVar6 = puVar9;
                puVar2[1] = puVar9;
              }
              goto LAB_0ca66d7a;
            }
          }
          if (puRam200b9280 == (undefined4 *)0x0) {
            *puVar9 = 0;
            puVar9[1] = 0;
            puRam200b927c = puVar9;
            puRam200b9280 = puVar9;
          }
          else {
            puVar9[1] = puRam200b9280;
            *puVar9 = 0;
            *puRam200b9280 = puVar9;
            puRam200b9280 = puVar9;
          }
LAB_0ca66d7a:
          *(undefined1 *)(puVar9 + 0x12) = 1;
          puVar9 = (undefined4 *)*param_1;
          piVar8 = (int *)puVar9[0xe];
        } while (param_2 <= (int)piVar8);
      }
    }
    else {
      iVar3 = *(int *)(uVar7 * 8 + 0x200b921c);
      piVar5 = *(int **)(uVar7 * 8 + 0x200b9218);
      if (iVar3 << 0x1c < 0) {
        piVar5 = (int *)((int)piVar5 + param_1[0x1f]);
      }
      if (iVar3 << 0x1f < 0) {
        iVar3 = *param_1;
        piVar8 = (int *)param_1[1];
        if (piVar8 == (int *)0x0) {
          *piVar5 = iVar3;
        }
        else {
          *piVar8 = iVar3;
        }
        if (iVar3 == 0) {
          piVar5[1] = (int)piVar8;
        }
        else {
          *(int **)(iVar3 + 4) = piVar8;
        }
        *param_1 = 0;
        param_1[1] = 0;
        param_1[0xe] = param_2;
        for (piVar8 = (int *)*piVar5; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          if (piVar8[0xe] < param_2) {
            puVar9 = (undefined4 *)piVar8[1];
            if (puVar9 == (undefined4 *)0x0) goto LAB_0ca66e48;
            *param_1 = (int)piVar8;
            param_1[1] = (int)puVar9;
            *puVar9 = param_1;
            piVar8[1] = (int)param_1;
            goto LAB_0ca66d88;
          }
        }
        puVar9 = (undefined4 *)piVar5[1];
        if (puVar9 == (undefined4 *)0x0) {
          *piVar5 = (int)param_1;
          piVar5[1] = (int)param_1;
        }
        else {
          param_1[1] = (int)puVar9;
          *puVar9 = param_1;
          piVar5[1] = (int)param_1;
        }
        goto LAB_0ca66d88;
      }
    }
    param_1[0xe] = param_2;
  }
LAB_0ca66d88:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar10);
  }
  return 0;
}


