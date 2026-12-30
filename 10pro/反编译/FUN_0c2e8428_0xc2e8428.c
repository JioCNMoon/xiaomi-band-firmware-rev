// FUN_0c2e8428 @ 0xc2e8428  (thumb)

void FUN_0c2e8428(void)

{
  int unaff_r7;
  float fVar1;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  FUN_0c2dea60();
  FUN_0c2debe0((int)((ulonglong)unaff_d9 >> 0x20));
  FUN_0c2dc5a0();
  FUN_0c2ddca8();
  fVar1 = *(float *)(unaff_r7 + 0x1c);
  if (NAN(fVar1)) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)((ulonglong)unaff_d8 >> 0x20);
    if ((*(int *)(unaff_r7 + 0x6c) == 2) && (fVar2 = 0.0, -1 < (int)((uint)(fVar1 < 0.0) << 0x1f)))
    {
      fVar2 = fVar1;
    }
  }
  FUN_0c2e0a9c(fVar2);
  FUN_0c2ddca8();
  return;
}


