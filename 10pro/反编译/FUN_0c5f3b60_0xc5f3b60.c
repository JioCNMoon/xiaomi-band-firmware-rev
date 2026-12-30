// FUN_0c5f3b60 @ 0xc5f3b60  (thumb)

int FUN_0c5f3b60(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  char cStack_25;
  float fStack_24;
  
  iVar2 = FUN_0c5f3878(&fStack_24);
  if (iVar2 == 0) {
    FUN_0c5ed29c(0x2cbfe104);
  }
  else {
    uVar5 = FUN_0c67ddfc(fStack_24);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_0c130d20(6,0x2cbfe11c,(int)uVar5,uVar4);
    if ((int)((uint)(fStack_24 < 10.0) << 0x1f) < 0) {
      FUN_0c5ed29c(0x2cbfe138,extraout_r1,(int)uVar5,uVar4);
    }
    else {
      iVar3 = FUN_0c2297ac(0x2ccf2f44,0);
      if (iVar3 < 0) {
        FUN_0c5ed29c(0x2cbfe08c);
      }
      else {
        cStack_25 = '\0';
        FUN_0c22982c(iVar3,0xa86,&cStack_25);
        FUN_0c229650(iVar3);
        if (cStack_25 == -0x1b) {
          cVar1 = FUN_0c322d9c();
          if ((byte)(cVar1 - 1U) < 2) {
            fRam20124d68 = 240000.0;
          }
          else {
            fRam20124d68 = 110000.0;
          }
        }
        else {
          fRam20124d68 = 1.2e+06;
        }
        fRam20124d68 = fRam20124d68 / fStack_24;
        iVar3 = FUN_0c5f7aa0(0x2cb6fa00,(int)(fRam20124d68 * 1000.0));
        if (-1 < iVar3) {
          uVar5 = FUN_0c67ddfc(fRam20124d68);
          uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          FUN_0c5ed29c(0x2cbfe154,uVar4,(int)uVar5,uVar4);
          return iVar2;
        }
        FUN_0c130d20(3,0x2cbfdfd0);
        FUN_0c130d20(3,0x2cbfe170);
      }
    }
  }
  return 0;
}


