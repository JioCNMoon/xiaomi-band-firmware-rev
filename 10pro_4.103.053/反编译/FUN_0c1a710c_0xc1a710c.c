// FUN_0c1a710c @ 0xc1a710c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1a6c3a) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c44) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c4e) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cd0) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cda) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cdc) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c56) */

void FUN_0c1a710c(uint param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r5;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 unaff_r6;
  undefined4 uVar17;
  int unaff_r7;
  undefined4 uVar18;
  code *pcVar19;
  int unaff_r8;
  undefined4 *puVar20;
  int unaff_r9;
  uint uVar21;
  undefined4 unaff_r10;
  int *unaff_r11;
  undefined8 *puVar22;
  undefined4 in_lr;
  undefined4 uVar23;
  bool bVar24;
  int *piVar25;
  undefined8 unaff_d8;
  undefined8 uVar26;
  
code_r0x0c1a710c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r5;
  piVar25 = (int *)((int)register0x00000054 + -0x14);
  *piVar25 = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = param_4;
  iVar9 = *param_2;
  iVar14 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined1 *)(param_1 + 6) = 0;
    if ((int)((uint)*(ushort *)(iVar14 + 0x22) << 0x1e) < 0) {
      if (*(code **)(iVar14 + 0x10) != (code *)0x0) {
        iVar9 = (**(code **)(iVar14 + 0x10))(param_1,1,*(undefined4 *)(iVar14 + 0x18));
      }
      FUN_0c1a6ac0(param_1,iVar14,iVar9);
      iVar9 = *piVar25;
      uVar15 = *(undefined4 *)((int)register0x00000054 + -0x10);
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0xc);
      uVar18 = *(undefined4 *)((int)register0x00000054 + -8);
      uVar23 = *(undefined4 *)((int)register0x00000054 + -4);
    }
    else {
      FUN_0c1b4f0c(param_1,iVar14);
      iVar9 = *piVar25;
      uVar15 = *(undefined4 *)((int)register0x00000054 + -0x10);
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0xc);
      uVar18 = *(undefined4 *)((int)register0x00000054 + -8);
      uVar23 = *(undefined4 *)((int)register0x00000054 + -4);
    }
    *(undefined4 *)((int)register0x00000054 + -4) = uVar23;
    *(int *)((int)register0x00000054 + -8) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar18;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar15;
    *(int *)((int)register0x00000054 + -0x18) = iVar9;
    iVar9 = *(int *)(param_1 + 0x14);
    do {
      if (param_1 + 0x34 == iVar9) {
        return;
      }
      while( true ) {
        uVar3 = *(ushort *)(iVar9 + 0x22);
        if ((int)((uint)uVar3 << 0x1e) < 0) break;
        FUN_0c1b4e24(param_1);
        FUN_0c1b4f0c(param_1,iVar9);
        iVar9 = *(int *)(param_1 + 0x14);
        if (iVar9 == param_1 + 0x34) {
          return;
        }
      }
      if ((int)((uint)uVar3 << 0x1c) < 0) {
        *(ushort *)(iVar9 + 0x22) = uVar3 & 0xfff7;
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar9 + 0x14);
      }
      if (*(short *)(iVar9 + 0x20) < 0) {
        if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
          *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
        }
      }
      uVar15 = (**(code **)(iVar9 + 0x10))(param_1,1,*(undefined4 *)(iVar9 + 0x18));
      FUN_0c1a6ac0(param_1,iVar9,uVar15);
      iVar9 = *(int *)(param_1 + 0x14);
    } while( true );
  }
  unaff_r6 = 0xffffffff;
  piVar5 = (int *)(iVar9 * -0x10 + -0x10 + *(int *)(param_1 + 0xc));
  iVar9 = *piVar25;
  piVar16 = *(int **)((int)register0x00000054 + -0x10);
  uVar15 = *(undefined4 *)((int)register0x00000054 + -0xc);
  uVar17 = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(int **)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *piVar25 = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar15;
  *(int **)((int)register0x00000054 + -0x20) = piVar16;
  piVar25 = (int *)((int)register0x00000054 + -0x24);
  *piVar25 = iVar9;
  bVar2 = *(byte *)(piVar5 + 2);
  unaff_r11 = piVar5;
  do {
    bVar2 = bVar2 & 0x3f;
    if (bVar2 == 0x16) {
      pcVar19 = (code *)*unaff_r11;
      piVar16 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
joined_r0x0c1a7010:
      if (piVar16 == (int *)0x0) {
        piVar16 = (int *)FUN_0c1b1060(param_1);
      }
      if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x141) {
        unaff_r11 = (int *)((int)unaff_r11 - *(int *)(param_1 + 0x20));
        if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
          FUN_0c1aa764(param_1);
        }
        iVar9 = *(int *)(param_1 + 100) * 2;
        if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c1a70cc;
        if (999999 < iVar9) {
          iVar9 = 1000000;
        }
        iVar14 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 0x19;
        if (iVar14 < iVar9) {
          iVar14 = iVar9;
        }
        if (1000000 < iVar14) goto LAB_0c1a70d4;
        FUN_0c1a65f4(param_1,iVar14,1);
        unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
      }
      *(undefined2 *)(piVar16 + 8) = 0xffff;
      *(undefined2 *)((int)piVar16 + 0x22) = 2;
      iVar9 = *(int *)(param_1 + 0xc);
      *piVar16 = (int)unaff_r11;
      piVar16[1] = iVar9 + 0x140;
      *(int **)(param_1 + 0x14) = piVar16;
      if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
        *(int *)((int)register0x00000054 + -0x38) =
             (*(int *)(param_1 + 0xc) - (int)unaff_r11 >> 4) + -1;
        FUN_0c1a6860(param_1,0,0xffffffff,1);
      }
      iVar9 = (*pcVar19)(param_1);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) =
           *(undefined4 *)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -0xc) =
           *(undefined4 *)((int)register0x00000054 + -0x10);
      *(undefined4 *)((int)register0x00000054 + -0x10) =
           *(undefined4 *)((int)register0x00000054 + -0x14);
      *(undefined4 *)((int)register0x00000054 + -0x14) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x1c) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(int *)((int)register0x00000054 + -0x20) = *piVar25;
      if (*(int *)(param_1 + 0x70) != 0) {
        uVar13 = *(uint *)(param_1 + 0xc);
        iVar14 = *(int *)(param_1 + 0x20);
        if ((*(ushort *)((int)piVar16 + 0x22) & 6) == 0) {
          uVar21 = (uint)*(byte *)(*(int *)(*(int *)*piVar16 + 0xc) + 7);
          if (uVar21 != 0) {
            uVar21 = (uint)*(byte *)(*(int *)(*(int *)*piVar16 + 0xc) + 6) + piVar16[6] + 1;
          }
          if (uVar13 < (uint)piVar16[1]) {
            *(int *)(param_1 + 0xc) = piVar16[1];
          }
        }
        else {
          uVar21 = 0;
        }
        if (*(int *)(param_1 + 0x70) << 0x1e < 0) {
          *(int *)((int)register0x00000054 + -0x28) = iVar9;
          iVar12 = *piVar16 + uVar21 * 0x10;
          *piVar16 = iVar12;
          FUN_0c1a6860(param_1,1,0xffffffff,((uVar13 + iVar9 * -0x10) - iVar12) * 0x1000 >> 0x10);
          *piVar16 = *piVar16 + uVar21 * -0x10;
          uVar13 = *(int *)(param_1 + 0x20) + (uVar13 - iVar14);
        }
        iVar14 = piVar16[2];
        bVar24 = -1 < (int)((uint)*(ushort *)(iVar14 + 0x22) << 0x1e);
        if (bVar24) {
          iVar14 = *(int *)(iVar14 + 0x10);
        }
        *(uint *)(param_1 + 0xc) = uVar13;
        if (bVar24) {
          *(int *)(param_1 + 0x18) = iVar14;
        }
      }
      *(int *)(param_1 + 0x14) = piVar16[2];
      iVar14 = (int)(short)piVar16[8];
      puVar4 = (undefined8 *)*piVar16;
      if (iVar14 == 0) goto LAB_0c1a6b40;
      if (iVar14 == 1) {
        if (iVar9 == 0) {
          *(undefined1 *)(puVar4 + 1) = 0;
        }
        else {
          puVar20 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar9 * -0x10);
          uVar15 = puVar20[1];
          *(undefined4 *)puVar4 = *puVar20;
          *(undefined4 *)((int)puVar4 + 4) = uVar15;
          *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar20 + 2);
        }
        *(undefined8 **)(param_1 + 0xc) = puVar4 + 2;
        return;
      }
      iVar12 = iVar9;
      if ((iVar14 == -1) || (iVar12 = iVar14, iVar14 + 1 < 0 == SCARRY4(iVar14,1))) {
        iVar10 = *(int *)(param_1 + 0xc);
        iVar14 = iVar12;
        if (iVar9 < 1) {
LAB_0c1a6c2c:
          iVar6 = 0;
          iVar14 = iVar12;
          break;
        }
      }
      else {
        iVar10 = *(int *)(param_1 + 0x20);
        FUN_0c1a87b4(param_1,puVar4,0);
        iVar12 = -3 - iVar14;
        puVar4 = (undefined8 *)((int)puVar4 + (*(int *)(param_1 + 0x20) - iVar10));
        if (iVar12 == -1) {
          if (0 < iVar9) {
            iVar12 = iVar9;
          }
          iVar10 = *(int *)(param_1 + 0xc);
          iVar14 = iVar9;
          if (iVar9 < 1) goto LAB_0c1a6b3c;
        }
        else {
          iVar10 = *(int *)(param_1 + 0xc);
          if (iVar9 < 1) goto LAB_0c1a6c2c;
          iVar14 = iVar12;
          if (iVar12 == 0) goto LAB_0c1a6b3c;
        }
      }
      iVar6 = 0;
      puVar22 = (undefined8 *)(iVar10 + iVar9 * -0x10);
      puVar7 = puVar4;
      goto LAB_0c1a6b08;
    }
    if (bVar2 == 0x26) {
      pcVar19 = *(code **)(*unaff_r11 + 0xc);
      piVar16 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
      goto joined_r0x0c1a7010;
    }
    if (bVar2 == 6) {
      puVar20 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c1a70e6;
      goto LAB_0c1a6eae;
    }
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x11) {
      piVar16 = *(int **)(param_1 + 0x20);
      unaff_r11 = (int *)((int)unaff_r11 - (int)piVar16);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0c1aa764(param_1);
      }
      iVar9 = *(int *)(param_1 + 100) * 2;
      if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c1a70cc;
      if (999999 < iVar9) {
        iVar9 = 1000000;
      }
      iVar14 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 6;
      if (iVar14 < iVar9) {
        iVar14 = iVar9;
      }
      if (1000000 < iVar14) goto LAB_0c1a70d4;
      FUN_0c1a65f4(param_1,iVar14,1);
      unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
    }
    piVar5 = (int *)FUN_0c1b2a2c(param_1,unaff_r11,0x17);
    param_4 = (uint)*(byte *)(piVar5 + 2) << 0x1c;
    if (param_4 == 0) goto LAB_0c1a70f0;
    piVar8 = *(int **)(param_1 + 0xc);
    if (unaff_r11 < piVar8) {
      do {
        unaff_r8 = piVar8[-4];
        unaff_r9 = piVar8[-3];
        *piVar8 = unaff_r8;
        piVar8[1] = unaff_r9;
        *(char *)(piVar8 + 2) = (char)piVar8[-2];
        piVar8 = piVar8 + -4;
      } while (unaff_r11 < piVar8);
      piVar8 = *(int **)(param_1 + 0xc);
    }
    *(int **)(param_1 + 0xc) = piVar8 + 4;
    iVar9 = piVar5[1];
    *unaff_r11 = *piVar5;
    unaff_r11[1] = iVar9;
    bVar2 = *(byte *)(piVar5 + 2);
    *(byte *)(unaff_r11 + 2) = bVar2;
  } while( true );
