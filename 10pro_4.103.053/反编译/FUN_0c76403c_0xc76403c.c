// FUN_0c76403c @ 0xc76403c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c763bd8) */
/* WARNING: Removing unreachable block (ram,0x0c763bea) */
/* WARNING: Removing unreachable block (ram,0x0c763cb0) */
/* WARNING: Removing unreachable block (ram,0x0c763c0a) */
/* WARNING: Removing unreachable block (ram,0x0c763c2c) */
/* WARNING: Removing unreachable block (ram,0x0c763bee) */

void FUN_0c76403c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc8adb0,0x2cbe2cf8,0x2cddbb4c,iRam2010e014,iRam2010e010);
    return;
  }
  uVar2 = 0xb;
  FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,0xb);
  cRam2010e018 = cRam200e2f8d;
  if (cRam200e2f8d == '\b') {
    FUN_0ca4ef40(6,0,0x2cc8ae10,0x2cbe2cf8,0x2cddbb4c,uVar2);
    iVar1 = FUN_0c763708();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x68))();
    }
  }
  if (cRam2010e018 == '\t') {
    FUN_0c8f7474(0x2d,1);
  }
  cRam200e2f8d = 0xb;
  if (pcRam2cddbbbc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2cddbbbc)(0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8,0x2cddbb4c,0xb);
  return;
}


