// FUN_0c1a6d58 @ 0xc1a6d58  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1a6c3a) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c44) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c4e) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cd0) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cda) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cdc) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c56) */

void FUN_0c1a6d58(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  code *pcVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  int *unaff_r11;
  undefined8 *puVar23;
  undefined1 *puVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  bool bVar27;
  undefined8 unaff_d8;
  undefined8 uVar28;
  
  iVar22 = *(int *)(*param_3 + 0xc);
  uVar20 = (uint)*(byte *)(iVar22 + 8);
  uVar16 = (uint)*(byte *)(iVar22 + 6);
  if ((int)param_4 < 1) {
    iVar7 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x1c) - iVar7 >> 4 <= (int)uVar20) goto LAB_0c1a6dfa;
    iVar7 = *param_2;
  }
  else {
    piVar13 = param_3 + 2;
    do {
      puVar6 = (undefined8 *)((int)piVar13 + *param_2 + (-8 - (int)param_3));
      *puVar6 = *(undefined8 *)(piVar13 + -2);
      piVar12 = piVar13 + 4;
      *(char *)(puVar6 + 1) = (char)*piVar13;
      piVar13 = piVar12;
    } while (param_3 + (int)param_4 * 4 + 2 != piVar12);
    iVar7 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x1c) - iVar7 >> 4 <= (int)uVar20) {
LAB_0c1a6dfa:
      iVar8 = *(int *)(param_1 + 100) * 2;
      if (1000000 < *(int *)(param_1 + 100)) {
        iVar8 = FUN_0c1a6450(param_1,5);
LAB_0c1a6e60:
        FUN_0c1a65f4(iVar8,0xf4308);
        uVar25 = 0xc1a6e6f;
        uVar28 = FUN_0c1a6134(param_1,0x2cbbcd90);
        piVar13 = (int *)((ulonglong)uVar28 >> 0x20);
        uVar4 = -(int)uVar28 | (uint)piVar13;
        uVar14 = *param_4;
        uVar17 = param_4[1];
        param_4 = param_4 + 2;
        puVar24 = &stack0xffffffe0;
FUN_0c1a6e7c:
        *(undefined4 *)(puVar24 + -4) = uVar25;
        *(int **)(puVar24 + -8) = unaff_r11;
        *(int *)(puVar24 + -0xc) = iVar22;
        *(uint *)(puVar24 + -0x10) = uVar20;
        *(int *)(puVar24 + -0x14) = param_1;
        *(undefined4 *)(puVar24 + -0x18) = uVar17;
        *(uint *)(puVar24 + -0x1c) = uVar16;
        *(undefined4 **)(puVar24 + -0x20) = param_4;
        puVar11 = (undefined4 *)(puVar24 + -0x24);
        *puVar11 = uVar14;
        bVar2 = *(byte *)(piVar13 + 2);
        unaff_r11 = piVar13;
        do {
          bVar2 = bVar2 & 0x3f;
          if (bVar2 == 0x16) {
            pcVar19 = (code *)*unaff_r11;
            piVar13 = *(int **)(*(int *)(uVar4 + 0x14) + 0xc);
joined_r0x0c1a7010:
            if (piVar13 == (int *)0x0) {
              piVar13 = (int *)FUN_0c1b1060(uVar4);
            }
            if (*(int *)(uVar4 + 0x1c) - *(int *)(uVar4 + 0xc) < 0x141) {
              unaff_r11 = (int *)((int)unaff_r11 - *(int *)(uVar4 + 0x20));
              if (0 < *(int *)(*(int *)(uVar4 + 0x10) + 0xc)) {
                FUN_0c1aa764(uVar4);
              }
              iVar22 = *(int *)(uVar4 + 100) * 2;
              if (1000000 < *(int *)(uVar4 + 100)) goto LAB_0c1a70cc;
              if (999999 < iVar22) {
                iVar22 = 1000000;
              }
              iVar8 = (*(int *)(uVar4 + 0xc) - *(int *)(uVar4 + 0x20) >> 4) + 0x19;
              if (iVar8 < iVar22) {
                iVar8 = iVar22;
              }
              if (1000000 < iVar8) goto LAB_0c1a70d4;
              FUN_0c1a65f4(uVar4,iVar8,1);
              unaff_r11 = (int *)((int)unaff_r11 + *(int *)(uVar4 + 0x20));
            }
            *(short *)(piVar13 + 8) = (short)iVar7;
            *(undefined2 *)((int)piVar13 + 0x22) = 2;
            iVar22 = *(int *)(uVar4 + 0xc);
            *piVar13 = (int)unaff_r11;
            piVar13[1] = iVar22 + 0x140;
            *(int **)(uVar4 + 0x14) = piVar13;
            if (*(int *)(uVar4 + 0x70) << 0x1f < 0) {
              *(int *)(puVar24 + -0x38) = (*(int *)(uVar4 + 0xc) - (int)unaff_r11 >> 4) + -1;
              FUN_0c1a6860(uVar4,0,0xffffffff,1);
            }
            iVar22 = (*pcVar19)(uVar4);
            *(undefined4 *)(puVar24 + -4) = *(undefined4 *)(puVar24 + -4);
            *(undefined4 *)(puVar24 + -8) = *(undefined4 *)(puVar24 + -0xc);
            *(undefined4 *)(puVar24 + -0xc) = *(undefined4 *)(puVar24 + -0x10);
            *(undefined4 *)(puVar24 + -0x10) = *(undefined4 *)(puVar24 + -0x14);
            *(undefined4 *)(puVar24 + -0x14) = *(undefined4 *)(puVar24 + -0x18);
            *(undefined4 *)(puVar24 + -0x18) = *(undefined4 *)(puVar24 + -0x1c);
            *(undefined4 *)(puVar24 + -0x1c) = *(undefined4 *)(puVar24 + -0x20);
            *(undefined4 *)(puVar24 + -0x20) = *puVar11;
            if (*(int *)(uVar4 + 0x70) != 0) {
              uVar20 = *(uint *)(uVar4 + 0xc);
              iVar7 = *(int *)(uVar4 + 0x20);
              if ((*(ushort *)((int)piVar13 + 0x22) & 6) == 0) {
                uVar16 = (uint)*(byte *)(*(int *)(*(int *)*piVar13 + 0xc) + 7);
                if (uVar16 != 0) {
                  uVar16 = (uint)*(byte *)(*(int *)(*(int *)*piVar13 + 0xc) + 6) + piVar13[6] + 1;
                }
                if (uVar20 < (uint)piVar13[1]) {
                  *(int *)(uVar4 + 0xc) = piVar13[1];
                }
              }
              else {
                uVar16 = 0;
              }
              if (*(int *)(uVar4 + 0x70) << 0x1e < 0) {
                *(int *)(puVar24 + -0x28) = iVar22;
                iVar8 = *piVar13 + uVar16 * 0x10;
                *piVar13 = iVar8;
                FUN_0c1a6860(uVar4,1,0xffffffff,((uVar20 + iVar22 * -0x10) - iVar8) * 0x1000 >> 0x10
                            );
                *piVar13 = *piVar13 + uVar16 * -0x10;
                uVar20 = *(int *)(uVar4 + 0x20) + (uVar20 - iVar7);
              }
              iVar7 = piVar13[2];
              bVar27 = -1 < (int)((uint)*(ushort *)(iVar7 + 0x22) << 0x1e);
              if (bVar27) {
                iVar7 = *(int *)(iVar7 + 0x10);
              }
              *(uint *)(uVar4 + 0xc) = uVar20;
              if (bVar27) {
                *(int *)(uVar4 + 0x18) = iVar7;
              }
            }
            *(int *)(uVar4 + 0x14) = piVar13[2];
            iVar7 = (int)(short)piVar13[8];
            puVar6 = (undefined8 *)*piVar13;
            if (iVar7 == 0) goto LAB_0c1a6b40;
            if (iVar7 == 1) {
              if (iVar22 == 0) {
                *(undefined1 *)(puVar6 + 1) = 0;
              }
              else {
                puVar11 = (undefined4 *)(*(int *)(uVar4 + 0xc) + iVar22 * -0x10);
                uVar14 = puVar11[1];
                *(undefined4 *)puVar6 = *puVar11;
                *(undefined4 *)((int)puVar6 + 4) = uVar14;
                *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar11 + 2);
              }
              *(undefined8 **)(uVar4 + 0xc) = puVar6 + 2;
              return;
            }
            iVar8 = iVar22;
            if ((iVar7 == -1) || (iVar8 = iVar7, iVar7 + 1 < 0 == SCARRY4(iVar7,1))) {
              iVar5 = *(int *)(uVar4 + 0xc);
              iVar7 = iVar8;
              if (iVar22 < 1) {
LAB_0c1a6c2c:
                iVar9 = 0;
                iVar7 = iVar8;
                goto LAB_0c1a6b26;
              }
            }
            else {
              iVar5 = *(int *)(uVar4 + 0x20);
              FUN_0c1a87b4(uVar4,puVar6,0);
              iVar8 = -3 - iVar7;
              puVar6 = (undefined8 *)((int)puVar6 + (*(int *)(uVar4 + 0x20) - iVar5));
              if (iVar8 == -1) {
                if (0 < iVar22) {
                  iVar8 = iVar22;
                }
                iVar5 = *(int *)(uVar4 + 0xc);
                iVar7 = iVar22;
                if (iVar22 < 1) goto LAB_0c1a6b3c;
              }
              else {
                iVar5 = *(int *)(uVar4 + 0xc);
                if (iVar22 < 1) goto LAB_0c1a6c2c;
                iVar7 = iVar8;
                if (iVar8 == 0) goto LAB_0c1a6b3c;
              }
            }
            iVar9 = 0;
            puVar23 = (undefined8 *)(iVar5 + iVar22 * -0x10);
            puVar10 = puVar6;
            goto LAB_0c1a6b08;
          }
          if (bVar2 == 0x26) {
            pcVar19 = *(code **)(*unaff_r11 + 0xc);
            piVar13 = *(int **)(*(int *)(uVar4 + 0x14) + 0xc);
            goto joined_r0x0c1a7010;
          }
          if (bVar2 == 6) {
            puVar21 = *(undefined4 **)(*(int *)(uVar4 + 0x14) + 0xc);
            if (puVar21 == (undefined4 *)0x0) goto LAB_0c1a70e6;
            goto LAB_0c1a6eae;
          }
          if (*(int *)(uVar4 + 0x1c) - *(int *)(uVar4 + 0xc) < 0x11) {
            param_4 = *(undefined4 **)(uVar4 + 0x20);
            unaff_r11 = (int *)((int)unaff_r11 - (int)param_4);
            if (0 < *(int *)(*(int *)(uVar4 + 0x10) + 0xc)) {
              FUN_0c1aa764(uVar4);
            }
            iVar8 = *(int *)(uVar4 + 100) * 2;
            if (1000000 < *(int *)(uVar4 + 100)) goto LAB_0c1a70cc;
            if (999999 < iVar8) {
              iVar8 = 1000000;
            }
            iVar5 = (*(int *)(uVar4 + 0xc) - *(int *)(uVar4 + 0x20) >> 4) + 6;
            if (iVar5 < iVar8) {
              iVar5 = iVar8;
            }
            if (1000000 < iVar5) goto LAB_0c1a70d4;
            FUN_0c1a65f4(uVar4,iVar5,1);
            unaff_r11 = (int *)((int)unaff_r11 + *(int *)(uVar4 + 0x20));
          }
          piVar13 = (int *)FUN_0c1b2a2c(uVar4,unaff_r11,0x17);
          iVar8 = (uint)*(byte *)(piVar13 + 2) << 0x1c;
          if (iVar8 == 0) goto LAB_0c1a70f0;
          piVar12 = *(int **)(uVar4 + 0xc);
          if (unaff_r11 < piVar12) {
            do {
              param_1 = piVar12[-4];
              uVar20 = piVar12[-3];
              *piVar12 = param_1;
              piVar12[1] = uVar20;
              *(char *)(piVar12 + 2) = (char)piVar12[-2];
              piVar12 = piVar12 + -4;
            } while (unaff_r11 < piVar12);
            piVar12 = *(int **)(uVar4 + 0xc);
          }
          *(int **)(uVar4 + 0xc) = piVar12 + 4;
          iVar8 = piVar13[1];
          *unaff_r11 = *piVar13;
          unaff_r11[1] = iVar8;
          bVar2 = *(byte *)(piVar13 + 2);
          *(byte *)(unaff_r11 + 2) = bVar2;
        } while( true );
      }
      if (999999 < iVar8) {
        iVar8 = 1000000;
      }
      iVar5 = uVar20 + (iVar7 - *(int *)(param_1 + 0x20) >> 4) + 5;
      if (iVar5 < iVar8) {
        iVar5 = iVar8;
      }
      iVar7 = 1;
      iVar8 = param_1;
      if (1000000 < iVar5) goto LAB_0c1a6e60;
      FUN_0c1a65f4(param_1);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0c1aa764(param_1);
      }
    }
    iVar8 = (int)param_4 * 0x10;
    iVar7 = *param_2;
    if ((int)uVar16 < (int)param_4) goto LAB_0c1a6dd8;
  }
  iVar8 = iVar7 + (int)param_4 * 0x10;
  puVar11 = param_4;
  do {
    puVar11 = (undefined4 *)((int)puVar11 + 1);
    *(undefined1 *)(iVar8 + 8) = 0;
    iVar8 = iVar8 + 0x10;
  } while ((int)puVar11 <= (int)uVar16);
  iVar8 = uVar16 - (int)param_4;
  if ((int)uVar16 < (int)param_4) {
    iVar8 = 0;
  }
  iVar8 = ((int)param_4 + iVar8 + 1) * 0x10;
