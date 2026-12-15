// FUN_0c1a6e7c @ 0xc1a6e7c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1a6c3a) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c44) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c4e) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cd0) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cda) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cdc) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c56) */

void FUN_0c1a6e7c(uint param_1,int *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 unaff_r4;
  uint *puVar13;
  int iVar14;
  undefined4 *unaff_r5;
  uint uVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar16;
  undefined4 uVar17;
  int unaff_r8;
  code *pcVar18;
  int unaff_r9;
  undefined4 *puVar19;
  undefined4 unaff_r10;
  uint uVar20;
  int *unaff_r11;
  undefined8 *puVar21;
  undefined4 in_lr;
  undefined4 uVar22;
  undefined4 uVar23;
  bool bVar24;
  undefined4 *puVar25;
  undefined8 unaff_d8;
  undefined8 uVar26;
  
code_r0x0c1a6e7c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 **)((int)register0x00000054 + -0x20) = unaff_r5;
  puVar25 = (undefined4 *)((int)register0x00000054 + -0x24);
  *puVar25 = unaff_r4;
  bVar2 = *(byte *)(param_2 + 2);
  unaff_r11 = param_2;
  do {
    bVar2 = bVar2 & 0x3f;
    if (bVar2 == 0x16) {
      pcVar18 = (code *)*unaff_r11;
      piVar11 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
joined_r0x0c1a7010:
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)FUN_0c1b1060(param_1);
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
        iVar6 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 0x19;
        if (iVar6 < iVar9) {
          iVar6 = iVar9;
        }
        if (1000000 < iVar6) goto LAB_0c1a70d4;
        FUN_0c1a65f4(param_1,iVar6,1);
        unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
      }
      *(short *)(piVar11 + 8) = (short)param_3;
      *(undefined2 *)((int)piVar11 + 0x22) = 2;
      iVar9 = *(int *)(param_1 + 0xc);
      *piVar11 = (int)unaff_r11;
      piVar11[1] = iVar9 + 0x140;
      *(int **)(param_1 + 0x14) = piVar11;
      if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
        *(int *)((int)register0x00000054 + -0x38) =
             (*(int *)(param_1 + 0xc) - (int)unaff_r11 >> 4) + -1;
        FUN_0c1a6860(param_1,0,0xffffffff,1);
      }
      iVar9 = (*pcVar18)(param_1);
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
      *(undefined4 *)((int)register0x00000054 + -0x20) = *puVar25;
      if (*(int *)(param_1 + 0x70) != 0) {
        uVar15 = *(uint *)(param_1 + 0xc);
        iVar6 = *(int *)(param_1 + 0x20);
        if ((*(ushort *)((int)piVar11 + 0x22) & 6) == 0) {
          uVar20 = (uint)*(byte *)(*(int *)(*(int *)*piVar11 + 0xc) + 7);
          if (uVar20 != 0) {
            uVar20 = (uint)*(byte *)(*(int *)(*(int *)*piVar11 + 0xc) + 6) + piVar11[6] + 1;
          }
          if (uVar15 < (uint)piVar11[1]) {
            *(int *)(param_1 + 0xc) = piVar11[1];
          }
        }
        else {
          uVar20 = 0;
        }
        if (*(int *)(param_1 + 0x70) << 0x1e < 0) {
          *(int *)((int)register0x00000054 + -0x28) = iVar9;
          iVar14 = *piVar11 + uVar20 * 0x10;
          *piVar11 = iVar14;
          FUN_0c1a6860(param_1,1,0xffffffff,((uVar15 + iVar9 * -0x10) - iVar14) * 0x1000 >> 0x10);
          *piVar11 = *piVar11 + uVar20 * -0x10;
          uVar15 = *(int *)(param_1 + 0x20) + (uVar15 - iVar6);
        }
        iVar6 = piVar11[2];
        bVar24 = -1 < (int)((uint)*(ushort *)(iVar6 + 0x22) << 0x1e);
        if (bVar24) {
          iVar6 = *(int *)(iVar6 + 0x10);
        }
        *(uint *)(param_1 + 0xc) = uVar15;
        if (bVar24) {
          *(int *)(param_1 + 0x18) = iVar6;
        }
      }
      *(int *)(param_1 + 0x14) = piVar11[2];
      iVar6 = (int)(short)piVar11[8];
      puVar5 = (undefined8 *)*piVar11;
      if (iVar6 == 0) goto LAB_0c1a6b40;
      if (iVar6 == 1) {
        if (iVar9 == 0) {
          *(undefined1 *)(puVar5 + 1) = 0;
        }
        else {
          puVar25 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar9 * -0x10);
          uVar4 = puVar25[1];
          *(undefined4 *)puVar5 = *puVar25;
          *(undefined4 *)((int)puVar5 + 4) = uVar4;
          *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar25 + 2);
        }
        *(undefined8 **)(param_1 + 0xc) = puVar5 + 2;
        return;
      }
      iVar14 = iVar9;
      if ((iVar6 == -1) || (iVar14 = iVar6, iVar6 + 1 < 0 == SCARRY4(iVar6,1))) {
        iVar12 = *(int *)(param_1 + 0xc);
        iVar6 = iVar14;
        if (iVar9 < 1) {
LAB_0c1a6c2c:
          iVar7 = 0;
          iVar6 = iVar14;
          break;
        }
      }
      else {
        iVar12 = *(int *)(param_1 + 0x20);
        FUN_0c1a87b4(param_1,puVar5,0);
        iVar14 = -3 - iVar6;
        puVar5 = (undefined8 *)((int)puVar5 + (*(int *)(param_1 + 0x20) - iVar12));
        if (iVar14 == -1) {
          if (0 < iVar9) {
            iVar14 = iVar9;
          }
          iVar12 = *(int *)(param_1 + 0xc);
          iVar6 = iVar9;
          if (iVar9 < 1) goto LAB_0c1a6b3c;
        }
        else {
          iVar12 = *(int *)(param_1 + 0xc);
          if (iVar9 < 1) goto LAB_0c1a6c2c;
          iVar6 = iVar14;
          if (iVar14 == 0) goto LAB_0c1a6b3c;
        }
      }
      iVar7 = 0;
      puVar21 = (undefined8 *)(iVar12 + iVar9 * -0x10);
      puVar8 = puVar5;
      goto LAB_0c1a6b08;
    }
    if (bVar2 == 0x26) {
      pcVar18 = *(code **)(*unaff_r11 + 0xc);
      piVar11 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
      goto joined_r0x0c1a7010;
    }
    if (bVar2 == 6) {
      puVar19 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c1a70e6;
      goto LAB_0c1a6eae;
    }
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x11) {
      unaff_r5 = *(undefined4 **)(param_1 + 0x20);
      unaff_r11 = (int *)((int)unaff_r11 - (int)unaff_r5);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0c1aa764(param_1);
      }
      iVar9 = *(int *)(param_1 + 100) * 2;
      if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c1a70cc;
      if (999999 < iVar9) {
        iVar9 = 1000000;
      }
      iVar6 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 6;
      if (iVar6 < iVar9) {
        iVar6 = iVar9;
      }
      if (1000000 < iVar6) goto LAB_0c1a70d4;
      FUN_0c1a65f4(param_1,iVar6,1);
      unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
    }
    piVar11 = (int *)FUN_0c1b2a2c(param_1,unaff_r11,0x17);
    iVar9 = (uint)*(byte *)(piVar11 + 2) << 0x1c;
    if (iVar9 == 0) goto LAB_0c1a70f0;
    piVar10 = *(int **)(param_1 + 0xc);
    if (unaff_r11 < piVar10) {
      do {
        unaff_r8 = piVar10[-4];
        unaff_r9 = piVar10[-3];
        *piVar10 = unaff_r8;
        piVar10[1] = unaff_r9;
        *(char *)(piVar10 + 2) = (char)piVar10[-2];
        piVar10 = piVar10 + -4;
      } while (unaff_r11 < piVar10);
      piVar10 = *(int **)(param_1 + 0xc);
    }
    *(int **)(param_1 + 0xc) = piVar10 + 4;
    iVar9 = piVar11[1];
    *unaff_r11 = *piVar11;
    unaff_r11[1] = iVar9;
    bVar2 = *(byte *)(piVar11 + 2);
    *(byte *)(unaff_r11 + 2) = bVar2;
  } while( true );