LAB_0c1a6b26:
  if (iVar6 < iVar12) {
    puVar7 = puVar4 + iVar6 * 2;
    do {
      *(undefined1 *)(puVar7 + 1) = 0;
      puVar7 = puVar7 + 2;
    } while (puVar7 != puVar4 + iVar12 * 2);
  }
  goto LAB_0c1a6b3c;
LAB_0c1a70d4:
  FUN_0c1a65f4(param_1,0xf4308,1);
  FUN_0c1a6134(param_1,0x2cbbcd90);
LAB_0c1a70e6:
  puVar20 = (undefined4 *)FUN_0c1b1060(param_1);
LAB_0c1a6eae:
  iVar9 = *(int *)(*unaff_r11 + 0xc);
  uVar21 = (uint)*(byte *)(iVar9 + 8);
  bVar2 = *(byte *)(iVar9 + 6);
  uVar13 = (*(int *)(param_1 + 0xc) - (int)unaff_r11 >> 4) - 1;
  if ((int)uVar21 < *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4) goto LAB_0c1a6f26;
  unaff_r11 = (int *)((int)unaff_r11 - *(int *)(param_1 + 0x20));
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    *(int *)((int)register0x00000054 + -0x2c) = iVar9;
    FUN_0c1aa764(param_1);
    iVar9 = *(int *)((int)register0x00000054 + -0x2c);
  }
  iVar14 = *(int *)(param_1 + 100);
  *(int *)((int)register0x00000054 + -0x2c) = iVar9;
  iVar9 = iVar14 * 2;
  if (1000000 < iVar14) {
LAB_0c1a70cc:
    FUN_0c1a6450(param_1,5);
    goto LAB_0c1a70d4;
  }
  if (999999 < iVar9) {
    iVar9 = 1000000;
  }
  iVar14 = uVar21 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 5;
  if (iVar14 < iVar9) {
    iVar14 = iVar9;
  }
  if (iVar14 < 0xf4241) {
    FUN_0c1a65f4(param_1,iVar14,1);
    iVar9 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
LAB_0c1a6f26:
    *(undefined2 *)(puVar20 + 8) = 0xffff;
    puVar20[4] = *(undefined4 *)(iVar9 + 0x34);
    *puVar20 = unaff_r11;
    puVar20[1] = unaff_r11 + (uVar21 + 1) * 4;
    *(undefined2 *)((int)puVar20 + 0x22) = 0;
    *(undefined4 **)(param_1 + 0x14) = puVar20;
    if ((int)uVar13 < (int)(uint)bVar2) {
      do {
        iVar9 = *(int *)(param_1 + 0xc);
        uVar13 = uVar13 + 1;
        *(int *)(param_1 + 0xc) = iVar9 + 0x10;
        *(undefined1 *)(iVar9 + 8) = 0;
      } while (bVar2 != uVar13);
    }
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    *(undefined4 *)((int)register0x00000054 + -0x20) =
         *(undefined4 *)((int)register0x00000054 + -0x20);
    *piVar25 = *piVar25;
    *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d8;
    *(uint *)((int)register0x00000054 + -0x54) = param_1;
    piVar25 = (int *)*puVar20;
    iVar9 = *(int *)(param_1 + 0x70);
    iVar14 = *piVar25;
    puVar11 = (uint *)puVar20[4];
    *(int *)((int)register0x00000054 + -0x5c) = iVar14;
    iVar14 = *(int *)(iVar14 + 0xc);
    *(int *)((int)register0x00000054 + -0x50) = iVar9;
    uVar15 = *(undefined4 *)(iVar14 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar15;
    if (iVar9 != 0) {
      if (*(char *)(iVar14 + 7) == '\0') {
        if (*(uint **)(iVar14 + 0x34) == puVar11) {
          FUN_0c1a6954(*(undefined4 *)((int)register0x00000054 + -0x54),puVar20);
        }
        puVar20[5] = 1;
        uVar15 = FUN_0c1a6294(*(undefined4 *)((int)register0x00000054 + -0x54),puVar11);
        piVar25 = (int *)*puVar20;
        *(undefined4 *)((int)register0x00000054 + -0x50) = uVar15;
      }
      else {
        puVar20[5] = 1;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
      }
    }
                    /* WARNING: Could not emulate address calculation at 0x0c1b4f72 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((*puVar11 & 0x7f) * 4 + 0x2cd76218))
              (uVar15,piVar25 + ((*puVar11 << 0x11) >> 0x18) * 4 + 0x10,puVar20);
    return;
  }
  goto LAB_0c1a70d4;
LAB_0c1a70f0:
  iVar9 = 0x2cbf72d0;
  in_lr = 0xc1a70fb;
  uVar26 = FUN_0c1a618c(param_1,unaff_r11);
  param_2 = (int *)((ulonglong)uVar26 >> 0x20);
  param_1 = -(int)uVar26 | (uint)param_2;
  unaff_r4 = *piVar16;
  unaff_r7 = piVar16[1];
  unaff_r5 = piVar16 + 2;
  *(char *)(iVar9 + 0xb) = (char)param_1;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  goto code_r0x0c1a710c;
  while (puVar7 = puVar7 + 2, iVar12 != iVar6) {
LAB_0c1a6b08:
    *puVar7 = *puVar22;
    iVar6 = iVar6 + 1;
    puVar1 = puVar22 + 1;
    puVar22 = puVar22 + 2;
    *(undefined1 *)(puVar7 + 1) = *(undefined1 *)puVar1;
    if (iVar9 <= iVar6) goto LAB_0c1a6b26;
  }
LAB_0c1a6b3c:
  puVar4 = puVar4 + iVar14 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(param_1 + 0xc) = puVar4;
  return;
}


