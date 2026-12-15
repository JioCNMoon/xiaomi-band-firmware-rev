// FUN_0c1b4508 @ 0xc1b4508  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1a6c3a) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c44) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c4e) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cd0) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cda) */
/* WARNING: Removing unreachable block (ram,0x0c1a6cdc) */
/* WARNING: Removing unreachable block (ram,0x0c1a6c56) */

void FUN_0c1b4508(uint param_1,int *param_2,undefined8 *param_3,int *param_4,int *param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined4 unaff_r4;
  uint *puVar14;
  uint uVar15;
  undefined4 *unaff_r5;
  int iVar16;
  undefined4 unaff_r6;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 unaff_r7;
  code *pcVar19;
  int unaff_r8;
  undefined4 *puVar20;
  int unaff_r9;
  uint uVar21;
  int unaff_r10;
  int iVar22;
  int *unaff_r11;
  undefined8 *puVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 in_lr;
  bool bVar26;
  undefined4 *puVar27;
  undefined8 unaff_d8;
  undefined8 uVar28;
  
  piVar8 = param_5;
  if (param_5 == (int *)0x0) {
    iVar16 = 2000;
    iVar22 = unaff_r10;
    goto LAB_0c1b455c;
  }
  iVar16 = 2000;
  while( true ) {
    iVar22 = *param_2;
    iVar4 = *(int *)(iVar22 + 0x18);
    if (((iVar4 == 0) || ((int)((uint)*(byte *)(iVar4 + 6) << 0x1e) < 0)) ||
       (piVar5 = (int *)FUN_0c1b2a04(iVar4,1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac)),
       piVar5 == (int *)0x0)) goto LAB_0c1b45ae;
    bVar10 = *(byte *)(piVar5 + 2);
    piVar3 = param_2;
    while( true ) {
      param_2 = piVar5;
      if ((bVar10 & 0xf) == 6) {
        piVar8 = *(int **)(param_1 + 0xc);
        *(undefined8 *)piVar8 = *(undefined8 *)param_2;
        *(char *)(piVar8 + 2) = (char)param_2[2];
        *(undefined8 *)(piVar8 + 4) = *(undefined8 *)piVar3;
        *(char *)(piVar8 + 6) = (char)piVar3[2];
        *(undefined8 *)(piVar8 + 8) = *param_3;
        *(undefined1 *)(piVar8 + 10) = *(undefined1 *)(param_3 + 1);
        iVar16 = param_4[1];
        piVar8[0xc] = *param_4;
        piVar8[0xd] = iVar16;
        *(char *)(piVar8 + 0xe) = (char)param_4[2];
        *(int **)(param_1 + 0xc) = piVar8 + 0x10;
        uVar2 = *(ushort *)(*(int *)(param_1 + 0x14) + 0x22);
        uVar9 = uVar2 & 6;
        param_5 = param_4;
        if ((uVar2 & 6) != 0) {
          uVar9 = *(int *)(param_1 + 0x60) + 0xfff6;
          *(uint *)(param_1 + 0x60) = uVar9;
          if ((uVar9 & 0xffff) < 0x51) {
            FUN_0c1b10e8();
          }
          FUN_0c1a6e7c(param_1,piVar8,0);
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0xfff6;
          return;
        }
        goto code_r0x0c1a6e7c;
      }
      if (bVar10 == 0x45) break;
      iVar16 = iVar16 + -1;
      if (iVar16 == 0) goto LAB_0c1b45a6;
LAB_0c1b455c:
      piVar5 = (int *)FUN_0c1b2a2c(param_1,param_2,1);
      bVar10 = *(byte *)(piVar5 + 2);
      piVar3 = param_2;
      if ((bVar10 & 0xf) == 0) {
        FUN_0c1a618c(param_1,param_2,0x2cbf7584);
        goto LAB_0c1b45fa;
      }
    }
    piVar8 = (int *)FUN_0c1b1fa4(*param_2,param_3);
    if ((*(byte *)(piVar8 + 2) & 0xf) != 0) break;
    iVar16 = iVar16 + -1;
    if (iVar16 == 0) {
LAB_0c1b45a6:
      FUN_0c1a6134(param_1,0x2cbbda5c);
LAB_0c1b45ae:
      if ((char)piVar8[2] == ' ') {
LAB_0c1b45fa:
        piVar8 = (int *)FUN_0c1b204c(param_1,iVar22,param_3);
      }
      iVar16 = param_4[1];
      *piVar8 = *param_4;
      piVar8[1] = iVar16;
      *(char *)(piVar8 + 2) = (char)param_4[2];
      *(undefined1 *)(iVar22 + 6) = 0;
      if (((int)((uint)*(byte *)(param_4 + 2) << 0x19) < 0) &&
         ((int)((uint)*(byte *)(iVar22 + 5) << 0x1a) < 0)) {
        bVar10 = *(byte *)(*param_4 + 5);
        uVar6 = uRam00000000;
joined_r0x0c1b4644:
        uRam00000000 = uVar6;
        if ((bVar10 & 0x18) != 0) {
          bVar10 = *(byte *)(iVar22 + 5);
          iVar16 = *(int *)(param_1 + 0x10);
          if ((bVar10 & 7) != 6) {
            uRam00000000 = *(undefined4 *)(iVar16 + 0x68);
            switch(*(undefined1 *)(iVar22 + 4)) {
            case 5:
              puVar27 = (undefined4 *)(iVar22 + 0x1c);
              break;
            case 6:
            case 0x26:
              puVar27 = (undefined4 *)(iVar22 + 8);
              break;
            case 7:
              puVar27 = (undefined4 *)(iVar22 + 0x10);
              break;
            case 8:
              puVar27 = (undefined4 *)(iVar22 + 0x28);
              break;
            default:
                    /* WARNING: Does not return */
              pcVar19 = (code *)software_udf(0xff,0xc1aa524);
              (*pcVar19)();
            case 10:
              puVar27 = (undefined4 *)(iVar22 + 0x50);
            }
            *puVar27 = uRam00000000;
            uRam00000000 = uVar6;
            *(int *)(iVar16 + 0x68) = iVar22;
            bVar10 = *(byte *)(iVar22 + 5);
          }
          *(byte *)(iVar22 + 5) = bVar10 & 0xd8 | 5;
          return;
        }
      }
      return;
    }
  }
  iVar16 = param_4[1];
  *piVar8 = *param_4;
  piVar8[1] = iVar16;
  bVar10 = *(byte *)(param_4 + 2);
  *(byte *)(piVar8 + 2) = bVar10;
  if (-1 < (int)((uint)bVar10 << 0x19)) {
    return;
  }
  iVar22 = *param_2;
  if (-1 < (int)((uint)*(byte *)(iVar22 + 5) << 0x1a)) {
    return;
  }
  bVar10 = *(byte *)(*param_4 + 5);
  uVar6 = uRam00000000;
  goto joined_r0x0c1b4644;