LAB_0c1a6b26:
  if (iVar7 < iVar14) {
    puVar8 = puVar5 + iVar7 * 2;
    do {
      *(undefined1 *)(puVar8 + 1) = 0;
      puVar8 = puVar8 + 2;
    } while (puVar8 != puVar5 + iVar14 * 2);
  }
  goto LAB_0c1a6b3c;
LAB_0c1a70d4:
  FUN_0c1a65f4(param_1,0xf4308,1);
  FUN_0c1a6134(param_1,0x2cbbcd90);
LAB_0c1a70e6:
  puVar19 = (undefined4 *)FUN_0c1b1060(param_1);
LAB_0c1a6eae:
  iVar9 = *(int *)(*unaff_r11 + 0xc);
  uVar20 = (uint)*(byte *)(iVar9 + 8);
  bVar2 = *(byte *)(iVar9 + 6);
  uVar15 = (*(int *)(param_1 + 0xc) - (int)unaff_r11 >> 4) - 1;
  if ((int)uVar20 < *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4) goto LAB_0c1a6f26;
  unaff_r11 = (int *)((int)unaff_r11 - *(int *)(param_1 + 0x20));
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    *(int *)((int)register0x00000054 + -0x2c) = iVar9;
    FUN_0c1aa764(param_1);
    iVar9 = *(int *)((int)register0x00000054 + -0x2c);
  }
  iVar6 = *(int *)(param_1 + 100);
  *(int *)((int)register0x00000054 + -0x2c) = iVar9;
  iVar9 = iVar6 * 2;
  if (1000000 < iVar6) {
LAB_0c1a70cc:
    FUN_0c1a6450(param_1,5);
    goto LAB_0c1a70d4;
  }
  if (999999 < iVar9) {
    iVar9 = 1000000;
  }
  iVar6 = uVar20 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 5;
  if (iVar6 < iVar9) {
    iVar6 = iVar9;
  }
  if (iVar6 < 0xf4241) {
    FUN_0c1a65f4(param_1,iVar6,1);
    iVar9 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
LAB_0c1a6f26:
    *(short *)(puVar19 + 8) = (short)param_3;
    puVar19[4] = *(undefined4 *)(iVar9 + 0x34);
    *puVar19 = unaff_r11;
    puVar19[1] = unaff_r11 + (uVar20 + 1) * 4;
    *(undefined2 *)((int)puVar19 + 0x22) = 0;
    *(undefined4 **)(param_1 + 0x14) = puVar19;
    if ((int)uVar15 < (int)(uint)bVar2) {
      do {
        iVar9 = *(int *)(param_1 + 0xc);
        uVar15 = uVar15 + 1;
        *(int *)(param_1 + 0xc) = iVar9 + 0x10;
        *(undefined1 *)(iVar9 + 8) = 0;
      } while (bVar2 != uVar15);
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
    *puVar25 = *puVar25;
    *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d8;
    *(uint *)((int)register0x00000054 + -0x54) = param_1;
    piVar11 = (int *)*puVar19;
    iVar9 = *(int *)(param_1 + 0x70);
    iVar6 = *piVar11;
    puVar13 = (uint *)puVar19[4];
    *(int *)((int)register0x00000054 + -0x5c) = iVar6;
    iVar6 = *(int *)(iVar6 + 0xc);
    *(int *)((int)register0x00000054 + -0x50) = iVar9;
    uVar4 = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar4;
    if (iVar9 != 0) {
      if (*(char *)(iVar6 + 7) == '\0') {
        if (*(uint **)(iVar6 + 0x34) == puVar13) {
          FUN_0c1a6954(*(undefined4 *)((int)register0x00000054 + -0x54),puVar19);
        }
        puVar19[5] = 1;
        uVar4 = FUN_0c1a6294(*(undefined4 *)((int)register0x00000054 + -0x54),puVar13);
        piVar11 = (int *)*puVar19;
        *(undefined4 *)((int)register0x00000054 + -0x50) = uVar4;
      }
      else {
        puVar19[5] = 1;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
      }
    }
                    /* WARNING: Could not emulate address calculation at 0x0c1b4f72 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((*puVar13 & 0x7f) * 4 + 0x2cd76218))
              (uVar4,piVar11 + ((*puVar13 << 0x11) >> 0x18) * 4 + 0x10,puVar19);
    return;
  }
  goto LAB_0c1a70d4;
LAB_0c1a70f0:
  iVar6 = 0x2cbf72d0;
  uVar22 = 0xc1a70fb;
  uVar26 = FUN_0c1a618c(param_1,unaff_r11);
  piVar11 = (int *)((ulonglong)uVar26 >> 0x20);
  param_1 = -(int)uVar26 | (uint)piVar11;
  uVar4 = *unaff_r5;
  uVar16 = unaff_r5[1];
  *(char *)(iVar6 + 0xb) = (char)param_1;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar22;
  *(undefined4 *)((int)register0x00000054 + -0x40) = uVar16;
  *(undefined4 *)((int)register0x00000054 + -0x44) = param_3;
  *(undefined4 **)((int)register0x00000054 + -0x48) = unaff_r5 + 2;
  puVar25 = (undefined4 *)((int)register0x00000054 + -0x4c);
  *puVar25 = uVar4;
  *(int *)((int)register0x00000054 + -0x50) = iVar9;
  iVar9 = *piVar11;
  iVar6 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined1 *)(param_1 + 6) = 0;
    if ((int)((uint)*(ushort *)(iVar6 + 0x22) << 0x1e) < 0) {
      if (*(code **)(iVar6 + 0x10) != (code *)0x0) {
        iVar9 = (**(code **)(iVar6 + 0x10))(param_1,1,*(undefined4 *)(iVar6 + 0x18));
      }
      FUN_0c1a6ac0(param_1,iVar6,iVar9);
      uVar4 = *puVar25;
      uVar16 = *(undefined4 *)((int)register0x00000054 + -0x48);
      uVar22 = *(undefined4 *)((int)register0x00000054 + -0x44);
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x40);
      uVar23 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    }
    else {
      FUN_0c1b4f0c(param_1,iVar6);
      uVar4 = *puVar25;
      uVar16 = *(undefined4 *)((int)register0x00000054 + -0x48);
      uVar22 = *(undefined4 *)((int)register0x00000054 + -0x44);
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x40);
      uVar23 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    }
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar23;
    *(int *)((int)register0x00000054 + -0x40) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar22;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar16;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar4;
    iVar9 = *(int *)(param_1 + 0x14);
    while (param_1 + 0x34 != iVar9) {
      uVar3 = *(ushort *)(iVar9 + 0x22);
      if ((int)((uint)uVar3 << 0x1e) < 0) {
        if ((int)((uint)uVar3 << 0x1c) < 0) {
          *(ushort *)(iVar9 + 0x22) = uVar3 & 0xfff7;
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar9 + 0x14);
        }
        if (*(short *)(iVar9 + 0x20) < 0) {
          if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
            *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
          }
        }
        uVar4 = (**(code **)(iVar9 + 0x10))(param_1,1,*(undefined4 *)(iVar9 + 0x18));
        FUN_0c1a6ac0(param_1,iVar9,uVar4);
        iVar9 = *(int *)(param_1 + 0x14);
      }
      else {
        FUN_0c1b4e24(param_1);
        FUN_0c1b4f0c(param_1,iVar9);
        iVar9 = *(int *)(param_1 + 0x14);
      }
    }
    return;
  }
  param_3 = 0xffffffff;
  param_2 = (int *)(iVar9 * -0x10 + -0x10 + *(int *)(param_1 + 0xc));
  unaff_r4 = *puVar25;
  unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0x48);
  unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x40);
  in_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  goto code_r0x0c1a6e7c;
  while (puVar8 = puVar8 + 2, iVar14 != iVar7) {
LAB_0c1a6b08:
    *puVar8 = *puVar21;
    iVar7 = iVar7 + 1;
    puVar1 = puVar21 + 1;
    puVar21 = puVar21 + 2;
    *(undefined1 *)(puVar8 + 1) = *(undefined1 *)puVar1;
    if (iVar9 <= iVar7) goto LAB_0c1a6b26;
  }
LAB_0c1a6b3c:
  puVar5 = puVar5 + iVar6 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(param_1 + 0xc) = puVar5;
  return;
}


