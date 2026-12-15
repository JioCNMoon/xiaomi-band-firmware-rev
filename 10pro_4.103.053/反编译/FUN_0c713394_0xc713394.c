// FUN_0c713394 @ 0xc713394  (thumb)

void FUN_0c713394(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    return;
  }
  if ((iRam200de52c != 0) && (iRam200de52c = FUN_0ca53f70(0x2cc7b94c,0), iRam200de52c != 0)) {
    iVar2 = FUN_0c9136f0(0x2cc7b94c);
    if (iVar2 == 0) {
      iRam200de52c = 0xffffffff;
      FUN_0ca4ef40(3,0,0x2cc7b960,0x2cc452d0,0x2cdd6620);
      return;
    }
    iRam200de52c = 0;
  }
  if (iRam2010a360 == 0) goto LAB_0c713510;
  piVar1 = (int *)FUN_0c1ff578();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = FUN_0c1ff808(piVar1,0x2cc7ba6c);
    iVar3 = FUN_0c2002d0();
    if (iVar3 == 0) {
      FUN_0c1ffed0(piVar1,0x2cc7ba6c);
      iVar2 = FUN_0c2000e8();
      FUN_0c1ff898(piVar1,0x2cc7ba6c,iVar2);
    }
    else if (iVar2 != 0) {
      for (piVar6 = *(int **)(iVar2 + 8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        iVar3 = FUN_0c2002b4(piVar6);
        if (iVar3 != 0) {
          uVar4 = FUN_0c1fefa8(piVar6);
          iVar3 = func_0x0c597140(uVar4,param_1);
          if (iVar3 == 0) {
            if (piVar1 == (int *)0x0) {
              return;
            }
            goto LAB_0c1feffa;
          }
        }
      }
    }
    uVar4 = FUN_0c200090(param_1);
    FUN_0c1ff860(iVar2,uVar4);
    iVar3 = FUN_0c1ff65c(piVar1);
    FUN_0c1feff0(piVar1);
    iVar2 = iRam2010a360;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7b9ac,0x2cc452d0,0x2cdd65c8);
      return;
    }
    iVar5 = func_0x0c5975d8(iVar3);
    iVar2 = norflash_calib_magic_word_valid_3(iVar2,iVar5 + 1);
    if (iVar2 == 0) break;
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
      FUN_0ca6c144(1,0x2010a348,0xc712de9,0x2010a33c,0,0);
      goto FUN_0c200308;
    }
    FUN_0ca3dfe4(0x2cc7b8f0,0xbc,0);
    param_1 = 0;
LAB_0c713510:
    piVar1 = (int *)FUN_0c20010c();
  }
  FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0,0x2cdd65c8);
FUN_0c200308:
                    /* WARNING: Could not recover jumptable at 0x0c200316. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200d2c80)(iVar3);
  return;
LAB_0c1feffa:
  iVar2 = piVar1[3];
  piVar6 = (int *)*piVar1;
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
  piVar1 = piVar6;
  if (piVar6 == (int *)0x0) {
    return;
  }
  goto LAB_0c1feffa;
}


