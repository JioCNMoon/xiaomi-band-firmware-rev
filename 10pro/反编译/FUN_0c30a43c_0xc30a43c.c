// FUN_0c30a43c @ 0xc30a43c  (thumb)

undefined4 FUN_0c30a43c(undefined4 param_1,undefined4 param_2,undefined1 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *unaff_r4;
  uint uVar13;
  int unaff_r5;
  undefined4 uVar14;
  int unaff_r7;
  undefined4 *puVar15;
  int unaff_r8;
  undefined4 *unaff_r11;
  char in_ZR;
  
  *(undefined1 *)(param_4 + 3) = param_3;
  if (in_ZR == '\0') {
    uVar14 = *(undefined4 *)(unaff_r7 + 4);
    do {
      piVar5 = (int *)param_4[2];
      if ((char)piVar5[3] != '\0') break;
      piVar7 = (int *)piVar5[2];
      piVar4 = (int *)*piVar7;
      if (piVar5 == piVar4) {
        piVar4 = (int *)piVar7[1];
        if ((piVar4 == (int *)0x0) || (*(char *)((int)piVar4 + 0xc) != '\0')) {
          piVar4 = (int *)*piVar5;
          *(undefined4 *)(unaff_r7 + 4) = uVar14;
          if (piVar4 != param_4) {
            piVar4 = (int *)piVar5[1];
            iVar9 = *piVar4;
            piVar5[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar5;
              piVar7 = (int *)piVar5[2];
            }
            piVar4[2] = (int)piVar7;
            piVar10 = (int *)*piVar7;
            if (piVar5 == piVar10) {
              *piVar7 = (int)piVar4;
            }
            if (piVar5 != piVar10) {
              piVar7[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar5;
            piVar5[2] = (int)piVar4;
            param_4 = piVar5;
          }
          piVar5 = *(int **)(param_4[2] + 8);
          *(undefined1 *)(param_4[2] + 0xc) = 1;
          iVar8 = *piVar5;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar9 = *(int *)(iVar8 + 4);
          *piVar5 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar5;
          }
          piVar4 = (int *)piVar5[2];
          *(int **)(iVar8 + 8) = piVar4;
          piVar7 = (int *)*piVar4;
          if (piVar5 == piVar7) {
            *piVar4 = iVar8;
          }
          if (piVar5 != piVar7) {
            piVar4[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar5;
          piVar5[2] = iVar8;
          goto LAB_0c30a4dc;
        }
      }
      else if ((piVar4 == (int *)0x0) || (*(char *)(piVar4 + 3) != '\0')) {
        piVar4 = (int *)*piVar5;
        *(undefined4 *)(unaff_r7 + 4) = uVar14;
        if (piVar4 == param_4) {
          iVar9 = param_4[1];
          *piVar5 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar5;
            piVar7 = (int *)piVar5[2];
          }
          param_4[2] = (int)piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar5 == piVar4) {
            *piVar7 = (int)param_4;
          }
          if (piVar5 != piVar4) {
            piVar7[1] = (int)param_4;
          }
          param_4[1] = (int)piVar5;
          piVar5[2] = (int)param_4;
          param_4 = piVar5;
        }
        iVar8 = *(int *)(param_4[2] + 8);
        *(undefined1 *)(param_4[2] + 0xc) = 1;
        piVar5 = *(int **)(iVar8 + 4);
        *(undefined1 *)(iVar8 + 0xc) = 0;
        iVar9 = *piVar5;
        *(int *)(iVar8 + 4) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 8) = iVar8;
        }
        piVar4 = *(int **)(iVar8 + 8);
        piVar5[2] = (int)piVar4;
        iVar9 = *piVar4;
        if (iVar8 == iVar9) {
          *piVar4 = (int)piVar5;
        }
        if (iVar8 != iVar9) {
          piVar4[1] = (int)piVar5;
        }
        *piVar5 = iVar8;
        *(int **)(iVar8 + 8) = piVar5;
        goto LAB_0c30a4dc;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar7 + 3) = unaff_r4 == piVar7;
      *(undefined1 *)((int)piVar4 + 0xc) = 1;
      param_4 = piVar7;
    } while (unaff_r4 != piVar7);
    *(undefined4 *)(unaff_r7 + 4) = uVar14;
  }
LAB_0c30a4dc:
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  if (*(int *)(unaff_r7 + 4) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  if (unaff_r5 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  puVar3 = (undefined4 *)FUN_0c689664(0x10);
  uVar2 = uRam2cb430a0;
  uVar1 = uRam2cb4309c;
  uVar14 = uRam2cb43098;
  puVar11 = *(undefined4 **)(unaff_r8 + 4);
  *(undefined1 *)(puVar3 + 3) = 0;
  *puVar3 = uVar14;
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  puVar15 = unaff_r11;
  if (puVar11 != (undefined4 *)0x0) {
    do {
      if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
        uVar13 = puVar11[5];
        iVar9 = puVar11[6];
      }
      else {
        uVar13 = (uint)(*(byte *)(puVar11 + 4) >> 1);
        iVar9 = (int)puVar11 + 0x11;
      }
      uVar6 = uVar13;
      if (0xb < uVar13) {
        uVar6 = 0xc;
      }
      iVar9 = FUN_0c130b48(iVar9,puVar3,uVar6);
      if (iVar9 == 0) {
        if (uVar13 < 0xc) goto LAB_0c30a2f0;
LAB_0c30a272:
        puVar12 = (undefined4 *)*puVar11;
        puVar15 = puVar11;
      }
      else {
        if (-1 < iVar9) goto LAB_0c30a272;
LAB_0c30a2f0:
        puVar12 = (undefined4 *)puVar11[1];
      }
      puVar11 = puVar12;
    } while (puVar12 != (undefined4 *)0x0);
    if (unaff_r11 != puVar15) {
      if ((int)((uint)*(byte *)(puVar15 + 4) << 0x1f) < 0) {
        uVar13 = puVar15[5];
        iVar9 = puVar15[6];
      }
      else {
        uVar13 = (uint)(*(byte *)(puVar15 + 4) >> 1);
        iVar9 = (int)puVar15 + 0x11;
      }
      uVar6 = uVar13;
      if (0xb < uVar13) {
        uVar6 = 0xc;
      }
      iVar9 = FUN_0c130b48(puVar3,iVar9,uVar6);
      if (iVar9 == 0) {
        if (uVar13 < 0xd) {
LAB_0c30a2aa:
          FUN_0c688864(puVar3,0x10);
          FUN_0c15dc40(puVar15 + 7,0x2cb5ad40);
          return 1;
        }
      }
      else if (-1 < iVar9) goto LAB_0c30a2aa;
    }
  }
  FUN_0c688864(puVar3,0x10);
  return 1;
}


