// FUN_0c5f3a0c @ 0xc5f3a0c  (thumb)

int FUN_0c5f3a0c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  char cStack_1d;
  float fStack_1c;
  
  iVar2 = FUN_0c5f3878(&fStack_1c);
  if (iVar2 == 0) {
    FUN_0c5ed29c(0x2cbfe03c);
    return 0;
  }
  iVar3 = FUN_0c31afe0(0x2cb6fa00,0);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbfe008,0);
  }
  else {
    fVar6 = (float)(longlong)iVar3 / 1000.0;
    if (fVar6 != 0.0) {
      iVar3 = FUN_0c2297ac(0x2ccf2f44,0);
      goto joined_r0x0c5f3aba;
    }
  }
  FUN_0c130d20(3,0x2cbfe054);
  iVar3 = FUN_0c2297ac(0x2ccf2f44,0);
  fVar6 = 1.0;
joined_r0x0c5f3aba:
  if (iVar3 < 0) {
    FUN_0c5ed29c(0x2cbfe08c);
    return 0;
  }
  cStack_1d = '\0';
  FUN_0c22982c(iVar3,0xa86,&cStack_1d);
  if (cStack_1d == -0x1b) {
    cVar1 = FUN_0c322d9c();
    if ((byte)(cVar1 - 1U) < 2) {
      fVar5 = 1200.0;
    }
    else {
      fVar5 = 550.0;
    }
  }
  else {
    fVar5 = 6000.0;
  }
  uVar7 = FUN_0c67ddfc((fStack_1c * fVar6) / fVar5);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  FUN_0c5ed29c(0x2cbfe0b0,uVar4,(int)uVar7,uVar4);
  FUN_0c229650(iVar3);
  return iVar2;
}


