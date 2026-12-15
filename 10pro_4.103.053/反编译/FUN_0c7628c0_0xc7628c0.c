// FUN_0c7628c0 @ 0xc7628c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c763bd8) */
/* WARNING: Removing unreachable block (ram,0x0c763bea) */
/* WARNING: Removing unreachable block (ram,0x0c763cb0) */
/* WARNING: Removing unreachable block (ram,0x0c763c0a) */
/* WARNING: Removing unreachable block (ram,0x0c763c2c) */
/* WARNING: Removing unreachable block (ram,0x0c763bee) */

void FUN_0c7628c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddba54,0x2cc8ab98);
  }
  else if (((*(int *)(param_1 + 0xc) != 0) && (*(char *)(*(int *)(param_1 + 0xc) + 8) != '\0')) &&
          (iVar1 = func_0x0c595db0(param_2), iVar1 != 0)) {
    if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc8adb0,0x2cbe2cf8,0x2cddbb4c,iRam2010e014,iRam2010e010);
      return;
    }
    uVar3 = 10;
    FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,10);
    cRam2010e018 = cRam200e2f8d;
    if (cRam200e2f8d == '\b') {
      FUN_0ca4ef40(6,0,0x2cc8ae10,0x2cbe2cf8,0x2cddbb4c,uVar3);
      iVar2 = FUN_0c763708();
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x68))();
      }
    }
    if (cRam2010e018 == '\t') {
      FUN_0c8f7474(0x2d,1);
    }
    cRam200e2f8d = 10;
    if (pcRam2cddbbb4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2cddbbb4)(iVar1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8,0x2cddbb4c,10);
    return;
  }
  return;
}