LAB_0c1a6dd8:
  param_2[1] = iVar7 + (uVar20 + 1) * 0x10;
  param_2[4] = *(int *)(iVar22 + 0x34);
  *(ushort *)((int)param_2 + 0x22) = *(ushort *)((int)param_2 + 0x22) | 0x10;
  *(int *)(param_1 + 0xc) = iVar7 + iVar8;
  return;
LAB_0c1a6b26:
  if (iVar9 < iVar8) {
    puVar10 = puVar6 + iVar9 * 2;
    do {
      *(undefined1 *)(puVar10 + 1) = 0;
      puVar10 = puVar10 + 2;
    } while (puVar10 != puVar6 + iVar8 * 2);
  }
  goto LAB_0c1a6b3c;
LAB_0c1a70d4:
  FUN_0c1a65f4(uVar4,0xf4308,1);
  FUN_0c1a6134(uVar4,0x2cbbcd90);
LAB_0c1a70e6:
  puVar21 = (undefined4 *)FUN_0c1b1060(uVar4);
LAB_0c1a6eae:
  iVar22 = *(int *)(*unaff_r11 + 0xc);
  uVar16 = (uint)*(byte *)(iVar22 + 8);
  bVar2 = *(byte *)(iVar22 + 6);
  uVar20 = (*(int *)(uVar4 + 0xc) - (int)unaff_r11 >> 4) - 1;
  if ((int)uVar16 < *(int *)(uVar4 + 0x1c) - *(int *)(uVar4 + 0xc) >> 4) goto LAB_0c1a6f26;
  unaff_r11 = (int *)((int)unaff_r11 - *(int *)(uVar4 + 0x20));
  if (0 < *(int *)(*(int *)(uVar4 + 0x10) + 0xc)) {
    *(int *)(puVar24 + -0x2c) = iVar22;
    FUN_0c1aa764(uVar4);
    iVar22 = *(int *)(puVar24 + -0x2c);
  }
  iVar8 = *(int *)(uVar4 + 100);
  *(int *)(puVar24 + -0x2c) = iVar22;
  iVar22 = iVar8 * 2;
  if (1000000 < iVar8) {
LAB_0c1a70cc:
    FUN_0c1a6450(uVar4,5);
    goto LAB_0c1a70d4;
  }
  if (999999 < iVar22) {
    iVar22 = 1000000;
  }
  iVar8 = uVar16 + (*(int *)(uVar4 + 0xc) - *(int *)(uVar4 + 0x20) >> 4) + 5;
  if (iVar8 < iVar22) {
    iVar8 = iVar22;
  }
  if (iVar8 < 0xf4241) {
    FUN_0c1a65f4(uVar4,iVar8,1);
    iVar22 = *(int *)(puVar24 + -0x2c);
    unaff_r11 = (int *)((int)unaff_r11 + *(int *)(uVar4 + 0x20));
LAB_0c1a6f26:
    *(short *)(puVar21 + 8) = (short)iVar7;
    puVar21[4] = *(undefined4 *)(iVar22 + 0x34);
    *puVar21 = unaff_r11;
    puVar21[1] = unaff_r11 + (uVar16 + 1) * 4;
    *(undefined2 *)((int)puVar21 + 0x22) = 0;
    *(undefined4 **)(uVar4 + 0x14) = puVar21;
    if ((int)uVar20 < (int)(uint)bVar2) {
      do {
        iVar22 = *(int *)(uVar4 + 0xc);
        uVar20 = uVar20 + 1;
        *(int *)(uVar4 + 0xc) = iVar22 + 0x10;
        *(undefined1 *)(iVar22 + 8) = 0;
      } while (bVar2 != uVar20);
    }
    *(undefined4 *)(puVar24 + -4) = *(undefined4 *)(puVar24 + -4);
    *(undefined4 *)(puVar24 + -8) = *(undefined4 *)(puVar24 + -8);
    *(undefined4 *)(puVar24 + -0xc) = *(undefined4 *)(puVar24 + -0xc);
    *(undefined4 *)(puVar24 + -0x10) = *(undefined4 *)(puVar24 + -0x10);
    *(undefined4 *)(puVar24 + -0x14) = *(undefined4 *)(puVar24 + -0x14);
    *(undefined4 *)(puVar24 + -0x18) = *(undefined4 *)(puVar24 + -0x18);
    *(undefined4 *)(puVar24 + -0x1c) = *(undefined4 *)(puVar24 + -0x1c);
    *(undefined4 *)(puVar24 + -0x20) = *(undefined4 *)(puVar24 + -0x20);
    *puVar11 = *puVar11;
    *(undefined8 *)(puVar24 + -0x2c) = unaff_d8;
    *(uint *)(puVar24 + -0x54) = uVar4;
    piVar13 = (int *)*puVar21;
    iVar22 = *(int *)(uVar4 + 0x70);
    iVar7 = *piVar13;
    puVar15 = (uint *)puVar21[4];
    *(int *)(puVar24 + -0x5c) = iVar7;
    iVar7 = *(int *)(iVar7 + 0xc);
    *(int *)(puVar24 + -0x50) = iVar22;
    uVar14 = *(undefined4 *)(iVar7 + 0x30);
    *(undefined4 *)(puVar24 + -0x58) = uVar14;
    if (iVar22 != 0) {
      if (*(char *)(iVar7 + 7) == '\0') {
        if (*(uint **)(iVar7 + 0x34) == puVar15) {
          FUN_0c1a6954(*(undefined4 *)(puVar24 + -0x54),puVar21);
        }
        puVar21[5] = 1;
        uVar14 = FUN_0c1a6294(*(undefined4 *)(puVar24 + -0x54),puVar15);
        piVar13 = (int *)*puVar21;
        *(undefined4 *)(puVar24 + -0x50) = uVar14;
      }
      else {
        puVar21[5] = 1;
        *(undefined4 *)(puVar24 + -0x50) = 0;
      }
    }
                    /* WARNING: Could not emulate address calculation at 0x0c1b4f72 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((*puVar15 & 0x7f) * 4 + 0x2cd76218))
              (uVar14,piVar13 + ((*puVar15 << 0x11) >> 0x18) * 4 + 0x10,puVar21);
    return;
  }
  goto LAB_0c1a70d4;
LAB_0c1a70f0:
  iVar5 = 0x2cbf72d0;
  uVar25 = 0xc1a70fb;
  uVar28 = FUN_0c1a618c(uVar4,unaff_r11);
  piVar13 = (int *)((ulonglong)uVar28 >> 0x20);
  uVar4 = -(int)uVar28 | (uint)piVar13;
  uVar14 = *param_4;
  uVar17 = param_4[1];
  *(char *)(iVar5 + 0xb) = (char)uVar4;
  *(undefined4 *)(puVar24 + -0x3c) = uVar25;
  *(undefined4 *)(puVar24 + -0x40) = uVar17;
  *(int *)(puVar24 + -0x44) = iVar7;
  *(undefined4 **)(puVar24 + -0x48) = param_4 + 2;
  puVar11 = (undefined4 *)(puVar24 + -0x4c);
  *puVar11 = uVar14;
  *(int *)(puVar24 + -0x50) = iVar8;
  iVar8 = *piVar13;
  iVar7 = *(int *)(uVar4 + 0x14);
  if (*(char *)(uVar4 + 6) != '\0') {
    *(undefined1 *)(uVar4 + 6) = 0;
    if ((int)((uint)*(ushort *)(iVar7 + 0x22) << 0x1e) < 0) {
      if (*(code **)(iVar7 + 0x10) != (code *)0x0) {
        iVar8 = (**(code **)(iVar7 + 0x10))(uVar4,1,*(undefined4 *)(iVar7 + 0x18));
      }
      FUN_0c1a6ac0(uVar4,iVar7,iVar8);
      uVar14 = *puVar11;
      uVar17 = *(undefined4 *)(puVar24 + -0x48);
      uVar25 = *(undefined4 *)(puVar24 + -0x44);
      uVar18 = *(undefined4 *)(puVar24 + -0x40);
      uVar26 = *(undefined4 *)(puVar24 + -0x3c);
    }
    else {
      FUN_0c1b4f0c(uVar4,iVar7);
      uVar14 = *puVar11;
      uVar17 = *(undefined4 *)(puVar24 + -0x48);
      uVar25 = *(undefined4 *)(puVar24 + -0x44);
      uVar18 = *(undefined4 *)(puVar24 + -0x40);
      uVar26 = *(undefined4 *)(puVar24 + -0x3c);
    }
    *(undefined4 *)(puVar24 + -0x3c) = uVar26;
    *(int *)(puVar24 + -0x40) = param_1;
    *(undefined4 *)(puVar24 + -0x44) = uVar18;
    *(undefined4 *)(puVar24 + -0x48) = uVar25;
    *(undefined4 *)(puVar24 + -0x4c) = uVar17;
    *(undefined4 *)(puVar24 + -0x50) = uVar14;
    iVar22 = *(int *)(uVar4 + 0x14);
    while (uVar4 + 0x34 != iVar22) {
      uVar3 = *(ushort *)(iVar22 + 0x22);
      if ((int)((uint)uVar3 << 0x1e) < 0) {
        if ((int)((uint)uVar3 << 0x1c) < 0) {
          *(ushort *)(iVar22 + 0x22) = uVar3 & 0xfff7;
          *(undefined4 *)(uVar4 + 0x5c) = *(undefined4 *)(iVar22 + 0x14);
        }
        if (*(short *)(iVar22 + 0x20) < 0) {
          if (*(uint *)(*(int *)(uVar4 + 0x14) + 4) < *(uint *)(uVar4 + 0xc)) {
            *(uint *)(*(int *)(uVar4 + 0x14) + 4) = *(uint *)(uVar4 + 0xc);
          }
        }
        uVar14 = (**(code **)(iVar22 + 0x10))(uVar4,1,*(undefined4 *)(iVar22 + 0x18));
        FUN_0c1a6ac0(uVar4,iVar22,uVar14);
        iVar22 = *(int *)(uVar4 + 0x14);
      }
      else {
        FUN_0c1b4e24(uVar4);
        FUN_0c1b4f0c(uVar4,iVar22);
        iVar22 = *(int *)(uVar4 + 0x14);
      }
    }
    return;
  }
  iVar7 = -1;
  piVar13 = (int *)(iVar8 * -0x10 + -0x10 + *(int *)(uVar4 + 0xc));
  uVar14 = *puVar11;
  param_4 = *(undefined4 **)(puVar24 + -0x48);
  uVar16 = *(uint *)(puVar24 + -0x44);
  uVar17 = *(undefined4 *)(puVar24 + -0x40);
  uVar25 = *(undefined4 *)(puVar24 + -0x3c);
  puVar24 = puVar24 + -0x38;
  goto FUN_0c1a6e7c;
  while (puVar10 = puVar10 + 2, iVar8 != iVar9) {
LAB_0c1a6b08:
    *puVar10 = *puVar23;
    iVar9 = iVar9 + 1;
    puVar1 = puVar23 + 1;
    puVar23 = puVar23 + 2;
    *(undefined1 *)(puVar10 + 1) = *(undefined1 *)puVar1;
    if (iVar22 <= iVar9) goto LAB_0c1a6b26;
  }
LAB_0c1a6b3c:
  puVar6 = puVar6 + iVar7 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(uVar4 + 0xc) = puVar6;
  return;
}


