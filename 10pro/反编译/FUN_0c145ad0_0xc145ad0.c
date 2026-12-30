// FUN_0c145ad0 @ 0xc145ad0  (thumb)

undefined4 FUN_0c145ad0(int *param_1,uint param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  byte bVar8;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar9;
  
  if (0xfe < param_2 - 1) {
    return 0xffffffea;
  }
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  piVar6 = (int *)0x80;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar10 = (uint)*(byte *)(param_1 + 0xf);
  if (uVar10 == 2) {
    iVar3 = FUN_0c1460f4();
    if (iVar3 != 0) {
      uVar10 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = getCurrentExceptionNumber();
        uVar10 = uVar10 & 0x1f;
      }
      if ((uVar10 == 0) && (bRam200b2460 < 7)) {
        software_interrupt(0);
      }
    }
  }
  else {
    if (uVar10 == 3) {
      puVar11 = (undefined4 *)*param_1;
      if (puVar11 == (undefined4 *)0x0) {
        FUN_0c124180(0x2cb2bf30,0xb7,0);
        piVar4 = extraout_r1_01;
LAB_0c145c9e:
        *param_1 = (int)piVar6;
        *(int **)((int)piVar6 + 4) = param_1;
        *piVar4 = (int)param_1;
        goto LAB_0c145b7a;
      }
      if ((int)param_2 <= (int)(uint)*(byte *)(puVar11 + 0xc)) {
        if (*(short *)(iRam200b24d4 + 0x44) < 1) {
          iVar3 = FUN_0c1460f4();
          if (iVar3 != 0) {
            uVar10 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar10 = getCurrentExceptionNumber();
              uVar10 = uVar10 & 0x1f;
            }
            if ((uVar10 == 0) && (bRam200b2460 < 7)) {
              software_interrupt(0);
            }
          }
          goto LAB_0c145b7a;
        }
        do {
          iVar3 = Brightness(puVar11);
          if (iVar3 != 0) {
            piVar6 = (int *)0x0;
            FUN_0c124180(0x2cb2bf30,0xcb);
            piVar4 = extraout_r1;
            goto LAB_0c145c3e;
          }
          puVar2 = puRam200b24c8;
          if (*(byte *)(puVar11 + 0xc) == 0) {
            FUN_0c124180(0x2cb2bbc8,0x1ca);
            piVar4 = extraout_r1_00;
            goto LAB_0c145c50;
          }
          for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
            if (*(byte *)(puVar2 + 0xc) < *(byte *)(puVar11 + 0xc)) {
              puVar5 = (undefined4 *)puVar2[1];
              if (puVar5 == (undefined4 *)0x0) {
                *puVar11 = puVar2;
                puVar11[1] = 0;
                puVar2[1] = puVar11;
                puRam200b24c8 = puVar11;
              }
              else {
                *puVar11 = puVar2;
                puVar11[1] = puVar5;
                *puVar5 = puVar11;
                puVar2[1] = puVar11;
              }
              goto LAB_0c145b66;
            }
          }
          if (puRam200b24cc == (undefined4 *)0x0) {
            *puVar11 = 0;
            puVar11[1] = 0;
            puRam200b24c8 = puVar11;
            puRam200b24cc = puVar11;
          }
          else {
            puVar11[1] = puRam200b24cc;
            *puVar11 = 0;
            *puRam200b24cc = puVar11;
            puRam200b24cc = puVar11;
          }
LAB_0c145b66:
          *(undefined1 *)(puVar11 + 0xf) = 1;
          puVar11 = (undefined4 *)*param_1;
        } while ((int)param_2 < (int)(uint)*(byte *)(puVar11 + 0xc));
      }
    }
    else {
      param_2 = param_2 & 0xff;
      uVar7 = (uint)*(byte *)(uVar10 * 8 + 0x200b2468);
      piVar4 = *(int **)(uVar10 * 8 + 0x200b2464);
      if ((int)(uVar7 << 0x1c) < 0) {
        piVar4 = (int *)((int)piVar4 + param_1[0x1b]);
      }
      if ((int)(uVar7 << 0x1f) < 0) {
        iVar3 = *param_1;
        piVar6 = (int *)param_1[1];
        if (piVar6 == (int *)0x0) {
          *piVar4 = iVar3;
        }
        else {
          *piVar6 = iVar3;
        }
        if (iVar3 == 0) {
LAB_0c145c3e:
          piVar4[1] = (int)piVar6;
        }
        else {
          *(int **)(iVar3 + 4) = piVar6;
        }
        *param_1 = 0;
        param_1[1] = 0;
        *(char *)(param_1 + 0xc) = (char)param_2;
        for (piVar6 = (int *)*piVar4; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          if (*(byte *)(piVar6 + 0xc) < param_2) {
            puVar11 = (undefined4 *)piVar6[1];
            if (puVar11 == (undefined4 *)0x0) goto LAB_0c145c9e;
            *param_1 = (int)piVar6;
            param_1[1] = (int)puVar11;
            *puVar11 = param_1;
            piVar6[1] = (int)param_1;
            goto LAB_0c145b7a;
          }
        }
LAB_0c145c50:
        puVar11 = (undefined4 *)piVar4[1];
        if (puVar11 == (undefined4 *)0x0) {
          *piVar4 = (int)param_1;
          piVar4[1] = (int)param_1;
        }
        else {
          param_1[1] = (int)puVar11;
          *puVar11 = param_1;
          piVar4[1] = (int)param_1;
        }
        goto LAB_0c145b7a;
      }
    }
    *(char *)(param_1 + 0xc) = (char)param_2;
  }
LAB_0c145b7a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return 0;
}


