// FUN_0c5f3aa8 @ 0xc5f3aa8  (thumb)

undefined4 FUN_0c5f3aa8(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r7;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  
  FUN_0c130d20();
  iVar2 = FUN_0c2297ac(0x2ccf2f44,0);
  if (iVar2 < 0) {
    FUN_0c5ed29c(0x2cbfe08c);
    return 0;
  }
  *(undefined1 *)(unaff_r7 + 3) = 0;
  FUN_0c22982c(iVar2,0xa86,unaff_r7 + 3);
  fVar5 = *(float *)(unaff_r7 + 4);
  if (*(char *)(unaff_r7 + 3) == -0x1b) {
    cVar1 = FUN_0c322d9c();
    if ((byte)(cVar1 - 1U) < 2) {
      fVar4 = 1200.0;
    }
    else {
      fVar4 = 550.0;
    }
  }
  else {
    fVar4 = 6000.0;
  }
  uVar6 = FUN_0c67ddfc((fVar5 * 1.0) / fVar4);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_0c5ed29c(0x2cbfe0b0,uVar3,(int)uVar6,uVar3);
  FUN_0c229650(iVar2);
  return unaff_r4;
}


