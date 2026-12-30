// FUN_0c41a3d8 @ 0xc41a3d8  (thumb)

undefined1 * FUN_0c41a3d8(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined1 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  bool bVar12;
  float fVar13;
  float fVar14;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined4 *in_stack_0000001c;
  uint in_stack_00000024;
  undefined1 *in_stack_00000028;
  
  do {
    iVar4 = FUN_0c486a24();
    uVar5 = iVar4 + 200;
    if (uVar5 < 400) {
      uVar5 = 400;
    }
    if (0xaef < uVar5) {
      uVar5 = 0xaf0;
    }
    while( true ) {
      *(uint *)(unaff_r4 + 0x8c) = uVar5;
      if (unaff_r10 == (undefined4 *)0x0) {
        uVar5 = *(uint *)(unaff_r4 + 0x78);
      }
      else {
        uVar5 = 60000 / (uint)unaff_r10;
      }
      if (in_stack_0000001c == (undefined4 *)0x2) {
        uVar5 = uVar5 << 1;
      }
      *(uint *)(unaff_r4 + 0x78) = uVar5;
      puVar3 = in_stack_0000001c;
      do {
        *(uint *)(unaff_r4 + 0x10) = unaff_r5;
        *(uint *)(unaff_r4 + 0x14) = unaff_r7;
        do {
          do {
            do {
              unaff_r11 = unaff_r11 + 1;
              if (unaff_r6 == unaff_r11) {
                uVar7 = (uint)*(ushort *)(unaff_r4 + 0x82);
                uVar5 = uVar7;
                if ((int)uVar7 < (int)in_stack_00000024) {
                  do {
                    puVar3 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + uVar5 * 8);
                    puVar10 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + (uVar5 - uVar7) * 8);
                    uVar8 = puVar3[1];
                    *puVar10 = *puVar3;
                    puVar10[1] = uVar8;
                    *(undefined4 *)
                     (**(int **)(unaff_r4 + 0x58) + (uVar5 - *(ushort *)(unaff_r4 + 0x82)) * 4) =
                         *(undefined4 *)(**(int **)(unaff_r4 + 0x58) + uVar5 * 4);
                    *(undefined4 *)
                     (*(int *)(*(int *)(unaff_r4 + 0x58) + 4) +
                     (uVar5 - *(ushort *)(unaff_r4 + 0x82)) * 4) =
                         *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + uVar5 * 4);
                    puVar3 = (undefined4 *)
                             (*(int *)(*(int *)(unaff_r4 + 0x58) + 8) +
                             (uVar5 - *(ushort *)(unaff_r4 + 0x82)) * 4);
                    *puVar3 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 8) + uVar5 * 4);
                    in_stack_00000024 = (uint)*(ushort *)(unaff_r4 + 0x80);
                    uVar5 = uVar5 + 1;
                    uVar7 = (uint)*(ushort *)(unaff_r4 + 0x82);
                  } while ((int)uVar5 < (int)in_stack_00000024);
                }
                uVar1 = *unaff_r4;
                unaff_r4[0x50] = (char)in_stack_00000024 - (char)uVar7;
                puVar10 = *(undefined4 **)(unaff_r4 + 0x5c);
                bVar12 = (int)puVar10 < 0;
                if (bVar12) {
                  puVar10 = (undefined4 *)0x0;
                  puVar3 = puVar10;
                }
                if (bVar12) {
                  *(undefined4 **)(unaff_r4 + 0x5c) = puVar3;
                }
                puVar9 = *(undefined4 **)(unaff_r4 + 0x68);
                uVar8 = *(undefined4 *)(unaff_r4 + 0x6c);
                puVar3 = puVar10;
                if ((int)puVar10 < (int)puVar9) {
                  puVar3 = puVar9;
                }
                uVar5 = *(uint *)(unaff_r4 + 0x78);
                if ((int)puVar10 < (int)puVar9) {
                  *(undefined4 **)(unaff_r4 + 0x5c) = puVar9;
                }
                *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
                *(int *)(unaff_r4 + 0xb8) = (int)unaff_d8;
                uVar7 = *(uint *)(unaff_r4 + 0x74);
                *(undefined4 **)(in_stack_00000028 + 8) = puVar9;
                *(undefined4 *)(in_stack_00000028 + 0xc) = uVar8;
                if (uVar7 < uVar5) {
                  *(uint *)(unaff_r4 + 0x74) = uVar5;
                }
                *in_stack_00000028 = uVar1;
                *(undefined4 **)(in_stack_00000028 + 4) = puVar3;
                *(uint *)(in_stack_00000028 + 0x10) = uVar5;
                return in_stack_00000028;
              }
              fVar13 = *(float *)(unaff_r4 + 0x44);
              fVar14 = *(float *)(*unaff_r8 + unaff_r11 * 4);
              bVar12 = fVar13 < fVar14 == (NAN(fVar13) || NAN(fVar14));
              *(uint *)(unaff_r4 + 0x44) =
                   (uint)(fVar13 != fVar14 && bVar12) * (int)fVar14 +
                   (uint)(fVar13 == fVar14 || !bVar12) * (int)fVar13;
              iVar4 = unaff_r9 + unaff_r11;
              if (unaff_r6 <= unaff_r9 + unaff_r11) {
                iVar4 = unaff_r6;
              }
              iVar2 = *unaff_r8;
              uVar5 = unaff_r11 - unaff_r9 & ~(unaff_r11 - unaff_r9 >> 0x1f);
              fVar13 = *(float *)(iVar2 + uVar5 * 4);
              puVar3 = (undefined4 *)(unaff_r11 * 4);
              if ((int)uVar5 <= iVar4) {
                for (pfVar11 = (float *)(uVar5 * 4 + 4 + iVar2);
                    (float *)(iVar2 + 4 + iVar4 * 4) != pfVar11; pfVar11 = pfVar11 + 1) {
                  fVar14 = *pfVar11;
                  bVar12 = fVar14 < fVar13 == (NAN(fVar14) || NAN(fVar13));
                  fVar13 = (float)((uint)(fVar14 != fVar13 && bVar12) * (int)fVar14 +
                                  (uint)(fVar14 == fVar13 || !bVar12) * (int)fVar13);
                }
              }
              fVar14 = *(float *)(iVar2 + (int)puVar3);
            } while ((fVar14 != fVar13) ||
                    (fVar13 = *(float *)(unaff_r4 + 0x94),
                    fVar14 == fVar13 || fVar14 < fVar13 != (NAN(fVar14) || NAN(fVar13))));
            unaff_r5 = *(uint *)(*(int *)(unaff_r4 + 0x54) + unaff_r11 * 8);
            unaff_r7 = *(uint *)(*(int *)(unaff_r4 + 0x54) + unaff_r11 * 8 + 4);
          } while (unaff_r7 < *(uint *)(unaff_r4 + 0x14) ||
                   *(uint *)(unaff_r4 + 0x14) - unaff_r7 <
                   (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x10)));
          unaff_r10 = (undefined4 *)(unaff_r5 - *(uint *)(unaff_r4 + 0x10));
          puVar10 = *(undefined4 **)(unaff_r4 + 0x8c);
          if (in_stack_0000001c == (undefined4 *)0x1) {
            puVar10 = (undefined4 *)0x4b0;
          }
          if ((0 < *(int *)(unaff_r4 + 0x60)) && (puVar10 < unaff_r10)) {
            FUN_0c416f18();
            fVar14 = *(float *)(*unaff_r8 + (int)puVar3);
          }
        } while ((*(int *)(unaff_r4 + 0x3c) != 0) &&
                ((puVar3 = (undefined4 *)(uint)*(ushort *)(unaff_r4 + 0x84), unaff_r10 <= puVar3 ||
                 (-1 < (int)((uint)(unaff_s18 < fVar14 - *(float *)(unaff_r4 + 0x44)) << 0x1f)))));
        iVar4 = *(int *)(unaff_r4 + 0x3c) + 1;
        *(int *)(unaff_r4 + 0x94) = (int)((ulonglong)unaff_d8 >> 0x20);
        uVar5 = unaff_r5;
        uVar7 = unaff_r7;
        if (*(int *)(unaff_r4 + 0x60) < (int)(uint)(byte)unaff_r4[0x7e]) {
          uVar5 = *(uint *)(unaff_r4 + 0x18);
          uVar7 = *(uint *)(unaff_r4 + 0x1c);
        }
        *(uint *)(unaff_r4 + 0x18) = uVar5;
        *(uint *)(unaff_r4 + 0x1c) = uVar7;
        uVar5 = *(uint *)(unaff_r4 + 0x48);
        iVar6 = *(int *)(unaff_r4 + 0x4c);
        *(float *)(unaff_r4 + 0x44) = fVar14;
        iVar2 = *(int *)(unaff_r4 + 0x60) + 1;
        *(int *)(unaff_r4 + 0x3c) = iVar4;
        *(int *)(unaff_r4 + 0x60) = iVar2;
        if (1 < iVar2) {
          bVar12 = uVar5 < *(uint *)(unaff_r4 + 0x10);
          uVar7 = uVar5 - *(uint *)(unaff_r4 + 0x10);
          puVar3 = *(undefined4 **)(unaff_r4 + 0x14);
          uVar5 = uVar7 + unaff_r5;
          iVar6 = unaff_r7 + ((iVar6 - (int)puVar3) - (uint)bVar12) + (uint)CARRY4(uVar7,unaff_r5);
        }
        *(uint *)(unaff_r4 + 0x48) = uVar5;
        *(int *)(unaff_r4 + 0x4c) = iVar6;
      } while (iVar2 < (int)(uint)(byte)unaff_r4[0x7e]);
      if (iVar2 < *(int *)(unaff_r4 + 0x68)) {
        iVar2 = *(int *)(unaff_r4 + 0x68);
      }
      *(int *)(unaff_r4 + 0x68) = iVar2;
      if (in_stack_0000001c == (undefined4 *)0x2) break;
      *(int *)(unaff_r4 + 0x5c) = iVar4;
      iVar4 = FUN_0c486a24();
      if (in_stack_0000001c == (undefined4 *)0x3) {
        uVar5 = iVar4 + 600;
        if (uVar5 < 0x960) {
          uVar5 = 0x960;
        }
        if (*(int *)(unaff_r4 + 0x88) + 600U <= uVar5) {
          uVar5 = *(int *)(unaff_r4 + 0x88) + 600U;
        }
      }
      else if ((in_stack_0000001c < (undefined4 *)0x4) && (in_stack_0000001c == (undefined4 *)0x1))
      {
        uVar5 = iVar4 + 0xdc;
        if (uVar5 < 400) {
          uVar5 = 400;
        }
        if (0x4af < uVar5) {
          uVar5 = 0x4b0;
        }
      }
      else {
        uVar5 = 0;
      }
    }
    *(int *)(unaff_r4 + 0x5c) = iVar4 * 2;
  } while( true );
}


