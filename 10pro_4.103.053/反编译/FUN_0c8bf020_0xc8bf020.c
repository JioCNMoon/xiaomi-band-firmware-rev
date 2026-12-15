// FUN_0c8bf020 @ 0xc8bf020  (thumb)

void FUN_0c8bf020(void)

{
  short sVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  float fVar2;
  
  sVar1 = *(short *)(unaff_r4 + 0x60);
  *(short *)(unaff_r6 + 0x60) = sVar1;
  fVar2 = ((float)(longlong)(int)sVar1 * 9.0) / 5.0 + 32.0;
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    fVar2 = fVar2 - 0.5;
  }
  else {
    fVar2 = fVar2 + 0.5;
  }
  *(float *)(unaff_r7 + 8) = (float)(longlong)(int)fVar2;
  *(undefined1 *)(unaff_r7 + 0xc) = 0;
  FUN_0c8be830();
  return;
}


