// FUN_0c41a458 @ 0xc41a458  (thumb)

undefined1 * FUN_0c41a458(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  undefined1 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 unaff_s16;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined4 unaff_s26;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int iStack0000002c;
  undefined1 *in_stack_00000034;
  
  do {
    uVar11 = param_1 + 600;
    if (uVar11 < 0x960) {
      uVar11 = 0x960;
    }
    if (param_3 + 600U <= uVar11) {
      uVar11 = param_3 + 600U;
    }
LAB_0c41a23a:
    *(uint *)(unaff_r4 + 0x8c) = uVar11;
    if (in_stack_00000020 == 0) {
      in_stack_00000020 = *(uint *)(unaff_r4 + 0x78);
    }
    else {
      in_stack_00000020 = 60000 / in_stack_00000020;
    }
    if (in_stack_00000024 == 2) {
      in_stack_00000020 = in_stack_00000020 << 1;
    }
    *(uint *)(unaff_r4 + 0x78) = in_stack_00000020;
    do {
      *(uint *)(unaff_r4 + 0x10) = unaff_r5;
      *(uint *)(unaff_r4 + 0x14) = in_stack_0000001c;
      do {
        do {
          do {
            do {
              unaff_r6 = unaff_r6 + 4;
              unaff_r8 = unaff_r8 + 1;
              if (unaff_r11 == unaff_r6) {
                uVar3 = (uint)*(ushort *)(unaff_r4 + 0x82);
                uVar7 = (uint)*(ushort *)(unaff_r4 + 0x80);
                uVar11 = uVar3;
                if (uVar3 < uVar7) {
                  do {
                    puVar2 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + uVar11 * 8);
                    puVar8 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + (uVar11 - uVar3) * 8);
                    uVar4 = puVar2[1];
                    *puVar8 = *puVar2;
                    puVar8[1] = uVar4;
                    *(undefined4 *)
                     (**(int **)(unaff_r4 + 0x58) + (uVar11 - *(ushort *)(unaff_r4 + 0x82)) * 4) =
                         *(undefined4 *)(**(int **)(unaff_r4 + 0x58) + uVar11 * 4);
                    *(undefined4 *)
                     (*(int *)(*(int *)(unaff_r4 + 0x58) + 4) +
                     (uVar11 - *(ushort *)(unaff_r4 + 0x82)) * 4) =
                         *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + uVar11 * 4);
                    *(undefined4 *)
                     (*(int *)(*(int *)(unaff_r4 + 0x58) + 8) +
                     (uVar11 - *(ushort *)(unaff_r4 + 0x82)) * 4) =
                         *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 8) + uVar11 * 4);
                    uVar7 = (uint)*(ushort *)(unaff_r4 + 0x80);
                    uVar11 = uVar11 + 1;
                    uVar3 = (uint)*(ushort *)(unaff_r4 + 0x82);
                  } while ((int)uVar11 < (int)uVar7);
                }
                uVar1 = *unaff_r4;
                unaff_r4[0x50] = (char)(uVar7 - uVar3);
                iVar9 = *(int *)(unaff_r4 + 0x5c);
                bVar12 = iVar9 < 0;
                iVar6 = uVar7 - uVar3;
                if (bVar12) {
                  iVar9 = 0;
                  iVar6 = iVar9;
                }
                if (bVar12) {
                  *(int *)(unaff_r4 + 0x5c) = iVar6;
                }
                iVar5 = *(int *)(unaff_r4 + 0x68);
                uVar4 = *(undefined4 *)(unaff_r4 + 0x6c);
                iVar6 = iVar9;
                if (iVar9 < iVar5) {
                  iVar6 = iVar5;
                }
                uVar11 = *(uint *)(unaff_r4 + 0x78);
                if (iVar9 < iVar5) {
                  *(int *)(unaff_r4 + 0x5c) = iVar5;
                }
                *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
                *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
                uVar3 = *(uint *)(unaff_r4 + 0x74);
                *(int *)(in_stack_00000034 + 8) = iVar5;
                *(undefined4 *)(in_stack_00000034 + 0xc) = uVar4;
                if (uVar3 < uVar11) {
                  *(uint *)(unaff_r4 + 0x74) = uVar11;
                }
                *in_stack_00000034 = uVar1;
                *(int *)(in_stack_00000034 + 4) = iVar6;
                *(uint *)(in_stack_00000034 + 0x10) = uVar11;
                return in_stack_00000034;
              }
              fVar15 = *(float *)(unaff_r4 + 0x44);
              fVar16 = *(float *)(*unaff_r10 + unaff_r6);
              bVar12 = fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16));
              *(uint *)(unaff_r4 + 0x44) =
                   (uint)(fVar15 != fVar16 && bVar12) * (int)fVar16 +
                   (uint)(fVar15 == fVar16 || !bVar12) * (int)fVar15;
              iVar6 = unaff_r9 + unaff_r8;
              if (unaff_r7 <= (int)(unaff_r9 + unaff_r8)) {
                iVar6 = unaff_r7;
              }
              iVar9 = *unaff_r10;
              uVar11 = unaff_r8 & ~((int)unaff_r8 >> 0x1f);
              fVar15 = *(float *)(iVar9 + uVar11 * 4);
              if ((int)uVar11 <= iVar6) {
                for (pfVar10 = (float *)(uVar11 * 4 + 4 + iVar9);
                    (float *)(iVar9 + 4 + iVar6 * 4) != pfVar10; pfVar10 = pfVar10 + 1) {
                  fVar16 = *pfVar10;
                  bVar12 = fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15));
                  fVar15 = (float)((uint)(fVar16 != fVar15 && bVar12) * (int)fVar16 +
                                  (uint)(fVar16 == fVar15 || !bVar12) * (int)fVar15);
                }
              }
              fVar16 = *(float *)(iVar9 + unaff_r6);
            } while ((fVar16 != fVar15) ||
                    (fVar15 = *(float *)(unaff_r4 + 0x94),
                    fVar16 == fVar15 || fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15))));
            unaff_r5 = *(uint *)(*(int *)(unaff_r4 + 0x54) + unaff_r6 * 2);
            in_stack_0000001c = *(uint *)(*(int *)(unaff_r4 + 0x54) + unaff_r6 * 2 + 4);
          } while (in_stack_0000001c < *(uint *)(unaff_r4 + 0x14) ||
                   *(uint *)(unaff_r4 + 0x14) - in_stack_0000001c <
                   (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x10)));
          in_stack_00000020 = unaff_r5 - *(uint *)(unaff_r4 + 0x10);
          iVar6 = *(int *)(unaff_r4 + 0x60);
          uVar11 = *(uint *)(unaff_r4 + 0x8c);
          if (in_stack_00000024 == 1) {
            uVar11 = 0x4b0;
          }
          fVar15 = (float)((ulonglong)unaff_d11 >> 0x20);
          if ((iVar6 < 1) || (in_stack_00000020 <= uVar11)) {
            fVar17 = *(float *)(unaff_r4 + 0x40);
          }
          else {
            if (iVar6 < (int)(uint)(byte)unaff_r4[0x7e]) {
              fVar17 = *(float *)(unaff_r4 + 0x40) - (float)(longlong)iVar6;
              *(float *)(unaff_r4 + 0x40) = fVar17;
              *(int *)(unaff_r4 + 0x3c) = *(int *)(unaff_r4 + 0x3c) - iVar6;
              *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0x18);
              *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r4 + 0x1c);
            }
            else {
              if (in_stack_00000028 == 0) {
                fVar17 = *(float *)(unaff_r4 + 0x40);
              }
              else {
                fVar17 = *(float *)(unaff_r4 + 0x40);
                if (in_stack_00000020 < 0x709) goto LAB_0c41a186;
              }
              fVar17 = fVar17 - fVar15;
              *(float *)(unaff_r4 + 0x40) = fVar17;
              *(int *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + 1;
            }
            *(int *)(unaff_r4 + 0x94) = (int)unaff_d11;
            *(undefined4 *)(unaff_r4 + 0xa4) = unaff_s26;
            *(int *)(unaff_r4 + 0x44) = (int)((ulonglong)unaff_d12 >> 0x20);
            *(undefined8 *)(unaff_r4 + 0x48) = unaff_d10;
            *(undefined4 *)(unaff_r4 + 0x60) = 0;
            *(undefined4 *)(unaff_r4 + 0x78) = 0;
            *(undefined4 *)(unaff_r4 + 0x8c) = *(undefined4 *)(unaff_r4 + 0x88);
            fVar16 = *(float *)(*unaff_r10 + unaff_r6);
          }
