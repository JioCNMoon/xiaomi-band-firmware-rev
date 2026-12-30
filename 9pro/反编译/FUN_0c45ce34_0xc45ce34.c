// FUN_0c45ce34 @ 0xc45ce34  (thumb)

void FUN_0c45ce34(void)

{
  int iVar1;
  float *pfVar2;
  byte bVar3;
  uint uVar4;
  int unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  float *pfVar5;
  float *unaff_r8;
  float *pfVar6;
  float *unaff_r10;
  float *unaff_r11;
  char in_ZR;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined4 uStack00000000;
  float *in_stack_0000000c;
  float *in_stack_00000010;
  
  if (in_ZR != '\0') {
    pfVar2 = (float *)0x200e1dbc;
    pfVar5 = unaff_r6;
    for (pfVar6 = unaff_r5; pfVar6 != unaff_r10; pfVar6 = pfVar6 + 1) {
      fVar7 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      *pfVar2 = *pfVar6 + fVar7 * 0.02;
      pfVar2 = pfVar2 + 1;
    }
    pfVar5 = (float *)0x200e1d94;
    uStack00000000 = 0x200e1d94;
    iVar1 = FUN_0c3fc27e(0x3ca3d70a);
    if (iVar1 == 0) {
      pfVar2 = (float *)0x200e1d94;
      for (pfVar6 = unaff_r5; pfVar6 != unaff_r10; pfVar6 = pfVar6 + 1) {
        fVar7 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        *unaff_r8 = *pfVar6 + fVar7 * 0.04;
        unaff_r8 = unaff_r8 + 1;
      }
      pfVar6 = (float *)0x200e1da8;
      uStack00000000 = 0x200e1da8;
      iVar1 = FUN_0c3fc27e(0x3d23d70a);
      if (iVar1 == 0) {
        for (; unaff_r11 != unaff_r10; unaff_r11 = unaff_r11 + 1) {
          fVar8 = *unaff_r6;
          unaff_r6 = unaff_r6 + 1;
          fVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          fVar10 = *in_stack_0000000c;
          in_stack_0000000c = in_stack_0000000c + 1;
          fVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          *unaff_r11 = *unaff_r11 + (fVar10 + (fVar8 + fVar7) * 2.0 + fVar9) * 0.04 * 0.16666667;
        }
        fVar7 = (float)unaff_d8 * (float)((ulonglong)unaff_d8 >> 0x20);
        for (bVar3 = 0; uVar4 = (uint)bVar3, uVar4 <= *(byte *)(unaff_r4 + 1); bVar3 = bVar3 + 1) {
          fVar7 = fVar7 + *(float *)(*(int *)(unaff_r4 + 8) + (*(byte *)(unaff_r4 + 1) - uVar4) * 4)
                          * unaff_r5[uVar4];
        }
        *in_stack_00000010 = fVar7;
      }
    }
  }
  return;
}


