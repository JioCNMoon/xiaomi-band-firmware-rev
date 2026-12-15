// FUN_0c1b2ae4 @ 0xc1b2ae4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1a6c3a) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c44) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c4e) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cd0) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cda) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cdc) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c56) */

void FUN_0c1b2ae4(uint param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 int *param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 unaff_r4;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 unaff_r7;
  code *pcVar19;
  int unaff_r8;
  undefined4 *puVar20;
  int unaff_r9;
  uint uVar21;
  undefined4 unaff_r10;
  int *unaff_r11;
  undefined8 *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 in_lr;
  bool bVar25;
  undefined4 *puVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  
  piVar6 = *(int **)(param_1 + 0xc);
  *(undefined8 *)piVar6 = *param_2;
  *(undefined1 *)(piVar6 + 2) = *(undefined1 *)(param_2 + 1);
  *(undefined8 *)(piVar6 + 4) = *param_3;
  *(undefined1 *)(piVar6 + 6) = *(undefined1 *)(param_3 + 1);
  *(undefined8 *)(piVar6 + 8) = *param_4;
  *(undefined1 *)(piVar6 + 10) = *(undefined1 *)(param_4 + 1);
  iVar12 = param_5[1];
  piVar6[0xc] = *param_5;
  piVar6[0xd] = iVar12;
  *(char *)(piVar6 + 0xe) = (char)param_5[2];
  *(int **)(param_1 + 0xc) = piVar6 + 0x10;
  uVar3 = *(ushort *)(*(int *)(param_1 + 0x14) + 0x22);
  uVar8 = uVar3 & 6;
  if ((uVar3 & 6) != 0) {
    uVar8 = *(int *)(param_1 + 0x60) + 0xfff6;
    *(uint *)(param_1 + 0x60) = uVar8;
    if ((uVar8 & 0xffff) < 0x51) {
      FUN_0c1b10e8();
    }
    FUN_0c1a6e7c(param_1,piVar6,0);
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0xfff6;
    return;
  }
code_r0x0c1a6e7c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 **)((int)register0x00000054 + -0x20) = unaff_r5;
  puVar26 = (undefined4 *)((int)register0x00000054 + -0x24);
  *puVar26 = unaff_r4;
  bVar2 = *(byte *)(piVar6 + 2);
  unaff_r11 = piVar6;
  do {
    bVar2 = bVar2 & 0x3f;
    if (bVar2 == 0x16) {
      pcVar19 = (code *)*unaff_r11;
      piVar6 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
joined_r0x0c1a7010:
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)FUN_0c1b1060(param_1);
      }
      if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x141) {
        unaff_r11 = (int *)((int)unaff_r11 - *(int *)(param_1 + 0x20));
        if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
          FUN_0c1aa764(param_1);
        }
        iVar12 = *(int *)(param_1 + 100) * 2;
        if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c1a70cc;
        if (999999 < iVar12) {
          iVar12 = 1000000;
        }
        iVar7 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 0x19;
        if (iVar7 < iVar12) {
          iVar7 = iVar12;
        }
        if (1000000 < iVar7) goto LAB_0c1a70d4;
        FUN_0c1a65f4(param_1,iVar7,1);
        unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
      }
      *(short *)(piVar6 + 8) = (short)uVar8;
      *(undefined2 *)((int)piVar6 + 0x22) = 2;
      iVar12 = *(int *)(param_1 + 0xc);
      *piVar6 = (int)unaff_r11;
      piVar6[1] = iVar12 + 0x140;
      *(int **)(param_1 + 0x14) = piVar6;
      if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
        *(int *)((int)register0x00000054 + -0x38) =
             (*(int *)(param_1 + 0xc) - (int)unaff_r11 >> 4) + -1;
        FUN_0c1a6860(param_1,0,0xffffffff,1);
      }
      iVar12 = (*pcVar19)(param_1);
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
      *(undefined4 *)((int)register0x00000054 + -0x20) = *puVar26;
      if (*(int *)(param_1 + 0x70) != 0) {
        uVar8 = *(uint *)(param_1 + 0xc);
        iVar7 = *(int *)(param_1 + 0x20);
        if ((*(ushort *)((int)piVar6 + 0x22) & 6) == 0) {
          uVar16 = (uint)*(byte *)(*(int *)(*(int *)*piVar6 + 0xc) + 7);
          if (uVar16 != 0) {
            uVar16 = (uint)*(byte *)(*(int *)(*(int *)*piVar6 + 0xc) + 6) + piVar6[6] + 1;
          }
          if (uVar8 < (uint)piVar6[1]) {
            *(int *)(param_1 + 0xc) = piVar6[1];
          }
        }
        else {
          uVar16 = 0;
        }
        if (*(int *)(param_1 + 0x70) << 0x1e < 0) {
          *(int *)((int)register0x00000054 + -0x28) = iVar12;
          iVar15 = *piVar6 + uVar16 * 0x10;
          *piVar6 = iVar15;
          FUN_0c1a6860(param_1,1,0xffffffff,((uVar8 + iVar12 * -0x10) - iVar15) * 0x1000 >> 0x10);
          *piVar6 = *piVar6 + uVar16 * -0x10;
          uVar8 = *(int *)(param_1 + 0x20) + (uVar8 - iVar7);
        }
        iVar7 = piVar6[2];
        bVar25 = -1 < (int)((uint)*(ushort *)(iVar7 + 0x22) << 0x1e);
        if (bVar25) {
          iVar7 = *(int *)(iVar7 + 0x10);
        }
        *(uint *)(param_1 + 0xc) = uVar8;
        if (bVar25) {
          *(int *)(param_1 + 0x18) = iVar7;
        }
      }
      *(int *)(param_1 + 0x14) = piVar6[2];
      iVar7 = (int)(short)piVar6[8];
      puVar5 = (undefined8 *)*piVar6;
      if (iVar7 == 0) goto LAB_0c1a6b40;
      if (iVar7 == 1) {
        if (iVar12 == 0) {
          *(undefined1 *)(puVar5 + 1) = 0;
        }
        else {
          puVar26 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar12 * -0x10);
          uVar4 = puVar26[1];
          *(undefined4 *)puVar5 = *puVar26;
          *(undefined4 *)((int)puVar5 + 4) = uVar4;
          *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar26 + 2);
        }
        *(undefined8 **)(param_1 + 0xc) = puVar5 + 2;
        return;
      }
      iVar15 = iVar12;
      if ((iVar7 == -1) || (iVar15 = iVar7, iVar7 + 1 < 0 == SCARRY4(iVar7,1))) {
        iVar13 = *(int *)(param_1 + 0xc);
        iVar7 = iVar15;
        if (iVar12 < 1) {
LAB_0c1a6c2c:
          iVar9 = 0;
          iVar7 = iVar15;
          break;
        }
      }
      else {
        iVar13 = *(int *)(param_1 + 0x20);
        FUN_0c1a87b4(param_1,puVar5,0);
        iVar15 = -3 - iVar7;
        puVar5 = (undefined8 *)((int)puVar5 + (*(int *)(param_1 + 0x20) - iVar13));
        if (iVar15 == -1) {
          if (0 < iVar12) {
            iVar15 = iVar12;
          }
          iVar13 = *(int *)(param_1 + 0xc);
          iVar7 = iVar12;
          if (iVar12 < 1) goto LAB_0c1a6b3c;
        }
        else {
          iVar13 = *(int *)(param_1 + 0xc);
          if (iVar12 < 1) goto LAB_0c1a6c2c;
          iVar7 = iVar15;
          if (iVar15 == 0) goto LAB_0c1a6b3c;
        }
      }
      iVar9 = 0;
      puVar22 = (undefined8 *)(iVar13 + iVar12 * -0x10);
      puVar10 = puVar5;
      goto LAB_0c1a6b08;
    }
    if (bVar2 == 0x26) {
      pcVar19 = *(code **)(*unaff_r11 + 0xc);
      piVar6 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
      goto joined_r0x0c1a7010;
    }
    if (bVar2 == 6) {
      puVar20 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c1a70e6;
      goto LAB_0c1a6eae;
    }
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x11) {
      unaff_r5 = *(undefined4 **)(param_1 + 0x20);
      unaff_r11 = (int *)((int)unaff_r11 - (int)unaff_r5);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0c1aa764(param_1);
      }
      iVar12 = *(int *)(param_1 + 100) * 2;
      if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c1a70cc;
      if (999999 < iVar12) {
        iVar12 = 1000000;
      }
      iVar7 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 6;
      if (iVar7 < iVar12) {
        iVar7 = iVar12;
      }
      if (1000000 < iVar7) goto LAB_0c1a70d4;
      FUN_0c1a65f4(param_1,iVar7,1);
      unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
    }
    piVar6 = (int *)FUN_0c1b2a2c(param_1,unaff_r11,0x17);
    iVar12 = (uint)*(byte *)(piVar6 + 2) << 0x1c;
    if (iVar12 == 0) goto LAB_0c1a70f0;
    piVar11 = *(int **)(param_1 + 0xc);
    if (unaff_r11 < piVar11) {
      do {
        unaff_r8 = piVar11[-4];
        unaff_r9 = piVar11[-3];
        *piVar11 = unaff_r8;
        piVar11[1] = unaff_r9;
        *(char *)(piVar11 + 2) = (char)piVar11[-2];
        piVar11 = piVar11 + -4;
      } while (unaff_r11 < piVar11);
      piVar11 = *(int **)(param_1 + 0xc);
    }
    *(int **)(param_1 + 0xc) = piVar11 + 4;
    iVar12 = piVar6[1];
    *unaff_r11 = *piVar6;
    unaff_r11[1] = iVar12;
    bVar2 = *(byte *)(piVar6 + 2);
    *(byte *)(unaff_r11 + 2) = bVar2;
  } while( true );
