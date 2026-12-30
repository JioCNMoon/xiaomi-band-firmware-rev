// FUN_0c69de3c @ 0xc69de3c  (thumb)

void FUN_0c69de3c(void)

{
  bool bVar1;
  int unaff_r4;
  int unaff_r5;
  float *unaff_r7;
  int unaff_r8;
  float fVar2;
  int in_s15;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar3;
  float fVar4;
  undefined8 unaff_d10;
  
  while( true ) {
    *(int *)(unaff_r4 + 0x930) = in_s15;
    *(int *)(unaff_r4 + 0x934) = *(int *)(unaff_r4 + 0x934) + (int)((ulonglong)unaff_d8 >> 0x20);
    *(float *)(unaff_r5 + 0x30) =
         *(float *)(unaff_r4 + 0x98c) + (float)((ulonglong)unaff_d10 >> 0x20);
    FUN_0c69d8c4();
    unaff_r8 = unaff_r8 + 1;
    if ((int)unaff_d8 == unaff_r8) break;
    fVar3 = *(float *)(unaff_r4 + 0x984);
    *unaff_r7 = fVar3 + unaff_s18;
    fVar2 = *(float *)(unaff_r5 + 0x2a00);
    fVar4 = (float)unaff_d10;
    bVar1 = fVar2 < fVar4 == (NAN(fVar2) || NAN(fVar4));
    fVar2 = unaff_s18 /
            (float)((uint)(fVar2 != fVar4 && bVar1) * (int)fVar2 +
                   (uint)(fVar2 == fVar4 || !bVar1) * (int)fVar4);
    FUN_0c67ddfc(fVar2);
    FUN_0c67ddfc(fVar3);
    FUN_0c36f218(2);
    in_s15 = (int)((float)*(ushort *)(unaff_r4 + 0x988) + fVar2);
    unaff_d8 = CONCAT44((int)fVar2,(int)unaff_d8);
  }
  return;
}