LAB_0c41a186:
          if (fVar17 == 0.0) goto LAB_0c41a1b0;
        } while (in_stack_00000020 <= *(ushort *)(unaff_r4 + 0x84));
        fVar13 = *(float *)(unaff_r4 + 0xa4);
        fVar14 = fVar16 - *(float *)(unaff_r4 + 0x44);
      } while (fVar14 == fVar13 || fVar14 < fVar13 != (NAN(fVar14) || NAN(fVar13)));
LAB_0c41a1b0:
      iStack0000002c = *(int *)(unaff_r4 + 0x60);
      fVar17 = fVar17 + fVar15;
      uVar11 = unaff_r5;
      uVar3 = in_stack_0000001c;
      if (iStack0000002c < (int)(uint)(byte)unaff_r4[0x7e]) {
        uVar11 = *(uint *)(unaff_r4 + 0x18);
        uVar3 = *(uint *)(unaff_r4 + 0x1c);
      }
      *(uint *)(unaff_r4 + 0x18) = uVar11;
      *(uint *)(unaff_r4 + 0x1c) = uVar3;
      uVar11 = *(uint *)(unaff_r4 + 0x48);
      iVar9 = *(int *)(unaff_r4 + 0x4c);
      *(int *)(unaff_r4 + 0x94) = (int)unaff_d11;
      iVar6 = iStack0000002c + 1;
      *(float *)(unaff_r4 + 0x44) = fVar16;
      *(float *)(unaff_r4 + 0x40) = fVar17;
      *(int *)(unaff_r4 + 0x60) = iVar6;
      if (1 < iVar6) {
        bVar12 = uVar11 < *(uint *)(unaff_r4 + 0x10);
        uVar3 = uVar11 - *(uint *)(unaff_r4 + 0x10);
        uVar11 = uVar3 + unaff_r5;
        iVar9 = in_stack_0000001c +
                ((iVar9 - *(int *)(unaff_r4 + 0x14)) - (uint)bVar12) + (uint)CARRY4(uVar3,unaff_r5);
      }
      *(uint *)(unaff_r4 + 0x48) = uVar11;
      *(int *)(unaff_r4 + 0x4c) = iVar9;
    } while (iVar6 < (int)(uint)(byte)unaff_r4[0x7e]);
    if (iVar6 < *(int *)(unaff_r4 + 0x68)) {
      iVar6 = *(int *)(unaff_r4 + 0x68);
    }
    *(int *)(unaff_r4 + 0x68) = iVar6;
    *(int *)(unaff_r4 + 0x5c) = (int)fVar17;
    param_1 = FUN_0c486a24();
    param_3 = *(int *)(unaff_r4 + 0x88);
    if (in_stack_00000024 == 2) {
      uVar11 = param_1 + 200;
      if (uVar11 < 400) {
        uVar11 = 400;
      }
      if (0xaef < uVar11) {
        uVar11 = 0xaf0;
      }
      goto LAB_0c41a23a;
    }
  } while (in_stack_00000024 == 3);
  if (in_stack_00000024 == 1) {
    uVar11 = param_1 + 0xdc;
    if (uVar11 < 400) {
      uVar11 = 400;
    }
    if (0x4af < uVar11) {
      uVar11 = 0x4b0;
    }
  }
  else {
    uVar11 = 0;
  }
  goto LAB_0c41a23a;
}