code_r0x0c1a6e7c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r11;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 **)((int)register0x00000054 + -0x20) = unaff_r5;
  puVar27 = (undefined4 *)((int)register0x00000054 + -0x24);
  *puVar27 = unaff_r4;
  bVar10 = *(byte *)(piVar8 + 2);
  unaff_r11 = piVar8;
  do {
    bVar10 = bVar10 & 0x3f;
    if (bVar10 == 0x16) {
      pcVar19 = (code *)*unaff_r11;
      piVar8 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
joined_r0x0c1a7010:
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)FUN_0c1b1060(param_1);
      }
      if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x141) {
        unaff_r11 = (int *)((int)unaff_r11 - *(int *)(param_1 + 0x20));
        if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
          FUN_0c1aa764(param_1);
        }
        iVar16 = *(int *)(param_1 + 100) * 2;
        if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c1a70cc;
        if (999999 < iVar16) {
          iVar16 = 1000000;
        }
        iVar22 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 0x19;
        if (iVar22 < iVar16) {
          iVar22 = iVar16;
        }
        if (1000000 < iVar22) goto LAB_0c1a70d4;
        FUN_0c1a65f4(param_1,iVar22,1);
        unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
      }
      *(short *)(piVar8 + 8) = (short)uVar9;
      *(undefined2 *)((int)piVar8 + 0x22) = 2;
      iVar16 = *(int *)(param_1 + 0xc);
      *piVar8 = (int)unaff_r11;
      piVar8[1] = iVar16 + 0x140;
      *(int **)(param_1 + 0x14) = piVar8;
      if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
        *(int *)((int)register0x00000054 + -0x38) =
             (*(int *)(param_1 + 0xc) - (int)unaff_r11 >> 4) + -1;
        FUN_0c1a6860(param_1,0,0xffffffff,1);
      }
      iVar16 = (*pcVar19)(param_1);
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
      *(undefined4 *)((int)register0x00000054 + -0x20) = *puVar27;
      if (*(int *)(param_1 + 0x70) != 0) {
        uVar9 = *(uint *)(param_1 + 0xc);
        iVar22 = *(int *)(param_1 + 0x20);
        if ((*(ushort *)((int)piVar8 + 0x22) & 6) == 0) {
          uVar15 = (uint)*(byte *)(*(int *)(*(int *)*piVar8 + 0xc) + 7);
          if (uVar15 != 0) {
            uVar15 = (uint)*(byte *)(*(int *)(*(int *)*piVar8 + 0xc) + 6) + piVar8[6] + 1;
          }
          if (uVar9 < (uint)piVar8[1]) {
            *(int *)(param_1 + 0xc) = piVar8[1];
          }
        }
        else {
          uVar15 = 0;
        }
        if (*(int *)(param_1 + 0x70) << 0x1e < 0) {
          *(int *)((int)register0x00000054 + -0x28) = iVar16;
          iVar4 = *piVar8 + uVar15 * 0x10;
          *piVar8 = iVar4;
          FUN_0c1a6860(param_1,1,0xffffffff,((uVar9 + iVar16 * -0x10) - iVar4) * 0x1000 >> 0x10);
          *piVar8 = *piVar8 + uVar15 * -0x10;
          uVar9 = *(int *)(param_1 + 0x20) + (uVar9 - iVar22);
        }
        iVar22 = piVar8[2];
        bVar26 = -1 < (int)((uint)*(ushort *)(iVar22 + 0x22) << 0x1e);
        if (bVar26) {
          iVar22 = *(int *)(iVar22 + 0x10);
        }
        *(uint *)(param_1 + 0xc) = uVar9;
        if (bVar26) {
          *(int *)(param_1 + 0x18) = iVar22;
        }
      }
      *(int *)(param_1 + 0x14) = piVar8[2];
      iVar22 = (int)(short)piVar8[8];
      puVar7 = (undefined8 *)*piVar8;
      if (iVar22 == 0) goto LAB_0c1a6b40;
      if (iVar22 == 1) {
        if (iVar16 == 0) {
          *(undefined1 *)(puVar7 + 1) = 0;
        }
        else {
          puVar27 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar16 * -0x10);
          uVar6 = puVar27[1];
          *(undefined4 *)puVar7 = *puVar27;
          *(undefined4 *)((int)puVar7 + 4) = uVar6;
          *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar27 + 2);
        }
        *(undefined8 **)(param_1 + 0xc) = puVar7 + 2;
        return;
      }
      iVar4 = iVar16;
      if ((iVar22 == -1) || (iVar4 = iVar22, iVar22 + 1 < 0 == SCARRY4(iVar22,1))) {
        iVar13 = *(int *)(param_1 + 0xc);
        iVar22 = iVar4;
        if (iVar16 < 1) {
LAB_0c1a6c2c:
          iVar11 = 0;
          iVar22 = iVar4;
          break;
        }
      }
      else {
        iVar13 = *(int *)(param_1 + 0x20);
        FUN_0c1a87b4(param_1,puVar7,0);
        iVar4 = -3 - iVar22;
        puVar7 = (undefined8 *)((int)puVar7 + (*(int *)(param_1 + 0x20) - iVar13));
        if (iVar4 == -1) {
          if (0 < iVar16) {
            iVar4 = iVar16;
          }
          iVar13 = *(int *)(param_1 + 0xc);
          iVar22 = iVar16;
          if (iVar16 < 1) goto LAB_0c1a6b3c;
        }
        else {
          iVar13 = *(int *)(param_1 + 0xc);
          if (iVar16 < 1) goto LAB_0c1a6c2c;
          iVar22 = iVar4;
          if (iVar4 == 0) goto LAB_0c1a6b3c;
        }
      }
      iVar11 = 0;
      puVar23 = (undefined8 *)(iVar13 + iVar16 * -0x10);
      puVar12 = puVar7;
      goto LAB_0c1a6b08;
    }
    if (bVar10 == 0x26) {
      pcVar19 = *(code **)(*unaff_r11 + 0xc);
      piVar8 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
      goto joined_r0x0c1a7010;
    }
    if (bVar10 == 6) {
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
      iVar16 = *(int *)(param_1 + 100) * 2;
      if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c1a70cc;
      if (999999 < iVar16) {
        iVar16 = 1000000;
      }
      iVar22 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 6;
      if (iVar22 < iVar16) {
        iVar22 = iVar16;
      }
      if (1000000 < iVar22) goto LAB_0c1a70d4;
      FUN_0c1a65f4(param_1,iVar22,1);
      unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
    }
    piVar8 = (int *)FUN_0c1b2a2c(param_1,unaff_r11,0x17);
    iVar16 = (uint)*(byte *)(piVar8 + 2) << 0x1c;
    if (iVar16 == 0) goto LAB_0c1a70f0;
    piVar5 = *(int **)(param_1 + 0xc);
    if (unaff_r11 < piVar5) {
      do {
        unaff_r8 = piVar5[-4];
        unaff_r9 = piVar5[-3];
        *piVar5 = unaff_r8;
        piVar5[1] = unaff_r9;
        *(char *)(piVar5 + 2) = (char)piVar5[-2];
        piVar5 = piVar5 + -4;
      } while (unaff_r11 < piVar5);
      piVar5 = *(int **)(param_1 + 0xc);
    }
    *(int **)(param_1 + 0xc) = piVar5 + 4;
    iVar16 = piVar8[1];
    *unaff_r11 = *piVar8;
    unaff_r11[1] = iVar16;
    bVar10 = *(byte *)(piVar8 + 2);
    *(byte *)(unaff_r11 + 2) = bVar10;
  } while( true );
