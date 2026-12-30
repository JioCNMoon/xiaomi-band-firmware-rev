// FUN_0c5f3ab4 @ 0xc5f3ab4  (thumb)

undefined4 FUN_0c5f3ab4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int unaff_r7;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  
  if (param_1 < 0) {
    FUN_0c5ed29c(0x2cbfe08c);
    return 0;
  }
  *(undefined1 *)(unaff_r7 + 3) = 0;
  FUN_0c22982c(param_1,0xa86,unaff_r7 + 3);
  fVar4 = *(float *)(unaff_r7 + 4);
  if (*(char *)(unaff_r7 + 3) == -0x1b) {
    cVar1 = FUN_0c322d9c();
    if ((byte)(cVar1 - 1U) < 2) {
      fVar3 = 1200.0;
    }
    else {
      fVar3 = 550.0;
    }
  }
  else {
    fVar3 = 6000.0;
  }
  uVar5 = FUN_0c67ddfc((fVar4 * 1.0) / fVar3);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c5ed29c(0x2cbfe0b0,uVar2,(int)uVar5,uVar2);
  FUN_0c229650(param_1);
  return unaff_r4;
}


