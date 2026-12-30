// FUN_0c6d2fbc @ 0xc6d2fbc  (thumb)

void FUN_0c6d2fbc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  float fVar4;
  float fVar5;
  undefined8 unaff_d8;
  float fVar6;
  
  if (!in_CY || in_ZR) {
    fVar4 = 0.95;
  }
  else {
    fVar4 = (float)((uint)(param_4 == 4) * 0x3f666666 + (uint)(param_4 != 4) * 0x3f59999a);
  }
  fVar6 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar5 = (float)unaff_d8;
  if ((((fVar6 != fVar4 && fVar6 < fVar4 == (NAN(fVar6) || NAN(fVar4))) &&
       (*(int *)(unaff_r7 + 0x24) != 0)) && (fVar5 < 60.0 == NAN(fVar5))) &&
     ((int)((uint)(fVar5 < 100.0) << 0x1f) < 0)) {
    *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar5) * (int)fVar5;
    unaff_r4[0xae] = 1;
    *unaff_r4 = *(byte *)(unaff_r7 + 0x34);
    FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff54,*(undefined4 *)(unaff_r7 + 0x28));
    param_3 = (uint)unaff_r4[0xb5];
  }
  if (param_3 == 1) {
    bVar1 = unaff_r4[0xae];
    if (unaff_r4[8] < 8) goto LAB_0c6d28e0;
    fVar4 = *(float *)(unaff_r4 + 0x1cc);
    if (bVar1 == 0) {
      *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar5) * (int)fVar5;
      uVar2 = (uint)*(byte *)(unaff_r7 + 0x34);
      *unaff_r4 = *(byte *)(unaff_r7 + 0x34);
      if ((fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) &&
         (fVar5 != 80.0 && fVar5 < 80.0 == NAN(fVar5))) {
        *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar4) * (int)fVar4;
        uVar2 = (uint)*(byte *)(unaff_r7 + 0x34);
        *unaff_r4 = *(byte *)(unaff_r7 + 0x34);
      }
      if ((0x8c < uVar2) && ((int)((uint)(fVar6 < 0.8) << 0x1f) < 0)) {
        fVar4 = (float)FixedToFP(uVar2,0x20,0x20,1,0,0);
        *unaff_r4 = (0.0 < fVar4) * (char)(int)fVar4 + 5;
      }
      unaff_r4[0xae] = 1;
      FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff98,*(undefined4 *)(unaff_r7 + 0x28));
      bVar1 = unaff_r4[0xae];
      goto LAB_0c6d28e0;
    }
  }
  else {
    bVar1 = unaff_r4[0xae];
LAB_0c6d28e0:
    if (bVar1 == 0) {
      if (unaff_r4[8] != 0xc) {
        return;
      }
      FUN_0c36f218(2,0x2cc1fe14,0x2cc1ffcc,*(undefined4 *)(unaff_r7 + 0x28));
      if (fVar5 != 120.0 && fVar5 < 120.0 == NAN(fVar5)) {
        FUN_0c6d7510();
        return;
      }
      goto LAB_0c6d2f7c;
    }
  }
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x1c8));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x1cc));
  FUN_0c67ddfc();
  uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
  FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff64,uVar3);
  bVar1 = FUN_0c6d26cc(*unaff_r4,unaff_r4[0xb6],unaff_r4[0xb5]);
  *unaff_r4 = bVar1;
  FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff80,uVar3);
LAB_0c6d2f7c:
  FUN_0c6d7418(*(undefined4 *)(unaff_r4 + 0x1b8),*(undefined4 *)(unaff_r7 + 0x14),*unaff_r6,
               unaff_r6[1]);
  return;
}


