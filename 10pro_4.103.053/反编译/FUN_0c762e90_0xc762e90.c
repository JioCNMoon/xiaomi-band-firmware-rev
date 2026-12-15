// FUN_0c762e90 @ 0xc762e90  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c763bd8) */
/* WARNING: Removing unreachable block (ram,0x0c763bea) */
/* WARNING: Removing unreachable block (ram,0x0c763cb0) */
/* WARNING: Removing unreachable block (ram,0x0c763c0a) */
/* WARNING: Removing unreachable block (ram,0x0c763c2c) */
/* WARNING: Removing unreachable block (ram,0x0c763bee) */

void FUN_0c762e90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_1 + 8) != 4) {
    return;
  }
  if ((iRam2010dffc == 0) || (iVar1 = *(int *)(iRam2010dffc + 4), iVar1 == 0)) {
    return;
  }
  iRam2010dfec = iRam2010dfec + 1;
  if (iRam2010dfec < 10) {
                    /* WARNING: Could not recover jumptable at 0x0c762eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x80))();
    return;
  }
  iRam2010dfec = 0;
  (**(code **)(iVar1 + 0x84))();
  if (iRam2010dffc == 0) {
    uVar2 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010dffc + 4) != 0) {
      (**(code **)(*(int *)(iRam2010dffc + 4) + 0xc))();
      goto LAB_0c762eca;
    }
    uVar2 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbaf8,uVar2);
LAB_0c762eca:
  (**(code **)(*(int *)(iRam2010dffc + 4) + 0x74))();
  if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc8adb0,0x2cbe2cf8,0x2cddbb4c,iRam2010e014,iRam2010e010);
    return;
  }
  uVar2 = 10;
  FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,10);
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
  cRam200e2f8d = 10;
  if (pcRam2cddbbb4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2cddbbb4)(0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8,0x2cddbb4c,10);
  return;
}


