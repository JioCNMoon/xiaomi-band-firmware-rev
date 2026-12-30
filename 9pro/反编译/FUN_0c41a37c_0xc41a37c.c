// FUN_0c41a37c @ 0xc41a37c  (thumb)

undefined1 * FUN_0c41a37c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined1 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined4 *in_stack_0000001c;
  undefined4 *puStack00000020;
  uint in_stack_00000024;
  undefined1 *in_stack_00000028;
  
  do {
    puStack00000020 = param_3;
    FUN_0c416f18();
    fVar14 = *(float *)(*unaff_r8 + (int)puStack00000020);
    do {
      if ((*(int *)(unaff_r4 + 0x3c) == 0) ||
         ((param_3 = (undefined4 *)(uint)*(ushort *)(unaff_r4 + 0x84), param_3 < unaff_r10 &&
          (puStack00000020 = param_3,
          (int)((uint)(unaff_s18 < fVar14 - *(float *)(unaff_r4 + 0x44)) << 0x1f) < 0)))) {
        iVar12 = *(int *)(unaff_r4 + 0x3c) + 1;
        iVar10 = *(int *)(unaff_r4 + 0x60);
        *(int *)(unaff_r4 + 0x94) = (int)((ulonglong)unaff_d8 >> 0x20);
        uVar2 = unaff_r5;
        uVar3 = unaff_r7;
        if (iVar10 < (int)(uint)(byte)unaff_r4[0x7e]) {
          uVar2 = *(uint *)(unaff_r4 + 0x18);
          uVar3 = *(uint *)(unaff_r4 + 0x1c);
        }
        *(uint *)(unaff_r4 + 0x18) = uVar2;
        *(uint *)(unaff_r4 + 0x1c) = uVar3;
        uVar2 = *(uint *)(unaff_r4 + 0x48);
        iVar5 = *(int *)(unaff_r4 + 0x4c);
        *(float *)(unaff_r4 + 0x44) = fVar14;
        iVar11 = iVar10 + 1;
        *(int *)(unaff_r4 + 0x3c) = iVar12;
        *(int *)(unaff_r4 + 0x60) = iVar11;
        if (1 < iVar11) {
          bVar13 = uVar2 < *(uint *)(unaff_r4 + 0x10);
          uVar3 = uVar2 - *(uint *)(unaff_r4 + 0x10);
          puStack00000020 = *(undefined4 **)(unaff_r4 + 0x14);
          uVar2 = uVar3 + unaff_r5;
          iVar5 = unaff_r7 +
                  ((iVar5 - (int)puStack00000020) - (uint)bVar13) + (uint)CARRY4(uVar3,unaff_r5);
        }
        *(uint *)(unaff_r4 + 0x48) = uVar2;
        *(int *)(unaff_r4 + 0x4c) = iVar5;
        param_3 = puStack00000020;
        if ((int)(uint)(byte)unaff_r4[0x7e] <= iVar11) {
          if (iVar11 < *(int *)(unaff_r4 + 0x68)) {
            iVar11 = *(int *)(unaff_r4 + 0x68);
          }
          *(int *)(unaff_r4 + 0x68) = iVar11;
          puStack00000020 = (undefined4 *)iVar10;
          if (in_stack_0000001c == (undefined4 *)0x2) {
            *(int *)(unaff_r4 + 0x5c) = iVar12 * 2;
            iVar10 = FUN_0c486a24();
            uVar2 = iVar10 + 200;
            if (uVar2 < 400) {
              uVar2 = 400;
            }
            if (0xaef < uVar2) {
              uVar2 = 0xaf0;
            }
          }
          else {
            *(int *)(unaff_r4 + 0x5c) = iVar12;
            iVar10 = FUN_0c486a24();
            if (in_stack_0000001c == (undefined4 *)0x3) {
              uVar2 = iVar10 + 600;
              if (uVar2 < 0x960) {
                uVar2 = 0x960;
              }
              if (*(int *)(unaff_r4 + 0x88) + 600U <= uVar2) {
                uVar2 = *(int *)(unaff_r4 + 0x88) + 600U;
              }
            }
            else if ((in_stack_0000001c < (undefined4 *)0x4) &&
                    (in_stack_0000001c == (undefined4 *)0x1)) {
              uVar2 = iVar10 + 0xdc;
              if (uVar2 < 400) {
                uVar2 = 400;
              }
              if (0x4af < uVar2) {
                uVar2 = 0x4b0;
              }
            }
            else {
              uVar2 = 0;
            }
          }
          *(uint *)(unaff_r4 + 0x8c) = uVar2;
          if (unaff_r10 == (undefined4 *)0x0) {
            uVar2 = *(uint *)(unaff_r4 + 0x78);
          }
          else {
            uVar2 = 60000 / (uint)unaff_r10;
          }
          if (in_stack_0000001c == (undefined4 *)0x2) {
            uVar2 = uVar2 << 1;
          }
          *(uint *)(unaff_r4 + 0x78) = uVar2;
          param_3 = in_stack_0000001c;
        }
        *(uint *)(unaff_r4 + 0x10) = unaff_r5;
        *(uint *)(unaff_r4 + 0x14) = unaff_r7;
      }
      do {
        do {
          unaff_r11 = unaff_r11 + 1;
          if (unaff_r6 == unaff_r11) {
            uVar3 = (uint)*(ushort *)(unaff_r4 + 0x82);
            uVar2 = uVar3;
            if ((int)uVar3 < (int)in_stack_00000024) {
              do {
                puVar4 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + uVar2 * 8);
                puVar8 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + (uVar2 - uVar3) * 8);
                uVar6 = puVar4[1];
                *puVar8 = *puVar4;
                puVar8[1] = uVar6;
                *(undefined4 *)
                 (**(int **)(unaff_r4 + 0x58) + (uVar2 - *(ushort *)(unaff_r4 + 0x82)) * 4) =
                     *(undefined4 *)(**(int **)(unaff_r4 + 0x58) + uVar2 * 4);
                *(undefined4 *)
                 (*(int *)(*(int *)(unaff_r4 + 0x58) + 4) +
                 (uVar2 - *(ushort *)(unaff_r4 + 0x82)) * 4) =
                     *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + uVar2 * 4);
                param_3 = (undefined4 *)
                          (*(int *)(*(int *)(unaff_r4 + 0x58) + 8) +
                          (uVar2 - *(ushort *)(unaff_r4 + 0x82)) * 4);
                *param_3 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 8) + uVar2 * 4);
                in_stack_00000024 = (uint)*(ushort *)(unaff_r4 + 0x80);
                uVar2 = uVar2 + 1;
                uVar3 = (uint)*(ushort *)(unaff_r4 + 0x82);
              } while ((int)uVar2 < (int)in_stack_00000024);
            }
            uVar1 = *unaff_r4;
            unaff_r4[0x50] = (char)in_stack_00000024 - (char)uVar3;
            puVar4 = *(undefined4 **)(unaff_r4 + 0x5c);
            bVar13 = (int)puVar4 < 0;
            if (bVar13) {
              puVar4 = (undefined4 *)0x0;
              param_3 = puVar4;
            }
            if (bVar13) {
              *(undefined4 **)(unaff_r4 + 0x5c) = param_3;
            }
            puVar7 = *(undefined4 **)(unaff_r4 + 0x68);
            uVar6 = *(undefined4 *)(unaff_r4 + 0x6c);
            puVar8 = puVar4;
            if ((int)puVar4 < (int)puVar7) {
              puVar8 = puVar7;
            }
            uVar2 = *(uint *)(unaff_r4 + 0x78);
            if ((int)puVar4 < (int)puVar7) {
              *(undefined4 **)(unaff_r4 + 0x5c) = puVar7;
            }
            *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
            *(int *)(unaff_r4 + 0xb8) = (int)unaff_d8;
            uVar3 = *(uint *)(unaff_r4 + 0x74);
            *(undefined4 **)(in_stack_00000028 + 8) = puVar7;
            *(undefined4 *)(in_stack_00000028 + 0xc) = uVar6;
            if (uVar3 < uVar2) {
              *(uint *)(unaff_r4 + 0x74) = uVar2;
            }
            *in_stack_00000028 = uVar1;
            *(undefined4 **)(in_stack_00000028 + 4) = puVar8;
            *(uint *)(in_stack_00000028 + 0x10) = uVar2;
            return in_stack_00000028;
          }
          fVar14 = *(float *)(unaff_r4 + 0x44);
          fVar15 = *(float *)(*unaff_r8 + unaff_r11 * 4);
          bVar13 = fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15));
          *(uint *)(unaff_r4 + 0x44) =
               (uint)(fVar14 != fVar15 && bVar13) * (int)fVar15 +
               (uint)(fVar14 == fVar15 || !bVar13) * (int)fVar14;
          iVar10 = unaff_r9 + unaff_r11;
          if (unaff_r6 <= unaff_r9 + unaff_r11) {
            iVar10 = unaff_r6;
          }
          iVar12 = *unaff_r8;
          uVar2 = unaff_r11 - unaff_r9 & ~(unaff_r11 - unaff_r9 >> 0x1f);
          fVar15 = *(float *)(iVar12 + uVar2 * 4);
          param_3 = (undefined4 *)(unaff_r11 * 4);
          if ((int)uVar2 <= iVar10) {
            for (pfVar9 = (float *)(uVar2 * 4 + 4 + iVar12);
                (float *)(iVar12 + 4 + iVar10 * 4) != pfVar9; pfVar9 = pfVar9 + 1) {
              fVar14 = *pfVar9;
              bVar13 = fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15));
              fVar15 = (float)((uint)(fVar14 != fVar15 && bVar13) * (int)fVar14 +
                              (uint)(fVar14 == fVar15 || !bVar13) * (int)fVar15);
            }
          }
          fVar14 = *(float *)(iVar12 + (int)param_3);
        } while ((fVar14 != fVar15) ||
                (fVar15 = *(float *)(unaff_r4 + 0x94),
                fVar14 == fVar15 || fVar14 < fVar15 != (NAN(fVar14) || NAN(fVar15))));
        unaff_r5 = *(uint *)(*(int *)(unaff_r4 + 0x54) + unaff_r11 * 8);
        unaff_r7 = *(uint *)(*(int *)(unaff_r4 + 0x54) + unaff_r11 * 8 + 4);
      } while (unaff_r7 < *(uint *)(unaff_r4 + 0x14) ||
               *(uint *)(unaff_r4 + 0x14) - unaff_r7 <
               (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x10)));
      unaff_r10 = (undefined4 *)(unaff_r5 - *(uint *)(unaff_r4 + 0x10));
      puVar4 = *(undefined4 **)(unaff_r4 + 0x8c);
      if (in_stack_0000001c == (undefined4 *)0x1) {
        puVar4 = (undefined4 *)0x4b0;
      }
      puStack00000020 = param_3;
    } while ((*(int *)(unaff_r4 + 0x60) < 1) || (unaff_r10 <= puVar4));
  } while( true );
}


