//  @ 0xc4469de  (thumb)

void FUN_0c4469de(void)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  char cVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  char in_NG;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
  
  if (in_NG == '\0') {
    fVar7 = *(float *)(unaff_r4 + 0x90);
  }
  else {
    fVar7 = (float)func_0x0c4014ec(*(undefined4 *)(unaff_r4 + 0x98));
    fVar7 = fVar7 * *(float *)(unaff_r4 + 0x224);
    *(float *)(unaff_r4 + 0x90) = fVar7;
  }
  uVar2 = *(uint *)(unaff_r4 + 0x88);
  uVar4 = *(uint *)(unaff_r4 + 0x8c);
  fVar7 = *(float *)(unaff_r4 + 0x7c) + (float)((ulonglong)unaff_d8 >> 0x20) * fVar7;
  *(float *)(unaff_r4 + 0x7c) = fVar7;
  if ((unaff_r10 < uVar4 || uVar4 - unaff_r10 < (uint)(unaff_r6 <= uVar2)) ||
     (uVar2 == 0 && uVar4 == 0)) {
    *(uint *)(unaff_r4 + 0x88) = unaff_r6;
    *(uint *)(unaff_r4 + 0x8c) = unaff_r10;
  }
  else {
    fVar3 = (float)func_0x0c4868f8(unaff_r6 - uVar2,(unaff_r10 - uVar4) - (uint)(unaff_r6 < uVar2));
    fVar3 = fVar3 / 1000.0;
    if (fVar3 != 0.9 && fVar3 < 0.9 == NAN(fVar3)) {
      uVar2 = *(uint *)(unaff_r4 + 0xd4);
      *(float *)(unaff_r4 + (uVar2 % 10) * 4 + 0xd8) = (fVar7 - *(float *)(unaff_r4 + 0x84)) / fVar3
      ;
      *(uint *)(unaff_r4 + 0xd4) = uVar2 + 1;
      uVar2 = *(uint *)(unaff_r4 + 0xa8);
      if (2 < uVar2) {
        fVar10 = 0.0;
        if (9 < uVar2) {
          uVar2 = 10;
        }
        cVar6 = '\0';
        fVar8 = 100.0;
        pfVar5 = (float *)(unaff_r4 + 0xac);
        fVar11 = fVar10;
        do {
          fVar9 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          bVar1 = fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10));
          fVar10 = (float)((uint)bVar1 * (int)fVar9 + (uint)!bVar1 * (int)fVar10);
          cVar6 = cVar6 + '\x01';
          if (fVar9 <= fVar8) {
            fVar8 = fVar9;
          }
          fVar11 = fVar11 + fVar9;
        } while (cVar6 < (char)uVar2);
        fVar10 = ((fVar11 - fVar10) - fVar8) / (float)(longlong)(int)(uVar2 - 2);
        if (((fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) &&
            (fVar10 = 1.0 / fVar10, fVar10 < 0.1 == NAN(fVar10))) &&
           ((int)((uint)(fVar10 < 2.4) << 0x1f) < 0)) {
          *(float *)(unaff_r4 + 0x80) = fVar10;
        }
      }
      *(uint *)(unaff_r4 + 0x88) = unaff_r6;
      *(uint *)(unaff_r4 + 0x8c) = unaff_r10;
      uVar2 = *(uint *)(unaff_r4 + 0xa8);
      *(float *)(unaff_r4 + 0x84) = fVar7;
      fVar7 = (float)func_0x0c486908(unaff_r8 - *(uint *)(unaff_r4 + 0xa0),
                                     (unaff_r9 - *(int *)(unaff_r4 + 0xa4)) -
                                     (uint)(unaff_r8 < *(uint *)(unaff_r4 + 0xa0)));
      uVar4 = uVar2 + 1;
      *(float *)(unaff_r4 + (uVar2 % 10 + 0xc) * 4 + 0x7c) = fVar7 / fVar3;
      *(uint *)(unaff_r4 + 0xa8) = uVar4;
      if (2 < uVar4) {
        fVar7 = 0.0;
        if (9 < uVar4) {
          uVar4 = 10;
        }
        cVar6 = '\0';
        fVar3 = 100.0;
        pfVar5 = (float *)(unaff_r4 + 0xac);
        fVar10 = fVar7;
        do {
          fVar8 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          bVar1 = fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7));
          fVar7 = (float)((uint)bVar1 * (int)fVar8 + (uint)!bVar1 * (int)fVar7);
          cVar6 = cVar6 + '\x01';
          if (fVar8 <= fVar3) {
            fVar3 = fVar8;
          }
          fVar10 = fVar10 + fVar8;
        } while (cVar6 < (char)uVar4);
        fVar7 = ((fVar10 - fVar7) - fVar3) / (float)(longlong)(int)(uVar4 - 2);
        if ((fVar7 < 0.5 == NAN(fVar7)) && (fVar7 <= 4.0)) {
          *(float *)(unaff_r4 + 0x78) = fVar7;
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


