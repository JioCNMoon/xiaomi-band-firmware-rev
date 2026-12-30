// FUN_0c41a3ac @ 0xc41a3ac  (thumb)

undefined1 * FUN_0c41a3ac(void)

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
  int in_r3;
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
  float in_s14;
  float fVar15;
  undefined4 unaff_s16;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar16;
  undefined8 unaff_d12;
  undefined4 unaff_s26;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int iStack0000002c;
  undefined1 *in_stack_00000034;
  
code_r0x0c41a3ac:
  fVar16 = (float)((ulonglong)unaff_d11 >> 0x20);
  if (in_r3 == 0) {
    fVar15 = *(float *)(unaff_r4 + 0x40);
  }
  else {
    fVar15 = *(float *)(unaff_r4 + 0x40);
    if (in_stack_00000020 < 0x709) goto LAB_0c41a186;
  }
  fVar15 = fVar15 - fVar16;
  *(float *)(unaff_r4 + 0x40) = fVar15;
  *(int *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + 1;
LAB_0c41a15e:
  *(int *)(unaff_r4 + 0x94) = (int)unaff_d11;
  *(undefined4 *)(unaff_r4 + 0xa4) = unaff_s26;
  *(int *)(unaff_r4 + 0x44) = (int)((ulonglong)unaff_d12 >> 0x20);
  *(undefined8 *)(unaff_r4 + 0x48) = unaff_d10;
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  *(undefined4 *)(unaff_r4 + 0x78) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c) = *(undefined4 *)(unaff_r4 + 0x88);
  in_s14 = *(float *)(*unaff_r10 + unaff_r6);
LAB_0c41a186:
  do {
    if (fVar15 == 0.0) {
LAB_0c41a1b0:
      iStack0000002c = *(int *)(unaff_r4 + 0x60);
      fVar15 = fVar15 + fVar16;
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
      *(float *)(unaff_r4 + 0x44) = in_s14;
      *(float *)(unaff_r4 + 0x40) = fVar15;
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
        *(int *)(unaff_r4 + 0x5c) = (int)fVar15;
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
      fVar14 = in_s14 - *(float *)(unaff_r4 + 0x44);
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
        fVar15 = *(float *)(unaff_r4 + 0x44);
        fVar13 = *(float *)(*unaff_r10 + unaff_r6);
        bVar12 = fVar15 < fVar13 == (NAN(fVar15) || NAN(fVar13));
        *(uint *)(unaff_r4 + 0x44) =
             (uint)(fVar15 != fVar13 && bVar12) * (int)fVar13 +
             (uint)(fVar15 == fVar13 || !bVar12) * (int)fVar15;
        iVar10 = unaff_r9 + unaff_r8;
        if (unaff_r7 <= (int)(unaff_r9 + unaff_r8)) {
          iVar10 = unaff_r7;
        }
        iVar4 = *unaff_r10;
        uVar2 = unaff_r8 & ~((int)unaff_r8 >> 0x1f);
        fVar15 = *(float *)(iVar4 + uVar2 * 4);
        if ((int)uVar2 <= iVar10) {
          for (pfVar9 = (float *)(uVar2 * 4 + 4 + iVar4);
              (float *)(iVar4 + 4 + iVar10 * 4) != pfVar9; pfVar9 = pfVar9 + 1) {
            fVar13 = *pfVar9;
            bVar12 = fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15));
            fVar15 = (float)((uint)(fVar13 != fVar15 && bVar12) * (int)fVar13 +
                            (uint)(fVar13 == fVar15 || !bVar12) * (int)fVar15);
          }
        }
        in_s14 = *(float *)(iVar4 + unaff_r6);
      } while ((in_s14 != fVar15) ||
              (fVar15 = *(float *)(unaff_r4 + 0x94),
              in_s14 == fVar15 || in_s14 < fVar15 != (NAN(in_s14) || NAN(fVar15))));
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
    if ((0 < iVar10) && (uVar2 < in_stack_00000020)) break;
    fVar15 = *(float *)(unaff_r4 + 0x40);
  } while( true );
  in_r3 = in_stack_00000028;
  if ((int)(uint)(byte)unaff_r4[0x7e] <= iVar10) goto code_r0x0c41a3ac;
  fVar15 = *(float *)(unaff_r4 + 0x40) - (float)(longlong)iVar10;
  *(float *)(unaff_r4 + 0x40) = fVar15;
  *(int *)(unaff_r4 + 0x3c) = *(int *)(unaff_r4 + 0x3c) - iVar10;
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0x18);
  *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r4 + 0x1c);
  goto LAB_0c41a15e;
}


