// FUN_0c6b13a4 @ 0xc6b13a4  (thumb)

void FUN_0c6b13a4(void)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  float *in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float in_s12;
  float fVar6;
  uint uVar7;
  float in_s15;
  float fVar8;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined4 in_stack_00000004;
  uint in_stack_0000000c;
  uint in_stack_00000058;
  
  *unaff_r8 = in_s15;
  *in_r3 = in_s12;
  if ((in_stack_0000000c < 5) && (in_stack_0000000c < unaff_r11)) {
    *(uint *)(unaff_r4 + 0x7a4) = unaff_r5;
  }
  else {
    fVar6 = 0.0;
    pfVar2 = unaff_r8;
    fVar8 = fVar6;
    for (bVar4 = 0; in_stack_0000000c != bVar4; bVar4 = bVar4 + 1) {
      fVar6 = fVar6 + *pfVar2;
      fVar8 = fVar8 + pfVar2[0xe] / (float)in_stack_0000000c;
      pfVar2 = pfVar2 + 1;
    }
    fVar6 = ((float)in_stack_0000000c * (float)unaff_d8) / fVar6;
    uVar7 = (uint)(0.0 < fVar6) * (int)fVar6;
    if ((uVar7 < unaff_r5 + 0x1e || uVar7 - (unaff_r5 + 0x1e) == 0) ||
       (fVar8 < in_s12 + 200.0 != (NAN(fVar8) || NAN(in_s12 + 200.0)))) {
      if ((unaff_r5 <= uVar7 + 0x1e) ||
         (in_s12 < fVar8 + 200.0 != (NAN(in_s12) || NAN(fVar8 + 200.0)))) {
        *(uint *)(unaff_r4 + 0x7a4) = uVar7;
        *(undefined1 *)(unaff_r4 + 0x81c) = 0;
        goto LAB_0c6b1436;
      }
      if (uVar7 != 0) goto LAB_0c6b1472;
    }
    else if (unaff_r5 != 0) {
LAB_0c6b1472:
      *(char *)(unaff_r4 + 0x81c) = *(char *)(unaff_r4 + 0x81c) + '\x01';
    }
    if (((2 < *(byte *)(unaff_r4 + 0x81c)) || (unaff_r5 == 0)) || (uVar7 == 0)) {
      *(uint *)(unaff_r4 + 0x7a4) = unaff_r5;
      *(char *)(unaff_r4 + 0x7a0) = (char)unaff_r11;
      for (bVar4 = 0; unaff_r11 != bVar4; bVar4 = bVar4 + 1) {
        *unaff_r8 = (float)*(uint *)((int)unaff_r8 + unaff_r7 + -1000);
        unaff_r8 = unaff_r8 + 1;
      }
      func_0x0c4c7d80(in_stack_00000004,unaff_r7 + 0x49c + unaff_r4,unaff_r11 << 2);
      *(undefined1 *)(unaff_r4 + 0x81c) = 0;
    }
  }
LAB_0c6b1436:
  *(undefined4 *)(unaff_r4 + 0x890) = *(undefined4 *)(unaff_r4 + 0x8a8);
  *(undefined4 *)(unaff_r4 + 0x894) = *(undefined4 *)(unaff_r4 + 0x8ac);
  *(float *)(unaff_r4 + 0x818) =
       (float)((ulonglong)unaff_d8 >> 0x20) + (float)unaff_d10 +
       (float)((ulonglong)unaff_d10 >> 0x20);
  *(undefined1 *)(unaff_r6 * 0x13c + unaff_r4 + 0x3b2) = 0;
  if (*(int *)(unaff_r4 + 0x14) == 0) {
    *(uint *)(unaff_r4 + 0x14) = unaff_r10;
  }
  if (*(uint *)(unaff_r4 + 0x14) < unaff_r10) {
    uVar7 = unaff_r10 - *(uint *)(unaff_r4 + 0x14);
  }
  else {
    uVar7 = 0;
  }
  if (unaff_r9 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = unaff_r9 * 2 - (uint)*(byte *)(unaff_r4 + 0xc) & 0xff;
  }
  iVar3 = in_stack_00000058 * (unaff_r9 + 2);
  cVar1 = (char)uVar5;
  if (iVar3 + (in_stack_00000058 >> 1) < uVar7) {
    bVar4 = cVar1 + 6;
  }
  else if ((iVar3 - in_stack_00000058) + (in_stack_00000058 >> 1) < uVar7) {
    bVar4 = cVar1 + 4;
  }
  else {
    if (uVar7 <= in_stack_00000058 * unaff_r9 + (in_stack_00000058 >> 1)) goto LAB_0c6b1286;
    bVar4 = cVar1 + 2;
  }
  uVar5 = (uint)bVar4;
LAB_0c6b1286:
  *(uint *)(unaff_r4 + 0x14) = unaff_r10;
  *(uint *)(unaff_r4 + 0x898) = *(int *)(unaff_r4 + 0x898) + uVar5;
  *(undefined1 *)(unaff_r4 + 0xc) = 0;
  return;
}