LAB_0c1a6b26:
  if (iVar9 < iVar15) {
    puVar10 = puVar5 + iVar9 * 2;
    do {
      *(undefined1 *)(puVar10 + 1) = 0;
      puVar10 = puVar10 + 2;
    } while (puVar10 != puVar5 + iVar15 * 2);
  }
  goto LAB_0c1a6b3c;
LAB_0c1a70d4:
  FUN_0c1a65f4(param_1,0xf4308,1);
  FUN_0c1a6134(param_1,0x2cbbcd90);
LAB_0c1a70e6:
  puVar20 = (undefined4 *)FUN_0c1b1060(param_1);
LAB_0c1a6eae:
  iVar12 = *(int *)(*unaff_r11 + 0xc);
  uVar21 = (uint)*(byte *)(iVar12 + 8);
  bVar2 = *(byte *)(iVar12 + 6);
  uVar16 = (*(int *)(param_1 + 0xc) - (int)unaff_r11 >> 4) - 1;
  if ((int)uVar21 < *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4) goto LAB_0c1a6f26;
  unaff_r11 = (int *)((int)unaff_r11 - *(int *)(param_1 + 0x20));
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    *(int *)((int)register0x00000054 + -0x2c) = iVar12;
    FUN_0c1aa764(param_1);
    iVar12 = *(int *)((int)register0x00000054 + -0x2c);
  }
  iVar7 = *(int *)(param_1 + 100);
  *(int *)((int)register0x00000054 + -0x2c) = iVar12;
  iVar12 = iVar7 * 2;
  if (1000000 < iVar7) {
LAB_0c1a70cc:
    FUN_0c1a6450(param_1,5);
    goto LAB_0c1a70d4;
  }
  if (999999 < iVar12) {
    iVar12 = 1000000;
  }
  iVar7 = uVar21 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 5;
  if (iVar7 < iVar12) {
    iVar7 = iVar12;
  }
  if (iVar7 < 0xf4241) {
    FUN_0c1a65f4(param_1,iVar7,1);
    iVar12 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
LAB_0c1a6f26:
    *(short *)(puVar20 + 8) = (short)uVar8;
    puVar20[4] = *(undefined4 *)(iVar12 + 0x34);
    *puVar20 = unaff_r11;
    puVar20[1] = unaff_r11 + (uVar21 + 1) * 4;
    *(undefined2 *)((int)puVar20 + 0x22) = 0;
    *(undefined4 **)(param_1 + 0x14) = puVar20;
    if ((int)uVar16 < (int)(uint)bVar2) {
      do {
        iVar12 = *(int *)(param_1 + 0xc);
        uVar16 = uVar16 + 1;
        *(int *)(param_1 + 0xc) = iVar12 + 0x10;
        *(undefined1 *)(iVar12 + 8) = 0;
      } while (bVar2 != uVar16);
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
    *puVar26 = *puVar26;
    *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d8;
    *(uint *)((int)register0x00000054 + -0x54) = param_1;
    piVar6 = (int *)*puVar20;
    iVar12 = *(int *)(param_1 + 0x70);
    iVar7 = *piVar6;
    puVar14 = (uint *)puVar20[4];
    *(int *)((int)register0x00000054 + -0x5c) = iVar7;
    iVar7 = *(int *)(iVar7 + 0xc);
    *(int *)((int)register0x00000054 + -0x50) = iVar12;
    uVar4 = *(undefined4 *)(iVar7 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar4;
    if (iVar12 != 0) {
      if (*(char *)(iVar7 + 7) == '\0') {
        if (*(uint **)(iVar7 + 0x34) == puVar14) {
          FUN_0c1a6954(*(undefined4 *)((int)register0x00000054 + -0x54),puVar20);
        }
        puVar20[5] = 1;
        uVar4 = FUN_0c1a6294(*(undefined4 *)((int)register0x00000054 + -0x54),puVar14);
        piVar6 = (int *)*puVar20;
        *(undefined4 *)((int)register0x00000054 + -0x50) = uVar4;
      }
      else {
        puVar20[5] = 1;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
      }
    }
                    /* WARNING: Could not emulate address calculation at 0x0c1b4f72 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((*puVar14 & 0x7f) * 4 + 0x2cd76218))
              (uVar4,piVar6 + ((*puVar14 << 0x11) >> 0x18) * 4 + 0x10,puVar20);
    return;
  }
  goto LAB_0c1a70d4;
LAB_0c1a70f0:
  iVar7 = 0x2cbf72d0;
  uVar23 = 0xc1a70fb;
  uVar27 = FUN_0c1a618c(param_1,unaff_r11);
  piVar6 = (int *)((ulonglong)uVar27 >> 0x20);
  param_1 = -(int)uVar27 | (uint)piVar6;
  uVar4 = *unaff_r5;
  uVar17 = unaff_r5[1];
  *(char *)(iVar7 + 0xb) = (char)param_1;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar23;
  *(undefined4 *)((int)register0x00000054 + -0x40) = uVar17;
  *(uint *)((int)register0x00000054 + -0x44) = uVar8;
  *(undefined4 **)((int)register0x00000054 + -0x48) = unaff_r5 + 2;
  puVar26 = (undefined4 *)((int)register0x00000054 + -0x4c);
  *puVar26 = uVar4;
  *(int *)((int)register0x00000054 + -0x50) = iVar12;
  iVar12 = *piVar6;
  iVar7 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined1 *)(param_1 + 6) = 0;
    if ((int)((uint)*(ushort *)(iVar7 + 0x22) << 0x1e) < 0) {
      if (*(code **)(iVar7 + 0x10) != (code *)0x0) {
        iVar12 = (**(code **)(iVar7 + 0x10))(param_1,1,*(undefined4 *)(iVar7 + 0x18));
      }
      FUN_0c1a6ac0(param_1,iVar7,iVar12);
      uVar4 = *puVar26;
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x48);
      uVar23 = *(undefined4 *)((int)register0x00000054 + -0x44);
      uVar18 = *(undefined4 *)((int)register0x00000054 + -0x40);
      uVar24 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    }
    else {
      FUN_0c1b4f0c(param_1,iVar7);
      uVar4 = *puVar26;
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x48);
      uVar23 = *(undefined4 *)((int)register0x00000054 + -0x44);
      uVar18 = *(undefined4 *)((int)register0x00000054 + -0x40);
      uVar24 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    }
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar24;
    *(int *)((int)register0x00000054 + -0x40) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar18;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar23;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar4;
    iVar12 = *(int *)(param_1 + 0x14);
    while (param_1 + 0x34 != iVar12) {
      uVar3 = *(ushort *)(iVar12 + 0x22);
      if ((int)((uint)uVar3 << 0x1e) < 0) {
        if ((int)((uint)uVar3 << 0x1c) < 0) {
          *(ushort *)(iVar12 + 0x22) = uVar3 & 0xfff7;
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar12 + 0x14);
        }
        if (*(short *)(iVar12 + 0x20) < 0) {
          if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
            *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
          }
        }
        uVar4 = (**(code **)(iVar12 + 0x10))(param_1,1,*(undefined4 *)(iVar12 + 0x18));
        FUN_0c1a6ac0(param_1,iVar12,uVar4);
        iVar12 = *(int *)(param_1 + 0x14);
      }
      else {
        FUN_0c1b4e24(param_1);
        FUN_0c1b4f0c(param_1,iVar12);
        iVar12 = *(int *)(param_1 + 0x14);
      }
    }
    return;
  }
  uVar8 = 0xffffffff;
  piVar6 = (int *)(iVar12 * -0x10 + -0x10 + *(int *)(param_1 + 0xc));
  unaff_r4 = *puVar26;
  unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0x48);
  unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x40);
  in_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  goto code_r0x0c1a6e7c;
  while (puVar10 = puVar10 + 2, iVar15 != iVar9) {
LAB_0c1a6b08:
    *puVar10 = *puVar22;
    iVar9 = iVar9 + 1;
    puVar1 = puVar22 + 1;
    puVar22 = puVar22 + 2;
    *(undefined1 *)(puVar10 + 1) = *(undefined1 *)puVar1;
    if (iVar12 <= iVar9) goto LAB_0c1a6b26;
  }
LAB_0c1a6b3c:
  puVar5 = puVar5 + iVar7 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(param_1 + 0xc) = puVar5;
  return;
}


