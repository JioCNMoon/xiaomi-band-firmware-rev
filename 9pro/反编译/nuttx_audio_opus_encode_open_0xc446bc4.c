// nuttx_audio_opus_encode_open @ 0xc446bc4  (thumb)

void nuttx_audio_opus_encode_open(void)

{
  bool bVar1;
  float *pfVar2;
  char cVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char in_CY;
  float fVar4;
  float fVar5;
  float in_s15;
  float fVar6;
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
  
  if (in_CY != '\0') {
    unaff_r6 = 10;
  }
  cVar3 = '\0';
  fVar4 = 100.0;
  pfVar2 = (float *)(unaff_r4 + 0xac);
  fVar6 = in_s15;
  do {
    fVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    bVar1 = fVar5 < in_s15 == (NAN(fVar5) || NAN(in_s15));
    in_s15 = (float)((uint)bVar1 * (int)fVar5 + (uint)!bVar1 * (int)in_s15);
    cVar3 = cVar3 + '\x01';
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
    fVar6 = fVar6 + fVar5;
  } while (cVar3 < (char)unaff_r6);
  fVar4 = ((fVar6 - in_s15) - fVar4) / (float)(longlong)(unaff_r6 + -2);
  if ((fVar4 < 0.5 == NAN(fVar4)) && (fVar4 <= 4.0)) {
    *(float *)(unaff_r4 + 0x78) = fVar4;
  }
  *(undefined4 *)(unaff_r4 + 0xa0) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0xa4) = unaff_r9;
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


