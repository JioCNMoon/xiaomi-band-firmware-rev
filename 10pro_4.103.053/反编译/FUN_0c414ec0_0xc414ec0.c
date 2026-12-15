// FUN_0c414ec0 @ 0xc414ec0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c414ec0(int param_1,uint *param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  int *piVar17;
  int iStack00000080;
  uint *puStack_2c;
  undefined4 uStack_28;
  uint **ppuStack_24;
  uint uStack_4;
  
  *unaff_r4 = param_3;
  unaff_r4[1] = (int)param_4;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r6;
  piVar17 = unaff_r4 + 4;
  *piVar17 = (int)piVar17;
  unaff_r4[5] = unaff_r6;
  unaff_r4[6] = unaff_r7;
  *piVar17 = (int)param_4;
  unaff_r4[5] = (int)piVar17;
  unaff_r4[6] = unaff_r5;
  unaff_r4[7] = unaff_r6;
  unaff_r4[8] = unaff_r7;
  *piVar17 = param_3;
  unaff_r4[5] = unaff_r7;
  unaff_r4[6] = (int)param_4;
  unaff_r4[7] = unaff_r5;
  unaff_r4[8] = unaff_r7;
  ppuStack_24 = (uint **)(unaff_r4 + 9);
  iStack00000080 = param_3;
  FUN_0c4148d0(&puStack_2c,param_4,0x2cc1c4c4);
  if (*(short *)((int)param_4 + 0xe) != 3) goto LAB_0c41503a;
  if ((puStack_2c == (uint *)(param_4[2] + *param_4 * 0x20)) ||
     (-1 < (int)((uint)*(ushort *)((int)puStack_2c + 0x1e) << 0x15))) {
    unaff_r8 = (uint *)0x2cc1c514;
  }
  else if ((int)((uint)*(ushort *)((int)puStack_2c + 0x1e) << 0x13) < 0) {
    unaff_r8 = puStack_2c + 4;
  }
  else {
    unaff_r8 = (uint *)puStack_2c[6];
  }
  FUN_0c4148d0(&puStack_2c,param_4,0x2cbdb434);
  if (*(short *)((int)param_4 + 0xe) != 3) goto LAB_0c41503a;
  puVar7 = param_2;
  if (puStack_2c == (uint *)(param_4[2] + *param_4 * 0x20)) goto LAB_0c415046;
  uVar8 = (uint)*(ushort *)((int)puStack_2c + 0x1e);
  uVar15 = uVar8 & 8;
  if ((*(ushort *)((int)puStack_2c + 0x1e) & 8) != 0) goto LAB_0c415024;
  do {
    while (FUN_0c4148d0(&puStack_2c,param_4,0x2cc1c4ec), param_2 = puVar7,
          *(short *)((int)param_4 + 0xe) != 3) {
LAB_0c41503a:
      FUN_0ca3dfe4(0x2cc09220,0x437,0);
      puVar7 = param_2;
LAB_0c415046:
      uVar15 = 0;
    }
    if ((puStack_2c == (uint *)(param_4[2] + *param_4 * 0x20)) ||
       (-1 < (int)((uint)*(ushort *)((int)puStack_2c + 0x1e) << 0x15))) {
      puVar11 = (uint *)0x2cc1c514;
    }
    else if ((int)((uint)*(ushort *)((int)puStack_2c + 0x1e) << 0x13) < 0) {
      puVar11 = puStack_2c + 4;
    }
    else {
      puVar11 = (uint *)puStack_2c[6];
    }
    *(char *)(param_3 + 0x18) = (char)uVar15;
    uVar1 = FUN_0c4ac3a0(unaff_r8);
    uVar2 = FUN_0c4ad30c();
    *(char *)(param_3 + 7) = (char)uVar2;
    *(char *)(param_3 + 8) = (char)((uint)uVar2 >> 8);
    *(char *)(param_3 + 9) = (char)((uint)uVar2 >> 0x10);
    uVar2 = FUN_0c4ac3a0(puVar11);
    uVar3 = FUN_0c4ad30c();
    *(char *)(param_3 + 4) = (char)uVar3;
    *(char *)(param_3 + 6) = (char)((uint)uVar3 >> 0x10);
    *(char *)(param_3 + 5) = (char)((uint)uVar3 >> 8);
    FUN_0c4148d0(&puStack_2c,param_4,0x2cbef4a4);
    param_2 = puStack_2c;
    iVar4 = func_0x0c596e90(puVar7);
    if (*(short *)((int)param_4 + 0xe) != 3) goto LAB_0c41503a;
    if (param_2 == (uint *)(param_4[2] + *param_4 * 0x20)) {
      return;
    }
    uStack_4 = (uint)*(ushort *)((int)param_2 + 0x1e);
    if (uStack_4 != 4) {
      if (iRam200d7038 < 2) {
        puStack_2c = &uStack_4;
        ppuStack_24 = &puStack_2c;
        uStack_28 = 0x2cc1c540;
        FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1c530,&uStack_28,uVar1,uVar2)
        ;
      }
      return;
    }
    param_4 = (int *)0x0;
    do {
      if ((int *)param_2[4] <= param_4) {
        return;
      }
      if ((int)((uint)*(ushort *)(param_2[6] + (int)param_4 * 0x10 + 0xe) << 0x1a) < 0) {
        unaff_r8 = *(uint **)(param_2[6] + (int)param_4 * 0x10);
        puVar11 = *(uint **)(param_3 + 0x10);
        puVar7 = *(uint **)(param_3 + 0x14);
        if ((iVar4 == 2) && ((int)unaff_r8 <= *(int *)(param_1 + 0xcc))) {
          if (puVar11 < puVar7) goto LAB_0c415004;
          unaff_r8 = *(uint **)(param_3 + 0xc);
          iVar10 = (int)puVar11 - (int)unaff_r8;
          uVar15 = (iVar10 >> 2) + 1;
          if (0x3fffffff < uVar15) goto LAB_0c4152d6;
          uVar8 = (int)puVar7 - (int)unaff_r8 >> 2;
          if ((uint)((int)puVar7 - (int)unaff_r8) < 0x7ffffff9) {
            if (uVar8 * 2 < uVar15) {
              iVar12 = iVar10 + 4;
              goto LAB_0c415228;
            }
            if ((uVar8 & 0x7fffffff) != 0) {
              iVar12 = uVar8 << 3;
              goto LAB_0c415228;
            }
            iVar6 = 0;
            iVar12 = 0;
          }
          else {
            iVar12 = -4;
LAB_0c415228:
            iVar6 = FUN_0c9c1e5c(iVar12);
            unaff_r8 = *(uint **)(param_3 + 0xc);
            puVar11 = *(uint **)(param_3 + 0x10);
            puVar7 = *(uint **)(param_3 + 0x14);
            iVar12 = iVar6 + iVar12;
          }
          puVar5 = (uint *)(iVar6 + iVar10);
          if (puVar5 != (uint *)0x0) {
            *(undefined4 *)(iVar6 + iVar10) = 0x7fffffff;
          }
          puVar13 = puVar5 + 1;
          puVar16 = puVar11;
          puVar9 = puVar5;
          if (unaff_r8 != puVar11) {
            do {
              puVar14 = puVar16;
              puVar16 = puVar14 + -1;
              puVar9[-1] = *puVar16;
              puVar9 = puVar9 + -1;
            } while (unaff_r8 != puVar16);
            puVar5 = (uint *)((int)puVar5 + ~((int)puVar11 - (int)puVar14 & 0xfffffffcU ^ 3));
          }
          *(uint **)(param_3 + 0xc) = puVar5;
          *(uint **)(param_3 + 0x10) = puVar13;
          *(int *)(param_3 + 0x14) = iVar12;
          if (unaff_r8 != (uint *)0x0) {
            FUN_0c9c1eac(unaff_r8,(int)puVar7 - (int)unaff_r8);
          }
          goto LAB_0c415010;
        }
        if (puVar11 < puVar7) {
          puVar7 = puVar11 + 1;
          if (puVar11 != (uint *)0x0) {
            *puVar11 = (uint)unaff_r8;
          }
          goto LAB_0c41500e;
        }
        puVar5 = *(uint **)(param_3 + 0xc);
        iVar10 = (int)puVar11 - (int)puVar5;
        uVar15 = (iVar10 >> 2) + 1;
        if (0x3fffffff < uVar15) {
LAB_0c4152d6:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar8 = (int)puVar7 - (int)puVar5 >> 2;
        if ((uint)((int)puVar7 - (int)puVar5) < 0x7ffffff9) {
          if (uVar8 * 2 < uVar15) {
            iVar12 = iVar10 + 4;
            goto LAB_0c415160;
          }
          if ((uVar8 & 0x7fffffff) != 0) {
            iVar12 = uVar8 << 3;
            goto LAB_0c415160;
          }
          iVar6 = 0;
          iVar12 = 0;
        }
        else {
          iVar12 = -4;
LAB_0c415160:
          iVar6 = FUN_0c9c1e5c(iVar12);
          puVar5 = *(uint **)(param_3 + 0xc);
          puVar11 = *(uint **)(param_3 + 0x10);
          puVar7 = *(uint **)(param_3 + 0x14);
          iVar12 = iVar12 + iVar6;
        }
        puVar16 = (uint *)(iVar6 + iVar10);
        if (puVar16 != (uint *)0x0) {
          *(uint **)(iVar6 + iVar10) = unaff_r8;
        }
        puVar14 = puVar16 + 1;
        puVar9 = puVar11;
        puVar13 = puVar16;
        if (puVar5 != puVar11) {
          do {
            unaff_r8 = puVar9;
            puVar9 = unaff_r8 + -1;
            puVar13[-1] = *puVar9;
            puVar13 = puVar13 + -1;
          } while (puVar5 != puVar9);
          puVar16 = (uint *)((int)puVar16 + ~((int)puVar11 - (int)unaff_r8 & 0xfffffffcU ^ 3));
        }
        *(uint **)(param_3 + 0xc) = puVar16;
        *(uint **)(param_3 + 0x10) = puVar14;
        *(int *)(param_3 + 0x14) = iVar12;
        if (puVar5 == (uint *)0x0) goto LAB_0c415010;
LAB_0c4151b6:
        FUN_0c9c1eac(puVar5,(int)puVar7 - (int)puVar5);
      }
      else {
        FUN_0c45f594(1,0x2cc1c530,0x2cc1c51c,param_4);
        puVar11 = *(uint **)(param_3 + 0x10);
        puVar7 = *(uint **)(param_3 + 0x14);
        if (puVar11 < puVar7) {
LAB_0c415004:
          puVar7 = puVar11 + 1;
          if (puVar11 != (uint *)0x0) {
            *puVar11 = 0x7fffffff;
          }
LAB_0c41500e:
          *(uint **)(param_3 + 0x10) = puVar7;
        }
        else {
          puVar5 = *(uint **)(param_3 + 0xc);
          iVar10 = (int)puVar11 - (int)puVar5;
          uVar15 = (iVar10 >> 2) + 1;
          if (0x3fffffff < uVar15) goto LAB_0c4152d6;
          uVar8 = (int)puVar7 - (int)puVar5 >> 2;
          if ((uint)((int)puVar7 - (int)puVar5) < 0x7ffffff9) {
            if (uVar8 * 2 < uVar15) {
              iVar12 = iVar10 + 4;
              goto LAB_0c4150d0;
            }
            if ((uVar8 & 0x7fffffff) != 0) {
              iVar12 = uVar8 << 3;
              goto LAB_0c4150d0;
            }
            iVar6 = 0;
            iVar12 = 0;
          }
          else {
            iVar12 = -4;
LAB_0c4150d0:
            iVar6 = FUN_0c9c1e5c(iVar12);
            puVar5 = *(uint **)(param_3 + 0xc);
            puVar11 = *(uint **)(param_3 + 0x10);
            puVar7 = *(uint **)(param_3 + 0x14);
            iVar12 = iVar6 + iVar12;
          }
          puVar16 = (uint *)(iVar6 + iVar10);
          if (puVar16 != (uint *)0x0) {
            *(undefined4 *)(iVar6 + iVar10) = 0x7fffffff;
          }
          unaff_r8 = puVar16 + 1;
          puVar9 = puVar11;
          puVar13 = puVar16;
          if (puVar11 != puVar5) {
            do {
              puVar9 = puVar9 + -1;
              puVar13[-1] = *puVar9;
              puVar13 = puVar13 + -1;
            } while (puVar9 != puVar5);
            puVar16 = (uint *)((int)puVar16 + ~((int)puVar11 + (-4 - (int)puVar5) & 0xfffffffcU ^ 3)
                              );
          }
          *(uint **)(param_3 + 0xc) = puVar16;
          *(uint **)(param_3 + 0x10) = unaff_r8;
          *(int *)(param_3 + 0x14) = iVar12;
          if (puVar5 != (uint *)0x0) goto LAB_0c4151b6;
        }
      }
LAB_0c415010:
      uVar8 = (uint)*(ushort *)((int)param_2 + 0x1e);
      param_4 = (int *)((int)param_4 + 1);
    } while (uVar8 == 4);
    FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
LAB_0c415024:
    uVar15 = (uint)(uVar8 == 10);
    puVar7 = param_2;
  } while( true );
}


