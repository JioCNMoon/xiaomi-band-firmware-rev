// FUN_0c382cc8 @ 0xc382cc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c382cc8(int param_1,uint *param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  short sVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *unaff_r4;
  uint uVar14;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  
  if (*(short *)((int)param_2 + 0xe) == 4) {
    uVar12 = *param_2;
    if (uVar12 == 0) goto LAB_0c382e64;
    uVar6 = param_2[2];
    if ((*(ushort *)(uVar6 + 0xe) & 0x400) != 0) {
      if (-1 < (int)((uint)*(ushort *)(uVar6 + 0xe) << 0x13)) {
        uVar6 = *(uint *)(uVar6 + 8);
      }
      uVar2 = FUN_0c37ebe4(*(undefined4 *)(param_1 + 0x38),uVar6);
      *(undefined2 *)(param_3 + 0x10) = uVar2;
      unaff_r4 = param_2;
      if (*(short *)((int)param_2 + 0xe) != 4) goto LAB_0c382e58;
      uVar12 = *param_2;
    }
    if (1 < uVar12) {
      uVar6 = param_2[2];
      uVar1 = *(ushort *)(uVar6 + 0x1e);
      uVar7 = (uint)uVar1;
      uVar14 = uVar7 & 0x10;
      if ((uVar1 & 0x200) != 0) {
        if ((uVar1 & 0x10) == 0) goto LAB_0c382e8e;
        uVar18 = *(undefined8 *)(uVar6 + 0x10);
        goto LAB_0c382d2e;
      }
      if ((uVar1 & 0x10) == 0) goto LAB_0c382d50;
      if ((int)(uVar7 << 0x1a) < 0) goto LAB_0c382e7c;
      if ((int)(uVar7 << 0x19) < 0) goto LAB_0c382ec6;
      if (-1 < (int)(uVar7 << 0x18)) {
        if (-1 < (int)(uVar7 << 0x17)) goto LAB_0c382eba;
        uVar18 = FUN_0ca9d3a0(*(undefined4 *)(uVar6 + 0x10),*(undefined4 *)(uVar6 + 0x14));
        goto LAB_0c382d2e;
      }
      uVar18 = FUN_0ca9d3b0(*(undefined4 *)(uVar6 + 0x10),*(undefined4 *)(uVar6 + 0x14));
      goto LAB_0c382d2e;
    }
  }
  else {
LAB_0c382e58:
    param_2 = unaff_r4;
    FUN_0ca3dfe4(0x2cc09220,0x5da,0);
  }
LAB_0c382e64:
  FUN_0ca3dfe4(0x2cc09220,0x5db,0);
LAB_0c382e70:
  uVar6 = FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
LAB_0c382e7c:
  uVar18 = FUN_0ca9d338(*(undefined4 *)(uVar6 + 0x10));
