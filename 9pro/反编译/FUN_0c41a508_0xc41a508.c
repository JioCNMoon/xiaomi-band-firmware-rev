// FUN_0c41a508 @ 0xc41a508  (thumb)

undefined1 * FUN_0c41a508(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  undefined1 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  uint uVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 unaff_s16;
  undefined8 unaff_d10;
  float fVar17;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined4 unaff_s26;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int iStack0000002c;
  undefined1 *in_stack_00000034;
  
code_r0x0c41a508:
  fVar16 = *(float *)(unaff_r4 + 0x40);
LAB_0c41a3c0:
  fVar17 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar16 = fVar16 - fVar17;
  *(float *)(unaff_r4 + 0x40) = fVar16;
  *(int *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + 1;
  do {
    *(int *)(unaff_r4 + 0x94) = (int)unaff_d11;
    *(undefined4 *)(unaff_r4 + 0xa4) = unaff_s26;
    *(int *)(unaff_r4 + 0x44) = (int)((ulonglong)unaff_d12 >> 0x20);
    *(undefined8 *)(unaff_r4 + 0x48) = unaff_d10;
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    *(undefined4 *)(unaff_r4 + 0x78) = 0;
    *(undefined4 *)(unaff_r4 + 0x8c) = *(undefined4 *)(unaff_r4 + 0x88);
    fVar15 = *(float *)(*unaff_r10 + unaff_r6);
LAB_0c41a186:
    if (fVar16 == 0.0) {
LAB_0c41a1b0:
      iStack0000002c = *(int *)(unaff_r4 + 0x60);
      fVar16 = fVar16 + fVar17;
      uVar2 = unaff_r5;
      uVar11 = in_stack_0000001c;
      if (iStack0000002c < (int)(uint)(byte)unaff_r4[0x7e]) {
        uVar2 = *(uint *)(unaff_r4 + 0x18);
        uVar11 = *(uint *)(unaff_r4 + 0x1c);
      }
      *(uint *)(unaff_r4 + 0x18) = uVar2;
      *(uint *)(unaff_r4 + 0x1c) = uVar11;
      uVar2 = *(uint *)(unaff_r4 + 0x48);
      iVar4 = *(int *)(unaff_r4 + 0x4c);
      *(int *)(unaff_r4 + 0x94) = (int)unaff_d11;
      iVar10 = iStack0000002c + 1;
      *(float *)(unaff_r4 + 0x44) = fVar15;
      *(float *)(unaff_r4 + 0x40) = fVar16;
      *(int *)(unaff_r4 + 0x60) = iVar10;
      if (1 < iVar10) {
        bVar12 = uVar2 < *(uint *)(unaff_r4 + 0x10);
        uVar11 = uVar2 - *(uint *)(unaff_r4 + 0x10);
        uVar2 = uVar11 + unaff_r5;
        iVar4 = in_stack_0000001c +
                ((iVar4 - *(int *)(unaff_r4 + 0x14)) - (uint)bVar12) + (uint)CARRY4(uVar11,unaff_r5)
        ;
      }
      *(uint *)(unaff_r4 + 0x48) = uVar2;
      *(int *)(unaff_r4 + 0x4c) = iVar4;
      if ((int)(uint)(byte)unaff_r4[0x7e] <= iVar10) {
        if (iVar10 < *(int *)(unaff_r4 + 0x68)) {
          iVar10 = *(int *)(unaff_r4 + 0x68);
        }
        *(int *)(unaff_r4 + 0x68) = iVar10;
        *(int *)(unaff_r4 + 0x5c) = (int)fVar16;
        iVar10 = FUN_0c486a24();
        if (in_stack_00000024 == 2) {
          uVar2 = iVar10 + 200;
          if (uVar2 < 400) {
            uVar2 = 400;
          }
          if (0xaef < uVar2) {
            uVar2 = 0xaf0;
          }
        }
        else if (in_stack_00000024 == 3) {
          uVar2 = iVar10 + 600;
          if (uVar2 < 0x960) {
            uVar2 = 0x960;
          }
          if (*(int *)(unaff_r4 + 0x88) + 600U <= uVar2) {
            uVar2 = *(int *)(unaff_r4 + 0x88) + 600U;
          }
        }
        else if (in_stack_00000024 == 1) {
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
        *(uint *)(unaff_r4 + 0x8c) = uVar2;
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
      }
      *(uint *)(unaff_r4 + 0x10) = unaff_r5;
      *(uint *)(unaff_r4 + 0x14) = in_stack_0000001c;
    }
    else if (*(ushort *)(unaff_r4 + 0x84) < in_stack_00000020) {
      fVar13 = *(float *)(unaff_r4 + 0xa4);
      fVar14 = fVar15 - *(float *)(unaff_r4 + 0x44);
      if (fVar14 != fVar13 && fVar14 < fVar13 == (NAN(fVar14) || NAN(fVar13))) goto LAB_0c41a1b0;
    }
    do {
      do {
        unaff_r6 = unaff_r6 + 4;
        unaff_r8 = unaff_r8 + 1;
        if (unaff_r11 == unaff_r6) {
          uVar11 = (uint)*(ushort *)(unaff_r4 + 0x82);
          uVar7 = (uint)*(ushort *)(unaff_r4 + 0x80);
          uVar2 = uVar11;
          if (uVar11 < uVar7) {
            do {
              puVar3 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + uVar2 * 8);
              puVar8 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + (uVar2 - uVar11) * 8);
              uVar5 = puVar3[1];
              *puVar8 = *puVar3;
              puVar8[1] = uVar5;
              *(undefined4 *)
               (**(int **)(unaff_r4 + 0x58) + (uVar2 - *(ushort *)(unaff_r4 + 0x82)) * 4) =
                   *(undefined4 *)(**(int **)(unaff_r4 + 0x58) + uVar2 * 4);
              *(undefined4 *)
               (*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + (uVar2 - *(ushort *)(unaff_r4 + 0x82)) * 4
               ) = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + uVar2 * 4);
              *(undefined4 *)
               (*(int *)(*(int *)(unaff_r4 + 0x58) + 8) + (uVar2 - *(ushort *)(unaff_r4 + 0x82)) * 4
               ) = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 8) + uVar2 * 4);
              uVar7 = (uint)*(ushort *)(unaff_r4 + 0x80);
              uVar2 = uVar2 + 1;
              uVar11 = (uint)*(ushort *)(unaff_r4 + 0x82);
            } while ((int)uVar2 < (int)uVar7);
          }
          uVar1 = *unaff_r4;
          unaff_r4[0x50] = (char)(uVar7 - uVar11);
          iVar4 = *(int *)(unaff_r4 + 0x5c);
          bVar12 = iVar4 < 0;
          iVar10 = uVar7 - uVar11;
          if (bVar12) {
            iVar4 = 0;
            iVar10 = iVar4;
          }
          if (bVar12) {
            *(int *)(unaff_r4 + 0x5c) = iVar10;
          }
          iVar6 = *(int *)(unaff_r4 + 0x68);
          uVar5 = *(undefined4 *)(unaff_r4 + 0x6c);
          iVar10 = iVar4;
          if (iVar4 < iVar6) {
            iVar10 = iVar6;
          }
          uVar2 = *(uint *)(unaff_r4 + 0x78);
          if (iVar4 < iVar6) {
            *(int *)(unaff_r4 + 0x5c) = iVar6;
          }
          *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
          *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
          uVar11 = *(uint *)(unaff_r4 + 0x74);
          *(int *)(in_stack_00000034 + 8) = iVar6;
          *(undefined4 *)(in_stack_00000034 + 0xc) = uVar5;
          if (uVar11 < uVar2) {
            *(uint *)(unaff_r4 + 0x74) = uVar2;
          }
          *in_stack_00000034 = uVar1;
          *(int *)(in_stack_00000034 + 4) = iVar10;
          *(uint *)(in_stack_00000034 + 0x10) = uVar2;
          return in_stack_00000034;
        }
        fVar16 = *(float *)(unaff_r4 + 0x44);
        fVar15 = *(float *)(*unaff_r10 + unaff_r6);
        bVar12 = fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15));
        *(uint *)(unaff_r4 + 0x44) =
             (uint)(fVar16 != fVar15 && bVar12) * (int)fVar15 +
             (uint)(fVar16 == fVar15 || !bVar12) * (int)fVar16;
        iVar10 = unaff_r9 + unaff_r8;
        if (unaff_r7 <= (int)(unaff_r9 + unaff_r8)) {
          iVar10 = unaff_r7;
        }
        iVar4 = *unaff_r10;
        uVar2 = unaff_r8 & ~((int)unaff_r8 >> 0x1f);
        fVar16 = *(float *)(iVar4 + uVar2 * 4);
        if ((int)uVar2 <= iVar10) {
          for (pfVar9 = (float *)(uVar2 * 4 + 4 + iVar4);
              (float *)(iVar4 + 4 + iVar10 * 4) != pfVar9; pfVar9 = pfVar9 + 1) {
            fVar15 = *pfVar9;
            bVar12 = fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16));
            fVar16 = (float)((uint)(fVar15 != fVar16 && bVar12) * (int)fVar15 +
                            (uint)(fVar15 == fVar16 || !bVar12) * (int)fVar16);
          }
        }
        fVar15 = *(float *)(iVar4 + unaff_r6);
      } while ((fVar15 != fVar16) ||
              (fVar16 = *(float *)(unaff_r4 + 0x94),
              fVar15 == fVar16 || fVar15 < fVar16 != (NAN(fVar15) || NAN(fVar16))));
      unaff_r5 = *(uint *)(*(int *)(unaff_r4 + 0x54) + unaff_r6 * 2);
      in_stack_0000001c = *(uint *)(*(int *)(unaff_r4 + 0x54) + unaff_r6 * 2 + 4);
    } while (in_stack_0000001c < *(uint *)(unaff_r4 + 0x14) ||
             *(uint *)(unaff_r4 + 0x14) - in_stack_0000001c <
             (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x10)));
    in_stack_00000020 = unaff_r5 - *(uint *)(unaff_r4 + 0x10);
    iVar10 = *(int *)(unaff_r4 + 0x60);
    uVar2 = *(uint *)(unaff_r4 + 0x8c);
    if (in_stack_00000024 == 1) {
      uVar2 = 0x4b0;
    }
    if ((iVar10 < 1) || (in_stack_00000020 <= uVar2)) {
      fVar16 = *(float *)(unaff_r4 + 0x40);
      goto LAB_0c41a186;
    }
    if ((int)(uint)(byte)unaff_r4[0x7e] <= iVar10) {
      if (in_stack_00000028 == 0) goto code_r0x0c41a508;
      fVar16 = *(float *)(unaff_r4 + 0x40);
      if (0x708 < in_stack_00000020) goto LAB_0c41a3c0;
      goto LAB_0c41a186;
    }
    fVar16 = *(float *)(unaff_r4 + 0x40) - (float)(longlong)iVar10;
    *(float *)(unaff_r4 + 0x40) = fVar16;
    *(int *)(unaff_r4 + 0x3c) = *(int *)(unaff_r4 + 0x3c) - iVar10;
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r4 + 0x1c);
  } while( true );
}


