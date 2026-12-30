// FUN_0c6d7f86 @ 0xc6d7f86  (thumb)

void FUN_0c6d7f86(void)

{
  int unaff_r5;
  int unaff_r7;
  float fVar1;
  
  FUN_0c6950e8();
  fVar1 = *(float *)(*(int *)(unaff_r5 + 0x370) + 0x20c);
  *(undefined1 *)(unaff_r7 + 1) = 1;
  *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(unaff_r5 + 0x19);
  if (fVar1 == 0.8 || fVar1 < 0.8 != NAN(fVar1)) {
    if (fVar1 == 0.6 || fVar1 < 0.6 != NAN(fVar1)) {
      *(bool *)(unaff_r7 + 3) = fVar1 != 0.5 && fVar1 < 0.5 == NAN(fVar1);
    }
    else {
      *(undefined1 *)(unaff_r7 + 3) = 2;
    }
  }
  else {
    *(undefined1 *)(unaff_r7 + 3) = 3;
  }
  return;
}


