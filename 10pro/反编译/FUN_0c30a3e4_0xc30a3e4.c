// FUN_0c30a3e4 @ 0xc30a3e4  (thumb)

undefined4 FUN_0c30a3e4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *in_r3;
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
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_lr;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 0x18);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x18) = in_lr;
  *(undefined4 *)(unaff_r7 + 0x1c) = in_lr;
  *(undefined4 *)(unaff_r7 + 0x20) = in_lr;
  *unaff_r6 = uVar2;
  unaff_r6[1] = uVar4;
  unaff_r6[2] = uVar8;
  iVar5 = *(int *)(unaff_r7 + 0x28);
  iVar9 = *(int *)(unaff_r7 + 0x2c);
  in_r3[7] = *(int *)(unaff_r7 + 0x24);
  in_r3[8] = iVar5;
  in_r3[9] = iVar9;
  *(undefined4 *)(unaff_r7 + 0x24) = in_lr;
  *(undefined4 *)(unaff_r7 + 0x28) = in_lr;
  *(undefined4 *)(unaff_r7 + 0x2c) = in_lr;
  *(undefined4 *)(unaff_r7 + 4) = in_lr;
  in_r3[2] = unaff_r4;
  *in_r3 = 0;
  in_r3[1] = 0;
  *unaff_r10 = in_r3;
  if (*(int *)*unaff_r8 != 0) {
    *unaff_r8 = *(int *)*unaff_r8;
    in_r3 = (int *)*unaff_r10;
  }
  piVar13 = (int *)unaff_r8[1];
  *(bool *)(in_r3 + 3) = piVar13 == in_r3;
  if (piVar13 != in_r3) {
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
    do {
      piVar6 = (int *)in_r3[2];
      if ((char)piVar6[3] != '\0') break;
      piVar10 = (int *)piVar6[2];
      piVar3 = (int *)*piVar10;
      if (piVar6 == piVar3) {
        piVar3 = (int *)piVar10[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar13 = (int *)*piVar6;
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          if (piVar13 != in_r3) {
            piVar13 = (int *)piVar6[1];
            iVar5 = *piVar13;
            piVar6[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar6;
              piVar10 = (int *)piVar6[2];
            }
            piVar13[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar6 == piVar3) {
              *piVar10 = (int)piVar13;
            }
            if (piVar6 != piVar3) {
              piVar10[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar6;
            piVar6[2] = (int)piVar13;
            in_r3 = piVar6;
          }
          piVar13 = *(int **)(in_r3[2] + 8);
          *(undefined1 *)(in_r3[2] + 0xc) = 1;
          iVar9 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar13 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar13;
          }
          piVar6 = (int *)piVar13[2];
          *(int **)(iVar9 + 8) = piVar6;
          piVar3 = (int *)*piVar6;
          if (piVar13 == piVar3) {
            *piVar6 = iVar9;
          }
          if (piVar13 != piVar3) {
            piVar6[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar13;
          piVar13[2] = iVar9;
          goto LAB_0c30a4dc;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar13 = (int *)*piVar6;
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        if (piVar13 == in_r3) {
          iVar5 = in_r3[1];
          *piVar6 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar6;
            piVar10 = (int *)piVar6[2];
          }
          in_r3[2] = (int)piVar10;
          piVar13 = (int *)*piVar10;
          if (piVar6 == piVar13) {
            *piVar10 = (int)in_r3;
          }
          if (piVar6 != piVar13) {
            piVar10[1] = (int)in_r3;
          }
          in_r3[1] = (int)piVar6;
          piVar6[2] = (int)in_r3;
          in_r3 = piVar6;
        }
        iVar9 = *(int *)(in_r3[2] + 8);
        *(undefined1 *)(in_r3[2] + 0xc) = 1;
        piVar13 = *(int **)(iVar9 + 4);
        *(undefined1 *)(iVar9 + 0xc) = 0;
        iVar5 = *piVar13;
        *(int *)(iVar9 + 4) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 8) = iVar9;
        }
        piVar6 = *(int **)(iVar9 + 8);
        piVar13[2] = (int)piVar6;
        iVar5 = *piVar6;
        if (iVar9 == iVar5) {
          *piVar6 = (int)piVar13;
        }
        if (iVar9 != iVar5) {
          piVar6[1] = (int)piVar13;
        }
        *piVar13 = iVar9;
        *(int **)(iVar9 + 8) = piVar13;
        goto LAB_0c30a4dc;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar13 == piVar10;
      *(undefined1 *)(piVar3 + 3) = 1;
      in_r3 = piVar10;
    } while (piVar13 != piVar10);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
  }
LAB_0c30a4dc:
  unaff_r8[2] = unaff_r8[2] + 1;
  if (*(int *)(unaff_r7 + 4) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  if (unaff_r5 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  puVar1 = (undefined4 *)FUN_0c689664(0x10);
  uVar8 = uRam2cb430a0;
  uVar4 = uRam2cb4309c;
  uVar2 = uRam2cb43098;
  puVar11 = (undefined4 *)unaff_r8[1];
  *(undefined1 *)(puVar1 + 3) = 0;
  *puVar1 = uVar2;
  puVar1[1] = uVar4;
  puVar1[2] = uVar8;
  puVar15 = unaff_r11;
  if (puVar11 != (undefined4 *)0x0) {
    do {
      if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
        uVar14 = puVar11[5];
        iVar5 = puVar11[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(puVar11 + 4) >> 1);
        iVar5 = (int)puVar11 + 0x11;
      }
      uVar7 = uVar14;
      if (0xb < uVar14) {
        uVar7 = 0xc;
      }
      iVar5 = FUN_0c130b48(iVar5,puVar1,uVar7);
      if (iVar5 == 0) {
        if (0xb < uVar14) goto LAB_0c30a272;
LAB_0c30a2f0:
        puVar12 = (undefined4 *)puVar11[1];
      }
      else {
        if (iVar5 < 0) goto LAB_0c30a2f0;
LAB_0c30a272:
        puVar12 = (undefined4 *)*puVar11;
        puVar15 = puVar11;
      }
      puVar11 = puVar12;
    } while (puVar12 != (undefined4 *)0x0);
    if (unaff_r11 != puVar15) {
      if ((int)((uint)*(byte *)(puVar15 + 4) << 0x1f) < 0) {
        uVar14 = puVar15[5];
        iVar5 = puVar15[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(puVar15 + 4) >> 1);
        iVar5 = (int)puVar15 + 0x11;
      }
      uVar7 = uVar14;
      if (0xb < uVar14) {
        uVar7 = 0xc;
      }
      iVar5 = FUN_0c130b48(puVar1,iVar5,uVar7);
      if (iVar5 == 0) {
        if (uVar14 < 0xd) {
LAB_0c30a2aa:
          FUN_0c688864(puVar1,0x10);
          FUN_0c15dc40(puVar15 + 7,0x2cb5ad40);
          return 1;
        }
      }
      else if (-1 < iVar5) goto LAB_0c30a2aa;
    }
  }
  FUN_0c688864(puVar1,0x10);
  return 1;
}


