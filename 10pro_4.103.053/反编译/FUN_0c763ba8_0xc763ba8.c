// FUN_0c763ba8 @ 0xc763ba8  (thumb)

void FUN_0c763ba8(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  
  uVar1 = (undefined1)param_1;
  uVar3 = param_1;
  if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
    if (param_1 != 5) {
      FUN_0ca4ef40(3,0,0x2cc8adb0,0x2cbe2cf8,0x2cddbb4c,iRam2010e014,iRam2010e010);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,5);
    cRam2010e018 = cRam200e2f8d;
    if (cRam200e2f8d == '\b') {
LAB_0c763c6e:
      cRam200e2f8d = cRam2010e018;
      FUN_0ca4ef40(6,0,0x2cc8ae10,0x2cbe2cf8,0x2cddbb4c,uVar3);
      iVar2 = FUN_0c763708();
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x68))();
      }
LAB_0c763c8a:
      if (cRam2010e018 == '\t') goto LAB_0c763c30;
    }
    else {
      if (cRam200e2f8d != '\t') goto LAB_0c763bf0;
LAB_0c763c30:
      FUN_0c8f7474(0x2d,1);
    }
    if (0xc < param_1) goto LAB_0c763c40;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,param_1);
    if ((param_1 == 2) || (param_1 == 6)) {
      cRam2010e018 = cRam200e2f8d;
      uRam200e2f8c = uVar1;
      if (cRam200e2f8d == '\b') goto LAB_0c763c6e;
      if (cRam200e2f8d == '\t') {
        FUN_0c8f7474(0x2d,1);
      }
    }
    else {
      cRam2010e018 = cRam200e2f8d;
      if (cRam200e2f8d != '\b') goto LAB_0c763c8a;
      if (param_1 != 8) goto LAB_0c763c6e;
    }
  }
LAB_0c763bf0:
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 8 + 0x2cddbb64);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    cRam200e2f8d = uVar1;
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2);
    return;
  }
LAB_0c763c40:
  cRam200e2f8d = uVar1;
  FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8,0x2cddbb4c,param_1);
  return;
}


