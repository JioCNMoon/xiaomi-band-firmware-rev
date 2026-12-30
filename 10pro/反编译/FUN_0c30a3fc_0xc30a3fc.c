// FUN_0c30a3fc @ 0xc30a3fc  (thumb)

undefined4 FUN_0c30a3fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int unaff_r4;
  int *piVar13;
  uint uVar14;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar15;
  int *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *in_r12;
  undefined4 in_lr;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  uVar4 = unaff_r9[1];
  uVar7 = unaff_r9[2];
  *in_r12 = *unaff_r9;
  in_r12[1] = uVar4;
  in_r12[2] = uVar7;
  *(undefined4 *)(unaff_r7 + 0x24) = in_lr;
  unaff_r9[1] = in_lr;
  unaff_r9[2] = in_lr;
  *(undefined4 *)(unaff_r7 + 4) = in_lr;
  param_4[2] = unaff_r4;
  *param_4 = 0;
  param_4[1] = 0;
  *unaff_r10 = param_4;
  if (*(int *)*unaff_r8 != 0) {
    *unaff_r8 = *(int *)*unaff_r8;
    param_4 = (int *)*unaff_r10;
  }
  piVar13 = (int *)unaff_r8[1];
  *(bool *)(param_4 + 3) = piVar13 == param_4;
  if (piVar13 != param_4) {
    uVar4 = *(undefined4 *)(unaff_r7 + 4);
    do {
      piVar5 = (int *)param_4[2];
      if ((char)piVar5[3] != '\0') break;
      piVar8 = (int *)piVar5[2];
      piVar3 = (int *)*piVar8;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar8[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar13 = (int *)*piVar5;
          *(undefined4 *)(unaff_r7 + 4) = uVar4;
          if (piVar13 != param_4) {
            piVar13 = (int *)piVar5[1];
            iVar10 = *piVar13;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar13[2] = (int)piVar8;
            piVar3 = (int *)*piVar8;
            if (piVar5 == piVar3) {
              *piVar8 = (int)piVar13;
            }
            if (piVar5 != piVar3) {
              piVar8[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar5;
            piVar5[2] = (int)piVar13;
            param_4 = piVar5;
          }
          piVar13 = *(int **)(param_4[2] + 8);
          *(undefined1 *)(param_4[2] + 0xc) = 1;
          iVar9 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar10 = *(int *)(iVar9 + 4);
          *piVar13 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar13;
          }
          piVar5 = (int *)piVar13[2];
          *(int **)(iVar9 + 8) = piVar5;
          piVar3 = (int *)*piVar5;
          if (piVar13 == piVar3) {
            *piVar5 = iVar9;
          }
          if (piVar13 != piVar3) {
            piVar5[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar13;
          piVar13[2] = iVar9;
          goto LAB_0c30a4dc;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar13 = (int *)*piVar5;
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        if (piVar13 == param_4) {
          iVar10 = param_4[1];
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
            piVar8 = (int *)piVar5[2];
          }
          param_4[2] = (int)piVar8;
          piVar13 = (int *)*piVar8;
          if (piVar5 == piVar13) {
            *piVar8 = (int)param_4;
          }
          if (piVar5 != piVar13) {
            piVar8[1] = (int)param_4;
          }
          param_4[1] = (int)piVar5;
          piVar5[2] = (int)param_4;
          param_4 = piVar5;
        }
        iVar9 = *(int *)(param_4[2] + 8);
        *(undefined1 *)(param_4[2] + 0xc) = 1;
        piVar13 = *(int **)(iVar9 + 4);
        *(undefined1 *)(iVar9 + 0xc) = 0;
        iVar10 = *piVar13;
        *(int *)(iVar9 + 4) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 8) = iVar9;
        }
        piVar5 = *(int **)(iVar9 + 8);
        piVar13[2] = (int)piVar5;
        iVar10 = *piVar5;
        if (iVar9 == iVar10) {
          *piVar5 = (int)piVar13;
        }
        if (iVar9 != iVar10) {
          piVar5[1] = (int)piVar13;
        }
        *piVar13 = iVar9;
        *(int **)(iVar9 + 8) = piVar13;
        goto LAB_0c30a4dc;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar13 == piVar8;
      *(undefined1 *)(piVar3 + 3) = 1;
      param_4 = piVar8;
    } while (piVar13 != piVar8);
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
  }
LAB_0c30a4dc:
  unaff_r8[2] = unaff_r8[2] + 1;
  if (*(int *)(unaff_r7 + 4) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  if (unaff_r5 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  puVar2 = (undefined4 *)FUN_0c689664(0x10);
  uVar1 = uRam2cb430a0;
  uVar7 = uRam2cb4309c;
  uVar4 = uRam2cb43098;
  puVar11 = (undefined4 *)unaff_r8[1];
  *(undefined1 *)(puVar2 + 3) = 0;
  *puVar2 = uVar4;
  puVar2[1] = uVar7;
  puVar2[2] = uVar1;
  puVar15 = unaff_r11;
  if (puVar11 != (undefined4 *)0x0) {
    do {
      if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
        uVar14 = puVar11[5];
        iVar10 = puVar11[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(puVar11 + 4) >> 1);
        iVar10 = (int)puVar11 + 0x11;
      }
      uVar6 = uVar14;
      if (0xb < uVar14) {
        uVar6 = 0xc;
      }
      iVar10 = FUN_0c130b48(iVar10,puVar2,uVar6);
      if (iVar10 == 0) {
        if (0xb < uVar14) goto LAB_0c30a272;
LAB_0c30a2f0:
        puVar12 = (undefined4 *)puVar11[1];
      }
      else {
        if (iVar10 < 0) goto LAB_0c30a2f0;
LAB_0c30a272:
        puVar12 = (undefined4 *)*puVar11;
        puVar15 = puVar11;
      }
      puVar11 = puVar12;
    } while (puVar12 != (undefined4 *)0x0);
    if (unaff_r11 != puVar15) {
      if ((int)((uint)*(byte *)(puVar15 + 4) << 0x1f) < 0) {
        uVar14 = puVar15[5];
        iVar10 = puVar15[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(puVar15 + 4) >> 1);
        iVar10 = (int)puVar15 + 0x11;
      }
      uVar6 = uVar14;
      if (0xb < uVar14) {
        uVar6 = 0xc;
      }
      iVar10 = FUN_0c130b48(puVar2,iVar10,uVar6);
      if (iVar10 == 0) {
        if (uVar14 < 0xd) {
LAB_0c30a2aa:
          FUN_0c688864(puVar2,0x10);
          FUN_0c15dc40(puVar15 + 7,0x2cb5ad40);
          return 1;
        }
      }
      else if (-1 < iVar10) goto LAB_0c30a2aa;
    }
  }
  FUN_0c688864(puVar2,0x10);
  return 1;
}