LAB_0c1a6b26:
  if (iVar11 < iVar4) {
    puVar12 = puVar7 + iVar11 * 2;
    do {
      *(undefined1 *)(puVar12 + 1) = 0;
      puVar12 = puVar12 + 2;
    } while (puVar12 != puVar7 + iVar4 * 2);
  }
  goto LAB_0c1a6b3c;
LAB_0c1a70d4:
  FUN_0c1a65f4(param_1,0xf4308,1);
  FUN_0c1a6134(param_1,0x2cbbcd90);
LAB_0c1a70e6:
  puVar20 = (undefined4 *)FUN_0c1b1060(param_1);
LAB_0c1a6eae:
  iVar16 = *(int *)(*unaff_r11 + 0xc);
  uVar21 = (uint)*(byte *)(iVar16 + 8);
  bVar10 = *(byte *)(iVar16 + 6);
  uVar15 = (*(int *)(param_1 + 0xc) - (int)unaff_r11 >> 4) - 1;
  if ((int)uVar21 < *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4) goto LAB_0c1a6f26;
  unaff_r11 = (int *)((int)unaff_r11 - *(int *)(param_1 + 0x20));
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    *(int *)((int)register0x00000054 + -0x2c) = iVar16;
    FUN_0c1aa764(param_1);
    iVar16 = *(int *)((int)register0x00000054 + -0x2c);
  }
  iVar22 = *(int *)(param_1 + 100);
  *(int *)((int)register0x00000054 + -0x2c) = iVar16;
  iVar16 = iVar22 * 2;
  if (1000000 < iVar22) {
LAB_0c1a70cc:
    FUN_0c1a6450(param_1,5);
    goto LAB_0c1a70d4;
  }
  if (999999 < iVar16) {
    iVar16 = 1000000;
  }
  iVar22 = uVar21 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 5;
  if (iVar22 < iVar16) {
    iVar22 = iVar16;
  }
  if (iVar22 < 0xf4241) {
    FUN_0c1a65f4(param_1,iVar22,1);
    iVar16 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r11 = (int *)((int)unaff_r11 + *(int *)(param_1 + 0x20));
LAB_0c1a6f26:
    *(short *)(puVar20 + 8) = (short)uVar9;
    puVar20[4] = *(undefined4 *)(iVar16 + 0x34);
    *puVar20 = unaff_r11;
    puVar20[1] = unaff_r11 + (uVar21 + 1) * 4;
    *(undefined2 *)((int)puVar20 + 0x22) = 0;
    *(undefined4 **)(param_1 + 0x14) = puVar20;
    if ((int)uVar15 < (int)(uint)bVar10) {
      do {
        iVar16 = *(int *)(param_1 + 0xc);
        uVar15 = uVar15 + 1;
        *(int *)(param_1 + 0xc) = iVar16 + 0x10;
        *(undefined1 *)(iVar16 + 8) = 0;
      } while (bVar10 != uVar15);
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
    *puVar27 = *puVar27;
    *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d8;
    *(uint *)((int)register0x00000054 + -0x54) = param_1;
    piVar8 = (int *)*puVar20;
    iVar16 = *(int *)(param_1 + 0x70);
    iVar22 = *piVar8;
    puVar14 = (uint *)puVar20[4];
    *(int *)((int)register0x00000054 + -0x5c) = iVar22;
    iVar22 = *(int *)(iVar22 + 0xc);
    *(int *)((int)register0x00000054 + -0x50) = iVar16;
    uVar6 = *(undefined4 *)(iVar22 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar6;
    if (iVar16 != 0) {
      if (*(char *)(iVar22 + 7) == '\0') {
        if (*(uint **)(iVar22 + 0x34) == puVar14) {
          FUN_0c1a6954(*(undefined4 *)((int)register0x00000054 + -0x54),puVar20);
        }
        puVar20[5] = 1;
        uVar6 = FUN_0c1a6294(*(undefined4 *)((int)register0x00000054 + -0x54),puVar14);
        piVar8 = (int *)*puVar20;
        *(undefined4 *)((int)register0x00000054 + -0x50) = uVar6;
      }
      else {
        puVar20[5] = 1;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
      }
    }
                    /* WARNING: Could not emulate address calculation at 0x0c1b4f72 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((*puVar14 & 0x7f) * 4 + 0x2cd76218))
              (uVar6,piVar8 + ((*puVar14 << 0x11) >> 0x18) * 4 + 0x10,puVar20);
    return;
  }
  goto LAB_0c1a70d4;
LAB_0c1a70f0:
  iVar22 = 0x2cbf72d0;
  uVar24 = 0xc1a70fb;
  uVar28 = FUN_0c1a618c(param_1,unaff_r11);
  piVar8 = (int *)((ulonglong)uVar28 >> 0x20);
  param_1 = -(int)uVar28 | (uint)piVar8;
  uVar6 = *unaff_r5;
  uVar17 = unaff_r5[1];
  *(char *)(iVar22 + 0xb) = (char)param_1;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar24;
  *(undefined4 *)((int)register0x00000054 + -0x40) = uVar17;
  *(uint *)((int)register0x00000054 + -0x44) = uVar9;
  *(undefined4 **)((int)register0x00000054 + -0x48) = unaff_r5 + 2;
  puVar27 = (undefined4 *)((int)register0x00000054 + -0x4c);
  *puVar27 = uVar6;
  *(int *)((int)register0x00000054 + -0x50) = iVar16;
  iVar16 = *piVar8;
  iVar22 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined1 *)(param_1 + 6) = 0;
    if ((int)((uint)*(ushort *)(iVar22 + 0x22) << 0x1e) < 0) {
      if (*(code **)(iVar22 + 0x10) != (code *)0x0) {
        iVar16 = (**(code **)(iVar22 + 0x10))(param_1,1,*(undefined4 *)(iVar22 + 0x18));
      }
      FUN_0c1a6ac0(param_1,iVar22,iVar16);
      uVar6 = *puVar27;
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x48);
      uVar24 = *(undefined4 *)((int)register0x00000054 + -0x44);
      uVar18 = *(undefined4 *)((int)register0x00000054 + -0x40);
      uVar25 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    }
    else {
      FUN_0c1b4f0c(param_1,iVar22);
      uVar6 = *puVar27;
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x48);
      uVar24 = *(undefined4 *)((int)register0x00000054 + -0x44);
      uVar18 = *(undefined4 *)((int)register0x00000054 + -0x40);
      uVar25 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    }
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar25;
    *(int *)((int)register0x00000054 + -0x40) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar18;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar24;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar6;
    iVar16 = *(int *)(param_1 + 0x14);
    while (param_1 + 0x34 != iVar16) {
      uVar2 = *(ushort *)(iVar16 + 0x22);
      if ((int)((uint)uVar2 << 0x1e) < 0) {
        if ((int)((uint)uVar2 << 0x1c) < 0) {
          *(ushort *)(iVar16 + 0x22) = uVar2 & 0xfff7;
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar16 + 0x14);
        }
        if (*(short *)(iVar16 + 0x20) < 0) {
          if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
            *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
          }
        }
        uVar6 = (**(code **)(iVar16 + 0x10))(param_1,1,*(undefined4 *)(iVar16 + 0x18));
        FUN_0c1a6ac0(param_1,iVar16,uVar6);
        iVar16 = *(int *)(param_1 + 0x14);
      }
      else {
        FUN_0c1b4e24(param_1);
        FUN_0c1b4f0c(param_1,iVar16);
        iVar16 = *(int *)(param_1 + 0x14);
      }
    }
    return;
  }
  uVar9 = 0xffffffff;
  piVar8 = (int *)(iVar16 * -0x10 + -0x10 + *(int *)(param_1 + 0xc));
  unaff_r4 = *puVar27;
  unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0x48);
  unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x40);
  in_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  goto code_r0x0c1a6e7c;
  while (puVar12 = puVar12 + 2, iVar4 != iVar11) {
LAB_0c1a6b08:
    *puVar12 = *puVar23;
    iVar11 = iVar11 + 1;
    puVar1 = puVar23 + 1;
    puVar23 = puVar23 + 2;
    *(undefined1 *)(puVar12 + 1) = *(undefined1 *)puVar1;
    if (iVar16 <= iVar11) goto LAB_0c1a6b26;
  }
LAB_0c1a6b3c:
  puVar7 = puVar7 + iVar22 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(param_1 + 0xc) = puVar7;
  return;
}


