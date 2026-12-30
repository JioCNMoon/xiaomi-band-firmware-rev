// FUN_0c403f2a @ 0xc403f2a  (thumb)

float FUN_0c403f2a(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  float fVar6;
  
  fVar2 = (float)draw_focus_message_detail();
  iVar1 = 0;
  fVar6 = 0.0;
  do {
    fVar3 = (float)FUN_0c3f44bc();
    if ((fVar3 < 50.0 == NAN(fVar3)) && (fVar3 = (float)FUN_0c3f44bc(), fVar3 <= 100.0)) {
      fVar6 = fVar6 + 1.0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xb);
  fVar3 = (float)FUN_0c3f44bc();
  if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
    fVar3 = 0.0;
  }
  else {
    uVar4 = FUN_0c3f44bc();
    uVar4 = FUN_0c486028(uVar4);
    uVar5 = FUN_0c48f1e8(uVar4);
    fVar3 = (float)FUN_0c4866c8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  return -param_1 * 0.065 + 7.601 + -fVar6 * 1.08 + -fVar2 * 0.056 + -fVar3 * 0.703;
}


