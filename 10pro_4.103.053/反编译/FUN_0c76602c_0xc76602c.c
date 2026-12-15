// FUN_0c76602c @ 0xc76602c  (thumb)

/* WARNING: Possible PIC construction at 0x0c766058: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c763bd8) */
/* WARNING: Removing unreachable block (ram,0x0c763bea) */
/* WARNING: Removing unreachable block (ram,0x0c763cb0) */
/* WARNING: Removing unreachable block (ram,0x0c763c0a) */
/* WARNING: Removing unreachable block (ram,0x0c763c2c) */
/* WARNING: Removing unreachable block (ram,0x0c763bee) */

void FUN_0c76602c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c763708();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x6c))();
  }
  if (cRam2010e01a != '\0') {
    cRam2010e01a = 0;
    if (iRam2010e010 != 0) {
      iVar1 = func_0x0c597210(iRam2010e010,0xffffffff);
      if (iVar1 == 0) {
        uVar2 = 0x10;
        iVar1 = iRam2010e010;
      }
      else {
        uVar2 = 1;
      }
      (*(code *)0x1c029299)(iVar1,uVar2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8);
    return;
  }
  if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc8adb0,0x2cbe2cf8,0x2cddbb4c,iRam2010e014,iRam2010e010);
    return;
  }
  uVar2 = 3;
  FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,3);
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
  cRam200e2f8d = 3;
  if (pcRam2cddbb7c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2cddbb7c)(0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8,0x2cddbb4c,3);
  return;
}


