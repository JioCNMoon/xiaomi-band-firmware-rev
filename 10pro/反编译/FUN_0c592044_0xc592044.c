// FUN_0c592044 @ 0xc592044  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c592044(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_5c [8];
  char acStack_54 [8];
  uint uStack_4c;
  undefined4 uStack_48;
  
  readjust_scroll(acStack_5c,7);
  if ((acStack_5c[0] != '\0') && (cRam2011e9f1 != '\x11')) {
    readjust_scroll(acStack_54,1);
    if (acStack_54[0] != '\x02') {
      FUN_0c130d20(6,0x2cbe2864,0x2cbe266c,0x2cd3c2fc);
      if (iRam2011e9fc != 0) {
        func_0x0c4c8c08();
        iRam2011e9fc = 0;
      }
      func_0x0c4c8980(&uStack_4c,0,0x2c);
      uStack_48 = _FUN_0c592190;
      (*pcRam200eb6e0)(&uStack_4c);
      return;
    }
    iRam2011e9f8 = iRam2011e9f8 + -1;
    if (0 < iRam2011e9f8) {
      if (iRam2011ea00 == 0) {
        return;
      }
      uStack_4c = func_0x0c4c9448(uRam2011ea04,0,0x27);
      uVar2 = uRam2cd1a744;
      uVar3 = uRam2cd1a740;
      if ((uStack_4c & 0xff) != 1) {
        FUN_0c99fd80(iRam2011ea00,0,0x2cbbd668,iRam2011e9f8);
        iVar1 = iRam2011ea00;
        uVar3 = FUN_0c125c54(uVar3,uVar2,iRam2011e9f8);
        FUN_0c99fd80(iVar1,1,0x2cb417c4,uVar3);
        return;
      }
      func_0x0c4c9160(iRam2011ea00,0);
      FUN_0c99fd80(iRam2011ea00,0,0x2cb417c4,0x2cb31d9c);
      iVar1 = iRam2011ea00;
      uVar3 = FUN_0c125c54(uVar3,uVar2,iRam2011e9f8);
      FUN_0c99fd80(iVar1,1,0x2cb417c4,uVar3);
      FUN_0c99fd80(iRam2011ea00,2,0x2cbbd668,iRam2011e9f8);
      return;
    }
  }
  if (iRam2011e9fc != 0) {
    func_0x0c4c8c08();
    iRam2011e9fc = 0;
  }
  FUN_0c591ccc();
  return;
}


