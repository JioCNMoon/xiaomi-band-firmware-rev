// FUN_0c763990 @ 0xc763990  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c763c58) */
/* WARNING: Removing unreachable block (ram,0x0c763c5c) */
/* WARNING: Removing unreachable block (ram,0x0c763c6a) */
/* WARNING: Removing unreachable block (ram,0x0c763c0a) */
/* WARNING: Removing unreachable block (ram,0x0c763c2c) */

void FUN_0c763990(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0c596f60(iRam2010e010,0);
  uVar2 = unaff_r7[2];
  uVar3 = unaff_r7[3];
  uVar4 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  unaff_r7[2] = uVar4;
  unaff_r7[1] = unaff_r6;
  *unaff_r7 = uVar3;
  unaff_r7[-1] = uVar2;
  iVar1 = iRam2010e014;
  if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
    unaff_r7[-4] = iRam2010e010;
    unaff_r7[-6] = 0x2cddbb4c;
    unaff_r7[-5] = iVar1;
    FUN_0ca4ef40(3,0,0x2cc8adb0,0x2cbe2cf8);
    return;
  }
  unaff_r7[-6] = 0x2cddbb4c;
  unaff_r7[-5] = 2;
  FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8);
  uRam200e2f8c = 2;
  cRam2010e018 = cRam200e2f8d;
  if (cRam200e2f8d == '\b') {
    unaff_r7[-6] = 0x2cddbb4c;
    FUN_0ca4ef40(6,0,0x2cc8ae10,0x2cbe2cf8);
    iVar1 = FUN_0c763708();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x68))();
    }
    if (cRam2010e018 == '\t') {
      FUN_0c8f7474(0x2d,1);
    }
  }
  else if (cRam200e2f8d == '\t') {
    FUN_0c8f7474(0x2d,1);
  }
  cRam200e2f8d = 2;
  if (pcRam2cddbb74 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2cddbb74)(0);
    return;
  }
  unaff_r7[-6] = 0x2cddbb4c;
  unaff_r7[-5] = 2;
  FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8);
  return;
}


