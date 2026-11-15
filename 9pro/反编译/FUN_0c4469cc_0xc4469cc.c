//  @ 0xc4469cc  (thumb)

void FUN_0c4469cc(undefined4 param_1,float param_2)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  char cVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 unaff_d8;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  float in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  float in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != (bVar2 >> 4 & 1)) ||
     (-1 < (int)((uint)(param_2 < 300.0) << 0x1f))) {
    fVar8 = *(float *)(unaff_r4 + 0x90);
  }
  else {
    fVar8 = (float)func_0x0c4014ec(*(undefined4 *)(unaff_r4 + 0x98));
    fVar8 = fVar8 * *(float *)(unaff_r4 + 0x224);
    *(float *)(unaff_r4 + 0x90) = fVar8;
  }
  uVar3 = *(uint *)(unaff_r4 + 0x88);
  uVar5 = *(uint *)(unaff_r4 + 0x8c);
  fVar8 = *(float *)(unaff_r4 + 0x7c) + (float)((ulonglong)unaff_d8 >> 0x20) * fVar8;
  *(float *)(unaff_r4 + 0x7c) = fVar8;
  if ((unaff_r10 < uVar5 || uVar5 - unaff_r10 < (uint)(unaff_r6 <= uVar3)) ||
     (uVar3 == 0 && uVar5 == 0)) {
    *(uint *)(unaff_r4 + 0x88) = unaff_r6;
    *(uint *)(unaff_r4 + 0x8c) = unaff_r10;
  }
  else {
    fVar4 = (float)func_0x0c4868f8(unaff_r6 - uVar3,(unaff_r10 - uVar5) - (uint)(unaff_r6 < uVar3));
    fVar4 = fVar4 / 1000.0;
    if (fVar4 != 0.9 && fVar4 < 0.9 == NAN(fVar4)) {
      uVar3 = *(uint *)(unaff_r4 + 0xd4);
      *(float *)(unaff_r4 + (uVar3 % 10) * 4 + 0xd8) = (fVar8 - *(float *)(unaff_r4 + 0x84)) / fVar4
      ;
      *(uint *)(unaff_r4 + 0xd4) = uVar3 + 1;
      uVar3 = *(uint *)(unaff_r4 + 0xa8);
      if (2 < uVar3) {
        fVar11 = 0.0;
        if (9 < uVar3) {
          uVar3 = 10;
        }
        cVar7 = '\0';
        fVar9 = 100.0;
        pfVar6 = (float *)(unaff_r4 + 0xac);
        fVar12 = fVar11;
        do {
          fVar10 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          bVar1 = fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11));
          fVar11 = (float)((uint)bVar1 * (int)fVar10 + (uint)!bVar1 * (int)fVar11);
          cVar7 = cVar7 + '\x01';
          if (fVar10 <= fVar9) {
            fVar9 = fVar10;
          }
          fVar12 = fVar12 + fVar10;
        } while (cVar7 < (char)uVar3);
        fVar11 = ((fVar12 - fVar11) - fVar9) / (float)(longlong)(int)(uVar3 - 2);
        if (((fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) &&
            (fVar11 = 1.0 / fVar11, fVar11 < 0.1 == NAN(fVar11))) &&
           ((int)((uint)(fVar11 < 2.4) << 0x1f) < 0)) {
          *(float *)(unaff_r4 + 0x80) = fVar11;
        }
      }
      *(uint *)(unaff_r4 + 0x88) = unaff_r6;
      *(uint *)(unaff_r4 + 0x8c) = unaff_r10;
      uVar3 = *(uint *)(unaff_r4 + 0xa8);
      *(float *)(unaff_r4 + 0x84) = fVar8;
      fVar8 = (float)func_0x0c486908(unaff_r8 - *(uint *)(unaff_r4 + 0xa0),
                                     (unaff_r9 - *(int *)(unaff_r4 + 0xa4)) -
                                     (uint)(unaff_r8 < *(uint *)(unaff_r4 + 0xa0)));
      uVar5 = uVar3 + 1;
      *(float *)(unaff_r4 + (uVar3 % 10 + 0xc) * 4 + 0x7c) = fVar8 / fVar4;
      *(uint *)(unaff_r4 + 0xa8) = uVar5;
      if (2 < uVar5) {
        fVar8 = 0.0;
        if (9 < uVar5) {
          uVar5 = 10;
        }
        cVar7 = '\0';
        fVar4 = 100.0;
        pfVar6 = (float *)(unaff_r4 + 0xac);
        fVar11 = fVar8;
        do {
          fVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          bVar1 = fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8));
          fVar8 = (float)((uint)bVar1 * (int)fVar9 + (uint)!bVar1 * (int)fVar8);
          cVar7 = cVar7 + '\x01';
          if (fVar9 <= fVar4) {
            fVar4 = fVar9;
          }
          fVar11 = fVar11 + fVar9;
        } while (cVar7 < (char)uVar5);
        fVar8 = ((fVar11 - fVar8) - fVar4) / (float)(longlong)(int)(uVar5 - 2);
        if ((fVar8 < 0.5 == NAN(fVar8)) && (fVar8 <= 4.0)) {
          *(float *)(unaff_r4 + 0x78) = fVar8;
        }
      }
      *(uint *)(unaff_r4 + 0xa0) = unaff_r8;
      *(int *)(unaff_r4 + 0xa4) = unaff_r9;
    }
  }
  func_0x0c18788a(unaff_r4 + 0x18);
  in_stack_00000078 = *unaff_r5;
  in_stack_0000007c = unaff_r5[1];
  in_stack_000000a0 = *(float *)(unaff_r4 + 0x7c);
  in_stack_00000094 = *(float *)(unaff_r4 + 0x1fc);
  in_stack_00000098 = *(undefined4 *)(unaff_r4 + 0x200);
  in_stack_000000a8 = *(undefined4 *)(unaff_r4 + 0x210);
  in_stack_0000009c = *(undefined4 *)(unaff_r4 + 0x204);
  if ((in_stack_000000a0 <= 0.01) || (in_stack_00000094 <= 0.01)) {
    in_stack_000000a8 = 0;
    in_stack_00000094 = 0.0;
  }
  func_0x0c18788a(unaff_r4 + 0x1e0,&stack0x00000078,0x40);
  *unaff_r7 = in_stack_00000078;
  unaff_r7[1] = in_stack_0000007c;
  unaff_r7[2] = in_stack_00000080;
  unaff_r7[3] = in_stack_00000084;
  unaff_r7[4] = in_stack_00000088;
  unaff_r7[5] = in_stack_0000008c;
  unaff_r7[6] = in_stack_00000090;
  unaff_r7[7] = in_stack_00000094;
  unaff_r7[8] = in_stack_00000098;
  unaff_r7[9] = in_stack_0000009c;
  unaff_r7[10] = in_stack_000000a0;
  unaff_r7[0xb] = in_stack_000000a4;
  unaff_r7[0xc] = in_stack_000000a8;
  unaff_r7[0xd] = in_stack_000000ac;
  unaff_r7[0xe] = in_stack_000000b0;
  unaff_r7[0xf] = in_stack_000000b4;
  return;
}


