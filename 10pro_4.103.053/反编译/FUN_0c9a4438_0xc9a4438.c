// FUN_0c9a4438 @ 0xc9a4438  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a7bf2) */

void FUN_0c9a4438(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined1 auStack_110 [256];
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  FUN_0c9a7d2c(0x2011ebb4);
  if (cRam2011ebd0 != '\0') {
    iVar1 = FUN_0c9a7c10();
    if (iVar1 != 0) {
      FUN_0c9a5dc0(0xb,auStack_110);
      FUN_0c99fbc4();
      return;
    }
    cRam2011ebd0 = '\0';
  }
  uRam2011eb54 = 0;
  uRam200ec2a5 = 0;
  if ((((cRam200ec2a2 == '\0' && cRam200ec2a3 == '\0') && cRam200ec2a4 == '\0') &&
       cRam200ec2a6 == '\0') && (cRam200ec2a1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200ec288 + 8))();
    return;
  }
  return;
}


