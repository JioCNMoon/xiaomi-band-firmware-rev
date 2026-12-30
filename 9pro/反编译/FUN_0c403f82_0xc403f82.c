// FUN_0c403f82 @ 0xc403f82  (thumb)

float FUN_0c403f82(float param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 unaff_d8;
  float unaff_s18;
  
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    fVar1 = 0.0;
  }
  else {
    uVar2 = FUN_0c3f44bc();
    uVar2 = FUN_0c486028(uVar2);
    uVar3 = FUN_0c48f1e8(uVar2);
    fVar1 = (float)FUN_0c4866c8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  return -unaff_s18 * 0.065 + 7.601 + -(float)((ulonglong)unaff_d8 >> 0x20) * 1.08 +
         -(float)unaff_d8 * 0.056 + -fVar1 * 0.703;
}


