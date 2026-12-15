// FUN_0c713578 @ 0xc713578  (thumb)

void FUN_0c713578(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (iRam2010a360 != 0) {
    if (iRam200de52c != 0) {
      iRam200de52c = FUN_0ca53f70(0x2cc7b94c,0);
      if (iRam200de52c == 0) {
        iRam200de52c = 0;
      }
      else {
        iVar2 = FUN_0c9136f0(0x2cc7b94c);
        if (iVar2 == 0) {
          iRam200de52c = 0xffffffff;
          FUN_0ca4ef40(3,0,0x2cc7b960,0x2cc452d0,0x2cdd6620);
          return;
        }
        iRam200de52c = 0;
      }
    }
    piVar1 = (int *)FUN_0c1ff578(iRam2010a360);
    if (piVar1 != (int *)0x0) {
      iVar2 = FUN_0c1ff808(piVar1,0x2cc7ba6c);
      if (iVar2 == 0) {
        if (piVar1 == (int *)0x0) {
          return;
        }
        do {
          iVar2 = piVar1[3];
          piVar5 = (int *)*piVar1;
          if (-1 < iVar2 << 0x17) {
            if (piVar1[2] != 0) {
              FUN_0c1feff0();
              iVar2 = piVar1[3];
              if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
            }
            if (piVar1[4] != 0) {
              (*pcRam200d2c80)();
              iVar2 = piVar1[3];
            }
          }
LAB_0c1ff01c:
          if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
            (*pcRam200d2c80)();
          }
          (*pcRam200d2c80)(piVar1);
          piVar1 = piVar5;
          if (piVar5 == (int *)0x0) {
            return;
          }
        } while( true );
      }
      FUN_0c1ffed0(piVar1,0x2cc7ba6c);
      iVar3 = FUN_0c1ff65c(piVar1);
      FUN_0c1feff0(piVar1);
      iVar2 = iRam2010a360;
      if (iVar3 != 0) {
        iVar4 = func_0x0c5975d8(iVar3);
        iVar2 = norflash_calib_magic_word_valid_3(iVar2,iVar4 + 1);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0,0x2cdd65a0);
FUN_0c200308:
                    /* WARNING: Could not recover jumptable at 0x0c200316. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam200d2c80)(iVar3);
          return;
        }
        iRam2010a360 = iVar2;
        func_0x0c596378(iVar2,iVar3);
        iVar2 = func_0x0c5975d8(iVar3);
        if (iVar2 != 0) {
          if (iRam2010a33c != 0) {
            FUN_0ca57f88();
          }
          if (iRam2010a340 != 0) {
            FUN_0ca57f88();
          }
          iRam2010a33c = FUN_0ca4e878(0x2cc7b9cc);
          iRam2010a340 = FUN_0ca57fd4(iVar2);
          func_0x0c595e30(iRam2010a340,iVar3,iVar2);
          iRam2010a344 = iVar2;
          FUN_0ca6c144(1,0x2010a348,0xc712de9,0x2010a33c,0);
          goto FUN_0c200308;
        }
        FUN_0ca3dfe4(0x2cc7b8f0,0xbc,0);
      }
      FUN_0ca4ef40(3,0,0x2cc7b9ac,0x2cc452d0,0x2cdd65a0);
    }
  }
  return;
}


