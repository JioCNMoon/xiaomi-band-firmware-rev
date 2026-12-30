// FUN_0c6b50d4 @ 0xc6b50d4  (thumb)

void FUN_0c6b50d4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  float *unaff_r6;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  char cStack00000024;
  
  fVar5 = (float)unaff_d8;
  if ((param_1 == 0) &&
     (fVar4 = *(float *)(unaff_r4 + 0x27c), fVar4 == 80.0 || fVar4 < 80.0 != NAN(fVar4))) {
    if ((fVar5 != 20.0 && fVar5 < 20.0 == NAN(fVar5)) && ((int)((uint)(fVar5 < 65.0) << 0x1f) < 0))
    {
      uVar1 = FUN_0c67ddfc(fVar4 - fVar5);
      uVar3 = FUN_0c682834(uVar1);
      iVar2 = FUN_0c67e3a4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40140000);
      if (iVar2 != 0) goto LAB_0c6b5106;
      uVar1 = FUN_0c67ddfc((fVar5 + *(float *)(unaff_r4 + 0x27c)) * 0.5);
      uVar3 = FUN_0c685550(uVar1);
      uVar1 = FUN_0c67e49c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
    }
  }
  else if ((fVar5 == 20.0 || fVar5 < 20.0 != NAN(fVar5)) ||
          (-1 < (int)((uint)(fVar5 < 65.0) << 0x1f))) {
    *(undefined4 *)(unaff_r4 + 0x27c) = *(undefined4 *)(unaff_r4 + 0x284);
  }
  else {
LAB_0c6b5106:
    *(float *)(unaff_r4 + 0x27c) = fVar5;
  }
  uVar6 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  uVar1 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x284));
  uVar3 = FUN_0c685550(uVar1);
  iVar2 = FUN_0c67e3a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20));
  fVar5 = *(float *)(unaff_r4 + 0x27c);
  fVar4 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (iVar2 == 0) {
    if (((fVar5 == 60.0 || fVar5 < 60.0 != NAN(fVar5)) ||
        (fVar4 == 50.0 || fVar4 < 50.0 != NAN(fVar4))) ||
       (fVar5 == fVar4 || fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4)))) goto LAB_0c6b52f0;
  }
  else if ((-1 < (int)((uint)(fVar5 < fVar4) << 0x1f)) || (-1 < (int)((uint)(fVar4 < 60.0) << 0x1f))
          ) goto LAB_0c6b52f0;
  *(float *)(unaff_r4 + 0x27c) = fVar4;
LAB_0c6b52f0:
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1450);
  if ((*(char *)(unaff_r4 + 0x2b0) != '\0') && (*(float *)(unaff_r4 + 0x27c) != -1.0)) {
    FUN_0c67ddfc(*(float *)(unaff_r4 + 0x27c));
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd145d);
    uVar1 = FUN_0c6b4630(*(undefined4 *)(unaff_r4 + 0x2c0),*(undefined4 *)(unaff_r4 + 0x2c4),
                         *(undefined4 *)(unaff_r4 + 0x2a8),*(undefined4 *)(unaff_r4 + 0x2ac));
    *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
    FUN_0c67ddfc(uVar1);
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1473);
  }
  cStack00000024 = (char)(int)(*(float *)(unaff_r4 + 0x27c) + 0.5);
  *unaff_r6 = (float)(longlong)(int)cStack00000024;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c67ddfc((float)(longlong)(int)cStack00000024);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1480);
  return;
}


