// FUN_0c8bd502 @ 0xc8bd502  (thumb)

void FUN_0c8bd502(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int unaff_r4;
  float fVar2;
  
  if (fRam2011711c == 100000.0 || fRam2011711c < 100000.0 != NAN(fRam2011711c)) {
    fVar2 = fRam2011711c / 1000.0;
  }
  else {
    fVar2 = 100.0;
  }
  *(undefined1 *)(param_2 + 8) = 0;
  uVar1 = FUN_0c8bda80(0x2118);
  *(float *)(unaff_r4 + 4) = fVar2;
  *(undefined1 *)(unaff_r4 + 9) = uVar1;
  *(undefined1 *)(unaff_r4 + 10) = 1;
  return;
}