LAB_0c382d2e:
  fVar3 = (float)FUN_0ca9d9fc((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  *(int *)(param_3 + 0x18) = (int)(fVar3 * 1000.0);
  if (*(short *)((int)param_2 + 0xe) == 4) {
    uVar12 = *param_2;
LAB_0c382d50:
    sVar10 = 4;
    uVar14 = 2;
    do {
      if (uVar12 <= uVar14) {
        return;
      }
      uVar12 = param_2[2];
      puVar8 = (undefined8 *)(uVar12 + uVar14 * 0x10);
      uVar1 = *(ushort *)((int)puVar8 + 0xe);
      uVar6 = (uint)uVar1;
      if ((uVar1 & 0x200) != 0) {
        if ((uVar1 & 0x10) != 0) {
          uVar18 = *puVar8;
          goto LAB_0c382d7a;
        }
LAB_0c382e8e:
        FUN_0ca3dfe4(0x2cc09220,0x677,0);
LAB_0c382e9a:
        puVar4 = unaff_r9 + 1;
        goto LAB_0c382e9e;
      }
      if ((uVar1 & 0x10) != 0) {
        if ((int)(uVar6 << 0x1a) < 0) {
          uVar18 = FUN_0ca9d338(*(undefined4 *)(uVar12 + uVar14 * 0x10));
        }
        else if ((int)(uVar6 << 0x19) < 0) {
          uVar18 = FUN_0ca9d318(*(undefined4 *)(uVar12 + uVar14 * 0x10));
        }
        else if ((int)(uVar6 << 0x18) < 0) {
          uVar18 = FUN_0ca9d3b0(*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
        }
        else {
          if (-1 < (int)(uVar6 << 0x17)) goto LAB_0c382eba;
          uVar18 = FUN_0ca9d3a0(*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
        }
LAB_0c382d7a:
        unaff_r8 = (undefined4 *)FUN_0ca9d9fc((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
        puVar11 = *(undefined4 **)(param_3 + 0x2c);
        puVar17 = *(undefined4 **)(param_3 + 0x30);
        if (puVar11 < puVar17) {
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = unaff_r8;
          }
          *(undefined4 **)(param_3 + 0x2c) = puVar11 + 1;
          sVar10 = *(short *)((int)param_2 + 0xe);
        }
        else {
          puVar9 = *(undefined4 **)(param_3 + 0x28);
          unaff_r9 = (undefined4 *)((int)puVar11 - (int)puVar9);
          uVar12 = ((int)unaff_r9 >> 2) + 1;
          if (0x3fffffff < uVar12) {
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar6 = (int)puVar17 - (int)puVar9 >> 2;
          if ((uint)((int)puVar17 - (int)puVar9) < 0x7ffffff9) {
            if (uVar6 * 2 < uVar12) goto LAB_0c382e9a;
            if ((uVar6 & 0x7fffffff) != 0) {
              puVar4 = (undefined4 *)(uVar6 << 3);
              goto LAB_0c382e9e;
            }
            iVar5 = 0;
            iVar16 = 0;
          }
          else {
            puVar4 = (undefined4 *)0xfffffffc;
LAB_0c382e9e:
            iVar5 = FUN_0c9c1e5c(puVar4);
            puVar9 = *(undefined4 **)(param_3 + 0x28);
            puVar11 = *(undefined4 **)(param_3 + 0x2c);
            puVar17 = *(undefined4 **)(param_3 + 0x30);
            iVar16 = (int)puVar4 + iVar5;
          }
          puVar4 = (undefined4 *)(iVar5 + (int)unaff_r9);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = unaff_r8;
          }
          unaff_r8 = puVar4 + 1;
          puVar13 = puVar11;
          puVar15 = puVar4;
          if (puVar11 != puVar9) {
            do {
              puVar13 = puVar13 + -1;
              unaff_r9 = puVar15 + -1;
              *unaff_r9 = *puVar13;
              puVar15 = unaff_r9;
            } while (puVar13 != puVar9);
            puVar4 = (undefined4 *)
                     ((int)puVar4 + ~((int)puVar11 + (-4 - (int)puVar9) & 0xfffffffcU ^ 3));
          }
          *(undefined4 **)(param_3 + 0x28) = puVar4;
          *(undefined4 **)(param_3 + 0x2c) = unaff_r8;
          *(int *)(param_3 + 0x30) = iVar16;
          if (puVar9 != (undefined4 *)0x0) {
            FUN_0c9c1eac(puVar9,(int)puVar17 - (int)puVar9);
          }
          sVar10 = *(short *)((int)param_2 + 0xe);
        }
      }
      uVar14 = uVar14 + 1;
      if (sVar10 != 4) break;
      uVar12 = *param_2;
    } while( true );
  }
  goto LAB_0c382e70;
LAB_0c382eba:
  uVar6 = FUN_0ca3dfe4(0x2cc09220,0x67c,0);
LAB_0c382ec6:
  uVar18 = FUN_0ca9d318(*(undefined4 *)(uVar6 + 0x10));
  goto LAB_0c382d2e;
}


