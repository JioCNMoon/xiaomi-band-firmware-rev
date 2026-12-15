// FUN_0c71052c @ 0xc71052c  (thumb)

void FUN_0c71052c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc7b0ec,0x2cc7b4b4,0x2cdd6280);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd6044);
  }
  else if (*(int *)(iRam2010a2f8 + 4) == 0) {
    FUN_0ca4ef40(3,0,0x2cc7af40,0x2cc7b4b4,0x2cdd6044,0,unaff_r4,unaff_r5);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)((uint)*(byte *)(iRam2010a2f8 + 0x20) * 0xc + 0x2cdd6194);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(uVar2);
    }
    FUN_0ca4ef40(6,0,0x2cc7af70,0x2cc7b4b4,0x2cdd6044,3,unaff_r4,unaff_r5);
    UNRECOVERED_JUMPTABLE = pcRam2cdd61b4;
    *(undefined1 *)(iRam2010a2f8 + 0x20) = 3;
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c70ffea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar2);
      return;
    }
  }
  return;
}


